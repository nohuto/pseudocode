/*
 * XREFs of RawVerifyVolume
 * Callers:
 *     RawFileSystemControl
 * Callees:
 *     ExAcquireFastMutex
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 *     RawInitiateDeleteVolume
 */

__int64 __fastcall RawVerifyVolume(__int64 a1, __int64 a2)
{
  char v4; // bp
  KIRQL v5; // al
  __int64 v6; // rsi
  char v7; // bp
  int v8; // eax
  KIRQL v9; // al

  v4 = 0;
  v5 = KeAcquireQueuedSpinLock(9uLL);
  v6 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v6 + 4) & 1) != 0 )
  {
    ++*(_DWORD *)(v6 + 28);
    v4 = 1;
  }
  KeReleaseQueuedSpinLock(9uLL, v5);
  if ( v4 )
  {
    v7 = 0;
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a2 + 240));
    v8 = *(_DWORD *)(a2 + 120);
    if ( (v8 & 2) == 0 )
    {
      v7 = 1;
      *(_DWORD *)(a2 + 120) = v8 | 2;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 240));
    if ( v7 )
    {
      ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 232));
    }
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a2 + 240));
    v9 = KeAcquireQueuedSpinLock(9uLL);
    --*(_DWORD *)(v6 + 28);
    KeReleaseQueuedSpinLock(9uLL, v9);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 200) + 16LL) + 48LL) &= ~2u;
    if ( !RawInitiateDeleteVolume((PFSRTL_ADVANCED_FCB_HEADER)a2, 1, 0) )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 240));
    }
  }
  return 3221225490LL;
}
