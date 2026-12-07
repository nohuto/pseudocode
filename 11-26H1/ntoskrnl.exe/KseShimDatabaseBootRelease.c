/*
 * XREFs of KseShimDatabaseBootRelease
 * Callers:
 *     KseShimDatabaseClose
 *     PnpCompleteSystemStartProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KsepSdbBootRelease
 */

void KseShimDatabaseBootRelease()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  signed __int8 v3; // cf
  AutoBoost *v4; // rdi
  int v5; // eax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&KsepShimDbLock, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&KsepShimDbLock, 0LL);
  v4 = v1;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&KsepShimDbLock, v1, (struct _KTHREAD *)&KsepShimDbLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v2);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  if ( KsepShimDbDuringBoot )
  {
    v5 = KsepShimDbRefCount;
    if ( !KsepShimDbRefCount || (--KsepShimDbRefCount, v5 == 1) )
    {
      KsepSdbBootRelease(KsepShimDb);
      KsepSdbBootRelease(qword_140F15998);
      KsepShimDbHandle = 0LL;
      KsepShimDbDuringBoot = 0;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KsepShimDbLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KsepShimDbLock);
  }
  KeAbPostRelease((ULONG_PTR)&KsepShimDbLock);
  KeLeaveCriticalRegion();
}
