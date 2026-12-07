/*
 * XREFs of PfSnDeactivateTrace
 * Callers:
 *     PfSnEndTrace
 * Callees:
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PfSnCancelTraceTimer
 *     PfSnRemoveProcessTrace
 */

__int64 __fastcall PfSnDeactivateTrace(_EX_RUNDOWN_REF *a1)
{
  KIRQL v2; // al
  KIRQL v3; // al
  unsigned __int64 Count; // r8
  _EX_RUNDOWN_REF **v5; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&unk_140E67600);
  KeReleaseSpinLock(&unk_140E67600, v2);
  PfSnRemoveProcessTrace(a1[44].Count);
  ExReleaseRundownProtection_0(a1 + 45);
  PfSnCancelTraceTimer((__int64)a1);
  ExWaitForRundownProtectionRelease(a1 + 45);
  v3 = KeAcquireSpinLockRaiseToDpc(&unk_140E67600);
  Count = a1[1].Count;
  if ( *(_EX_RUNDOWN_REF **)(Count + 8) != &a1[1] || (v5 = (_EX_RUNDOWN_REF **)a1[2].Count, *v5 != &a1[1]) )
  {
    __fastfail(3u);
  }
  --PfSnNumActiveTraces;
  *v5 = (_EX_RUNDOWN_REF *)Count;
  *(_QWORD *)(Count + 8) = v5;
  KeReleaseSpinLock(&unk_140E67600, v3);
  return 0LL;
}
