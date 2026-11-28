/*
 * XREFs of PciIsD3ColdAuxPowerAndTimingSupported @ 0x14006EF88
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x14008B328 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x14008B578 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x14009D3E0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x14009D63C (PciIsDsmFunctionSupported.c)
 *     PciSendIoctl @ 0x1400A3320 (PciSendIoctl.c)
 */

bool __fastcall PciIsD3ColdAuxPowerAndTimingSupported(_DEVICE_OBJECT *a1)
{
  bool result; // al
  _BYTE v3[8]; // [rsp+30h] [rbp-38h] BYREF
  int InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  GUID v5; // [rsp+3Ch] [rbp-2Ch]
  __int64 v6; // [rsp+4Ch] [rbp-1Ch]

  v6 = 0LL;
  InputBuffer = 1214866753;
  v5 = GUID_DSD_D3COLD_AUX_POWER_AND_TIMING_PREVIOUS_AUX_SAFE;
  result = 0;
  if ( (int)PciSendIoctl(a1, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0 )
  {
    v3[0] = 0;
    if ( (int)PciIsDsmFunctionSupported(a1, 10LL, 4LL, v3) >= 0
      && v3[0]
      && (int)PciIsDsmFunctionSupported(a1, 11LL, 4LL, v3) >= 0
      && v3[0] )
    {
      return 1;
    }
  }
  return result;
}
