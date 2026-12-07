/*
 * XREFs of KseShimDatabaseOpen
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
 *     KsepDeletePatchSdb
 *     KsepSdbMapToMemory
 *     KsepSdbUnmapFromMemory
 */

__int64 __fastcall KseShimDatabaseOpen(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rbx
  int v7; // ebx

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
  if ( KsepShimDbDuringBoot )
  {
    if ( !KsepShimDbHandle )
    {
      *a1 = 0LL;
      goto LABEL_10;
    }
    ++KsepShimDbRefCount;
    v7 = 0;
    *a1 = KsepShimDbHandle;
    _InterlockedIncrement(&dword_140F15490);
  }
  else if ( KsepShimDbHandle )
  {
    ++KsepShimDbRefCount;
    v7 = 0;
    *a1 = KsepShimDbHandle;
    _InterlockedIncrement(&dword_140F15498);
  }
  else
  {
    v7 = KsepSdbMapToMemory(L"\\SystemRoot\\AppPatch\\drvmain.sdb", (__int64)KsepShimDb);
    if ( v7 < 0 )
    {
      *a1 = 0LL;
      _InterlockedIncrement(&dword_140F1549C);
LABEL_10:
      v7 = -1073741823;
      goto LABEL_11;
    }
    if ( (int)KsepSdbMapToMemory(L"\\SystemRoot\\AppPatch\\drvpatch.sdb", (__int64)qword_140F15998) >= 0
      && dword_140F15990 >= (unsigned int)dword_140F159C8 )
    {
      KsepSdbUnmapFromMemory(qword_140F15998);
      KsepDeletePatchSdb();
    }
    ++KsepShimDbRefCount;
    KsepShimDbHandle = (__int64)KsepShimDb;
    *a1 = KsepShimDb;
    _InterlockedIncrement(&dword_140F15494);
  }
LABEL_11:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KsepShimDbLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KsepShimDbLock);
  }
  KeAbPostRelease((ULONG_PTR)&KsepShimDbLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
