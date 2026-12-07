/*
 * XREFs of SepRmReferenceCapTable
 * Callers:
 *     SepRmReferenceFindCap
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 SepRmReferenceCapTable()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v1; // rbx
  __int64 v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((struct _KTHREAD *)&SepRmCapTableLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&SepRmCapTableLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&SepRmCapTableLock, 0LL, v1, &SepRmCapTableLock);
  }
  if ( v1 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v1 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v1 + 10) = 1;
    }
  }
  v2 = SepRmCapTable;
  if ( SepRmCapTable && _InterlockedIncrement64((volatile signed __int64 *)(SepRmCapTable + 40)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&SepRmCapTableLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&SepRmCapTableLock);
  }
  KeAbPostRelease((ULONG_PTR)&SepRmCapTableLock);
  KeLeaveCriticalRegion();
  return v2;
}
