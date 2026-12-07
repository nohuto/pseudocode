/*
 * XREFs of KseShimDatabaseClose
 * Callers:
 *     KseInitialize
 *     KsepDbCacheReadDevice
 *     KsepDbGetDriverShims
 *     KsepDbGetShimInfo
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepSdbUnmapFromMemory
 *     KseShimDatabaseBootRelease
 *     RtlAssert
 */

void __fastcall KseShimDatabaseClose(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rdi
  int v7; // eax
  __int64 v8; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&KsepShimDbLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&KsepShimDbLock, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&KsepShimDbLock, v3, (struct _KTHREAD *)&KsepShimDbLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  if ( a1 != KsepShimDbHandle )
  {
    v8 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v8 + 1] = -1073740768;
    KsepHistoryErrors[2 * v8] = 590385;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("DbHandleIn == KsepShimDbHandle", "minkernel\\ntos\\kshim\\ksesdb.c", 0x231u, 0LL);
    }
  }
  if ( KsepShimDbDuringBoot )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KsepShimDbLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&KsepShimDbLock);
    }
    KeAbPostRelease((ULONG_PTR)&KsepShimDbLock);
    KeLeaveCriticalRegion();
    KseShimDatabaseBootRelease();
  }
  else
  {
    if ( KsepShimDbHandle )
    {
      v7 = KsepShimDbRefCount;
      if ( !KsepShimDbRefCount || (--KsepShimDbRefCount, v7 == 1) )
      {
        KsepSdbUnmapFromMemory(KsepShimDb);
        KsepSdbUnmapFromMemory(qword_140F15998);
        KsepShimDbHandle = 0LL;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KsepShimDbLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&KsepShimDbLock);
    }
    KeAbPostRelease((ULONG_PTR)&KsepShimDbLock);
    KeLeaveCriticalRegion();
  }
}
