/*
 * XREFs of ExDisableAllLookasideLists
 * Callers:
 *     KasanInitSystem
 *     VfInitSystemNoRebootNeeded
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void ExDisableAllLookasideLists()
{
  KIRQL v0; // al
  __int64 *i; // r8
  KIRQL v2; // al
  __int64 *j; // r8

  ExMinimumLookasideDepth = 0;
  v0 = KeAcquireSpinLockRaiseToDpc(&ExNPagedLookasideLock);
  for ( i = (__int64 *)ExNPagedLookasideListHead; i != &ExNPagedLookasideListHead; i = (__int64 *)*i )
  {
    *((_DWORD *)i - 12) = -65536;
  }
  KeReleaseSpinLock(&ExNPagedLookasideLock, v0);
  v2 = KeAcquireSpinLockRaiseToDpc(&ExPagedLookasideLock);
  for ( j = (__int64 *)ExPagedLookasideListHead; j != &ExPagedLookasideListHead; j = (__int64 *)*j )
  {
    *((_DWORD *)j - 12) = -65536;
  }
  KeReleaseSpinLock(&ExPagedLookasideLock, v2);
}
