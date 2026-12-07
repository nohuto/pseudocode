/*
 * XREFs of CcBoostLowPriorityWorkerThread
 * Callers:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcCanIWrite
 *     CcFlushCachePreProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CcUpdateSharedCacheMapFlag
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     IoBoostThreadIoPriority
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetPriorityThread
 *     PsBoostThreadIo
 *     PsGetIoPriorityThread
 */

__int64 __fastcall CcBoostLowPriorityWorkerThread(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rbx
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbp
  __int64 v9; // rax

  if ( a2 && !*(_DWORD *)(a2 + 4) )
  {
    KeBugCheckEx(0x34u, 0x5ADuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v4 = (unsigned __int64 *)(a1 + 1280);
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1280), 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  if ( *(_QWORD *)(a1 + 1256)
    && (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) > 0
    && (!a2 || a2 == *(_QWORD *)(a1 + 1264)) )
  {
    IoBoostThreadIoPriority(*(PVOID *)(a1 + 1256));
    *(_DWORD *)(a1 + 1272) = KeSetPriorityThread(*(PKTHREAD *)(a1 + 1256), 13);
    v9 = *(_QWORD *)(a1 + 1264);
    if ( !*(_DWORD *)(v9 + 4) )
    {
      KeBugCheckEx(0x34u, 0x5DAuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v9 + 152) & 0x20000000) == 0 )
    {
      PsBoostThreadIo(*(LegacyAutoBoost **)(a1 + 1256));
      CcUpdateSharedCacheMapFlag(*(_QWORD *)(a1 + 1264), 0x20000000, 1);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  return KeAbPostRelease((ULONG_PTR)v4);
}
