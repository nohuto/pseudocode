/*
 * XREFs of DbgkQueueUserExceptionReport
 * Callers:
 *     PsForceCrashForInvalidAccess
 *     SepLogLpacAccessFailure
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     IoThreadToProcess
 *     KeLeaveCriticalRegion
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 *     PspSuspendThread
 *     PsReferenceSiloContext
 */

__int64 __fastcall DbgkQueueUserExceptionReport(__int64 Object, unsigned int a2, __int64 a3)
{
  __int64 v4; // r14
  char *Pool2; // rdi
  char v8; // bp
  char v9; // al
  _KPROCESS *v10; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v12; // esi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v4 = a2;
  if ( !DbgkEnableWerUserReporting )
  {
    return 3221226326LL;
  }
  if ( (*(_DWORD *)(Object + 116) & 0x400) != 0
    || (IoThreadToProcess((PETHREAD)Object)[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) != 0 )
  {
    return 3221225659LL;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(Object + 1440), 0x15u) )
  {
    return 3221227268LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD0uLL, 'KGBD');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v8 = 0;
  PsReferenceSiloContext((PVOID)Object);
  *(_QWORD *)Pool2 = Object;
  *((_QWORD *)Pool2 + 1) = v4;
  if ( a3 )
  {
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a3;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(Pool2 + 56) = *(_OWORD *)(a3 + 32);
    *(_OWORD *)(Pool2 + 72) = *(_OWORD *)(a3 + 48);
    *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(a3 + 64);
    *(_OWORD *)(Pool2 + 104) = *(_OWORD *)(a3 + 80);
    *(_OWORD *)(Pool2 + 120) = *(_OWORD *)(a3 + 96);
    *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(a3 + 112);
    *(_OWORD *)(Pool2 + 152) = *(_OWORD *)(a3 + 128);
    *((_QWORD *)Pool2 + 21) = *(_QWORD *)(a3 + 144);
    v9 = 1;
  }
  else
  {
    v9 = 0;
  }
  Pool2[16] = v9;
  *((_QWORD *)Pool2 + 25) = Pool2;
  *((_QWORD *)Pool2 + 24) = DbgkUserReportWorkRoutine;
  *((_QWORD *)Pool2 + 22) = 0LL;
  v10 = IoThreadToProcess((PETHREAD)Object);
  if ( v10 != KeGetCurrentThread()->ApcState.Process )
  {
    KeStackAttachProcess(v10, &ApcState);
    v8 = 1;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v12 = PspSuspendThread(Object, 0, 0LL, 0LL);
  if ( v12 < 0 )
  {
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(Pool2, 'KGBD');
    _InterlockedAnd((volatile signed __int32 *)(Object + 1440), 0xFFDFFFFF);
    ObfDereferenceObject((PVOID)Object);
  }
  else
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(Pool2 + 176), DelayedWorkQueue);
    KeLeaveCriticalRegion();
  }
  if ( v8 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return (unsigned int)v12;
}
