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
  struct _KLOCK_ENTRIES *v2; // r9
  unsigned __int64 *v5; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbp
  __int64 result; // rax
  __int64 v10; // r8
  struct _SINGLE_LIST_ENTRY *v11; // r9
  __int64 v12; // rax

  if ( a2 && !*(_DWORD *)(a2 + 4) )
  {
    KeBugCheckEx(0x34u, 0x5ADuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v5 = (unsigned __int64 *)(a1 + 1280);
  v6 = (AutoBoost *)KeAbPreAcquire(a1 + 1280, 0LL, 0LL, v2);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, v6, (struct _KTHREAD *)v5);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( *(_QWORD *)(a1 + 1256)
    && (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) > 0
    && (!a2 || a2 == *(_QWORD *)(a1 + 1264)) )
  {
    IoBoostThreadIoPriority(*(KSPIN_LOCK **)(a1 + 1256), 2, 0);
    *(_DWORD *)(a1 + 1272) = KeSetPriorityThread(*(PKTHREAD *)(a1 + 1256), 13);
    v12 = *(_QWORD *)(a1 + 1264);
    if ( !*(_DWORD *)(v12 + 4) )
    {
      KeBugCheckEx(0x34u, 0x5DAuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 152) & 0x20000000) == 0 )
    {
      PsBoostThreadIo(*(LegacyAutoBoost **)(a1 + 1256), 0, v10, v11);
      CcUpdateSharedCacheMapFlag(*(_QWORD *)(a1 + 1264), 0x20000000, 1);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  return result;
}
