/*
 * XREFs of PopSetupUsb4DisplayPresenceNotification
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 PopSetupUsb4DisplayPresenceNotification()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return ExSubscribeWnfStateChange(
           &v1,
           &WNF_USB_USB4_DISPLAY_PRESENCE,
           1,
           0,
           (__int64)PopWnfUsb4DisplayPresenceCallback,
           0LL);
}
