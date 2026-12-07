/*
 * XREFs of VslTerminateSecureServices
 * Callers:
 *     HaliAcpiSleep
 *     HalpPowerWriteResetCommand
 *     HalpShutdown
 *     HvlEnterSleepState
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslTerminateSecureServices()
{
  __int64 v0; // rcx
  _BYTE v2[112]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v2, 0, 0x68uLL);
  LOBYTE(v0) = 2;
  return VslpEnterIumSecureMode(v0, 294LL, 0LL, v2, v2[0]);
}
