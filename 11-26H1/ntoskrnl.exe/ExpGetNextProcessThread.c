/*
 * XREFs of ExpGetNextProcessThread
 * Callers:
 *     ExpGetProcessInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

_QWORD *__fastcall ExpGetNextProcessThread(char *a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rbp
  _QWORD *v6; // rdi
  int v7; // r12d
  struct _KTHREAD *CurrentThread; // r13
  _QWORD **v9; // r14
  unsigned __int64 *v10; // r15
  void *v11; // rdx
  AutoBoost *v12; // rbx
  _QWORD *v13; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  signed __int32 v18[8]; // [rsp+0h] [rbp-48h] BYREF

  if ( a1 == PsIdleProcess )
  {
    v15 = a1 + 48;
    if ( a2 )
    {
      v16 = (_QWORD *)a2[95];
    }
    else
    {
      v16 = (_QWORD *)*v15;
    }
    if ( v16 == v15 )
    {
      return 0LL;
    }
    else
    {
      v17 = v16 - 95;
      if ( KeDynamicPartitioningSupported )
      {
        _InterlockedOr(v18, 0);
        if ( (KiDynamicProcessorLock.Count & 1) == 0 )
        {
          ExAcquireFastMutex(&KiDynamicProcessorLock);
          KeReleaseGuardedMutex(&KiDynamicProcessorLock);
        }
      }
      return v17;
    }
  }
  else
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0;
    CurrentThread = KeGetCurrentThread();
    v9 = (_QWORD **)(a1 + 880);
    --CurrentThread->KernelApcDisable;
    v10 = (unsigned __int64 *)(a1 + 456);
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 456), 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10, 0, v12, (struct _KLOCK_ENTRIES *)v10);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    if ( a2 )
    {
      v13 = (_QWORD *)a2[175];
    }
    else
    {
      v13 = *v9;
    }
    while ( v13 != v9 )
    {
      v6 = v13 - 175;
      if ( ObReferenceObjectSafeWithTag(v13 - 175, 'nEsP') )
      {
        v7 = 1;
        break;
      }
      v13 = (_QWORD *)*v13;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( a2 )
    {
      ObfDereferenceObjectWithTag(a2, 'nEsP');
    }
    if ( v7 )
    {
      return v6;
    }
    return (_QWORD *)v5;
  }
}
