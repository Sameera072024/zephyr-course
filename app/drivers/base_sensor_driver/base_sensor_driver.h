#ifndef BASE_SENSOR_DRIVER_H
#define BASE_SENSOR_DRIVER_H

#include <zephyr/drivers/sensor.h>

/* Custom API structure */
struct base_sensor_driver_api {
	/* Inherit standard sensor API as the first member */
	struct sensor_driver_api sensor_api;
	/* Custom function pointer */
	int (*set_blink_period)(const struct device *dev, uint32_t period_ms);
};

static inline int base_sensor_set_period(const struct device *dev, uint32_t ms)
{
	const struct base_sensor_driver_api *api =
		(const struct base_sensor_driver_api *)dev->api;
	return api->set_blink_period(dev, ms);
}

#endif /* BASE_SENSOR_DRIVER_H */