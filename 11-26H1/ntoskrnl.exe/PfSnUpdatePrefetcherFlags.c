/*
 * XREFs of PfSnUpdatePrefetcherFlags
 * Callers:
 *     PfSnBeginBootPhase
 *     PfSnEnablePrefetcherTimerRoutine
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PfSnUpdatePrefetcherFlags(int a1, int a2)
{
  KIRQL v4; // al
  unsigned int v5; // esi

  v4 = KeAcquireSpinLockRaiseToDpc(&unk_140E67600);
  v5 = unk_140E67700;
  if ( a2 )
  {
    unk_140E67700 |= a1;
  }
  else
  {
    unk_140E67700 &= ~a1;
  }
  KeReleaseSpinLock(&unk_140E67600, v4);
  return v5;
}
