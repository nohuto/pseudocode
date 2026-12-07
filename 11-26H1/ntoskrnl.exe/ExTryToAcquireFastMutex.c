/*
 * XREFs of ExTryToAcquireFastMutex
 * Callers:
 *     CreateMiniNtBootKey
 *     DifExTryToAcquireFastMutexWrapper
 *     DifKeTryToAcquireGuardedMutexWrapper
 *     FsRtlTryToAcquireHeaderMutex
 *     KeTryToAcquireGuardedMutex
 *     PopFlushVolumeBlameResolverCallback
 *     RawScanDeletedList
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

BOOLEAN __stdcall ExTryToAcquireFastMutex(PFAST_MUTEX FastMutex)
{
  struct _KLOCK_ENTRIES *v1; // r9
  int v3; // edx
  unsigned __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // si
  BOOLEAN result; // al

  v4 = KeAbPreAcquire((__int64)FastMutex, 0LL, 1LL, v1);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  if ( _interlockedbittestandreset(&FastMutex->Count, 0) )
  {
    if ( v4 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v4 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v4 + 10) = 1;
      }
    }
    result = 1;
    FastMutex->Owner = KeGetCurrentThread();
    FastMutex->OldIrql = CurrentIrql;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v4 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)FastMutex, v4);
    }
    _mm_pause();
    return 0;
  }
  return result;
}
