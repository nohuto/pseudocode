/*
 * XREFs of PopDirectedDripsStartDisengageTimer
 * Callers:
 *     PoFxNotifySurprisePowerOn
 *     PopRequestCompletion
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer2
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     PopDirectedDripsSetDisengageReason
 */

void __fastcall PopDirectedDripsStartDisengageTimer(int a1)
{
  __int64 v1; // rbx
  KIRQL v2; // bp
  int v3; // ecx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 40LL * a1;
  v4[0] = 0LL;
  v4[1] = -1LL;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&PopDirectedDripsState[v1 + 60]);
  if ( !KeCancelTimer2((__int64)&PopDirectedDripsState[v1 + 64], 0LL) )
  {
    v3 = PopDirectedDripsState[v1 + 63];
    PopDirectedDripsState[v1 + 63] = v3 + 1;
    if ( !v3 )
    {
      PopDirectedDripsSetDisengageReason(PopDirectedDripsState[v1 + 58]);
    }
  }
  KeSetTimer2(
    (__int64)&PopDirectedDripsState[v1 + 64],
    -10000000LL * (unsigned int)PopDirectedDripsState[v1 + 59],
    0LL,
    (__int64)v4);
  ++PopDirectedDripsState[v1 + 62];
  KeReleaseSpinLock((PKSPIN_LOCK)&PopDirectedDripsState[v1 + 60], v2);
}
