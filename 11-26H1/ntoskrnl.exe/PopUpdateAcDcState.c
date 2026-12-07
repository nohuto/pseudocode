/*
 * XREFs of PopUpdateAcDcState
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopCurrentPowerState
 *     PopDiagTraceAcDcStateChange
 */

char __fastcall PopUpdateAcDcState(int a1)
{
  char v2; // di
  KIRQL v4; // al
  struct _KLOCK_ENTRIES *v5; // r9
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  if ( dword_140F11E2C == a1 )
  {
    return 0;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  dword_140F11E2C = a1;
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v4);
  v2 = 1;
  PopCurrentPowerState(&v6);
  PopDiagTraceAcDcStateChange(a1, SHIDWORD(v6), SDWORD2(v6), v5);
  return v2;
}
