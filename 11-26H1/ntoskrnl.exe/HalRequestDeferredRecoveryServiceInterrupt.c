/*
 * XREFs of HalRequestDeferredRecoveryServiceInterrupt
 * Callers:
 *     WheaRequestDeferredRecovery
 * Callees:
 *     HalpInterruptSendIpi
 */

__int64 HalRequestDeferredRecoveryServiceInterrupt()
{
  _DWORD v1[10]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = 5;
  *(_OWORD *)&v1[1] = 0LL;
  return HalpInterruptSendIpi((__int64)v1, 0xE3u);
}
