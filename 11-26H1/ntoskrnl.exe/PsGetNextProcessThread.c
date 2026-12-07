/*
 * XREFs of PsGetNextProcessThread
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     DbgkpSetProcessDebugObject
 *     ExSwapinWorkerThreads
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     KiTraceHgsPlusRundown
 *     KiTraceSchedulingGroupRundown
 *     KiTraceThreadAffinityRundown
 *     NtGetNextThread
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PsEnumProcessThreads
 *     PsMultiResumeProcess
 *     PspFindFirstThreadByTebValue
 *     PspSynchronizeThreadIsolationDomains
 *     PspTerminateAllThreads
 *     PspWaitForUsermodeExit
 *     PsSuspendProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

_QWORD *__fastcall PsGetNextProcessThread(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r12
  _QWORD **v3; // rsi
  _QWORD *v4; // rdi
  int v5; // r15d
  volatile signed __int64 *v7; // r14
  void *v8; // rdx
  AutoBoost *v9; // rbx
  _QWORD *v10; // rbx
  _QWORD *result; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = (_QWORD **)(a1 + 880);
  v4 = 0LL;
  v5 = 0;
  --CurrentThread->KernelApcDisable;
  v7 = (volatile signed __int64 *)(a1 + 456);
  v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 456), 0LL);
  if ( _InterlockedCompareExchange64(v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0LL, v9, v7);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( a2 )
  {
    v10 = (_QWORD *)a2[175];
  }
  else
  {
    v10 = *v3;
  }
  while ( v10 != v3 )
  {
    v4 = v10 - 175;
    if ( ObReferenceObjectSafeWithTag(v10 - 175, 'nEsP') )
    {
      v5 = 1;
      break;
    }
    v10 = (_QWORD *)*v10;
  }
  if ( _InterlockedCompareExchange64(v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'nEsP');
  }
  result = 0LL;
  if ( v5 )
  {
    return v4;
  }
  return result;
}
