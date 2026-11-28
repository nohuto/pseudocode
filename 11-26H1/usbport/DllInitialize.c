/*
 * XREFs of DllInitialize @ 0x18003EC80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Initialize @ 0x180040170 (USBPORT_Initialize.c)
 *     __security_init_cookie @ 0x180055044 (__security_init_cookie.c)
 */

__int64 DllInitialize()
{
  _security_init_cookie();
  PoRegisterPowerSettingCallback(
    0LL,
    &GUID_POWER_INTERRUPT_PER_TD_ENABLE,
    USBPORT_PowerSettingCallback,
    0LL,
    &g_IsInterruptPerTdEnabledCBHandle);
  return USBPORT_Initialize();
}
