/*
 * XREFs of Feature_EUSB2__private_IsEnabledFallback @ 0x1400163C0
 * Callers:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline @ 0x140016384 (Feature_EUSB2__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14001A228 (wil_details_IsEnabledFallback.c)
 */

__int64 Feature_EUSB2__private_IsEnabledFallback()
{
  return wil_details_IsEnabledFallback();
}
