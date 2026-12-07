/*
 * XREFs of ObpReferenceProcessObjectByHandle
 * Callers:
 *     ObCaptureObjectStateForDuplication
 *     ObDuplicateObject
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpGetHandleExtraInfo
 *     ExpLookupHandleTableEntry
 *     KeLeaveCriticalRegionThread
 *     ObpIncrPointerCount
 *     ObpTraceObjectReferenceIfActive
 */

__int64 __fastcall ObpReferenceProcessObjectByHandle(
        unsigned __int64 a1,
        struct _KTHREAD *a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        struct _KTHREAD **a6,
        _DWORD *a7,
        _QWORD *a8)
{
  unsigned __int64 v8; // rsi
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v12; // rbx
  __int64 v13; // r8
  volatile signed __int64 *HandlePointer; // rbp
  int v15; // r8d
  __int64 *HandleExtraInfo; // rax
  int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  signed __int64 BugCheckParameter4; // rax
  __int64 result; // rax
  signed __int32 v23[8]; // [rsp+0h] [rbp-68h] BYREF

  v8 = a1;
  CurrentThread = KeGetCurrentThread();
  *a6 = 0LL;
  if ( (a1 & 0x80000000) != 0LL )
  {
    if ( a1 == -1LL )
    {
      *a7 = 0;
      a7[1] = 0x1FFFFF;
      *a8 = 0LL;
      ObpTraceObjectReferenceIfActive((__int64)&a2[-1].SchedulerAssistLastYieldBoostTime, 1LL, a5);
      ObpIncrPointerCount(&a2[-1].SchedulerAssistLastYieldBoostTime);
      result = 0LL;
      *a6 = a2;
      return result;
    }
    if ( a1 == -2LL )
    {
      *a7 = 0;
      a7[1] = 0x1FFFFF;
      *a8 = 0LL;
      ObpTraceObjectReferenceIfActive((__int64)&CurrentThread[-1].SchedulerAssistLastYieldBoostTime, 1LL, a5);
      ObpIncrPointerCount(&CurrentThread[-1].SchedulerAssistLastYieldBoostTime);
      result = 0LL;
      *a6 = CurrentThread;
      return result;
    }
    if ( a4 )
    {
      return 3221225480LL;
    }
    a3 = ObpKernelHandleTable;
    v8 = a1 ^ 0xFFFFFFFF80000000uLL;
  }
  --CurrentThread->KernelApcDisable;
  if ( (v8 & 0x3FC) == 0 || (v12 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)a3, v8)) == 0LL )
  {
LABEL_19:
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    return 3221225480LL;
  }
  do
  {
    while ( 1 )
    {
      _m_prefetchw(v12);
      v13 = *v12;
      if ( (*v12 & 1) != 0 )
      {
        break;
      }
      if ( !v13 )
      {
        goto LABEL_19;
      }
      ExpBlockOnLockedHandleEntry(a3, v12, v13);
    }
  }
  while ( v13 != _InterlockedCompareExchange64(v12, v13 - 1, v13) );
  HandlePointer = (volatile signed __int64 *)ExGetHandlePointer(v12);
  v15 = v12[1] & 0x1FFFFFF;
  if ( *(_DWORD *)(a3 + 4) )
  {
    HandleExtraInfo = (__int64 *)ExpGetHandleExtraInfo((unsigned int *)a3, v8);
    v17 = *((_DWORD *)v12 + 2);
    if ( HandleExtraInfo )
    {
      v18 = *HandleExtraInfo;
      goto LABEL_9;
    }
  }
  else
  {
    v17 = *((_DWORD *)v12 + 2);
  }
  v18 = 0LL;
LABEL_9:
  *a8 = v18;
  v19 = ((__int64)*(unsigned int *)v12 >> 17) & 7;
  a7[1] = v15;
  v20 = v19 | 8;
  if ( (v17 & 0x2000000) == 0 )
  {
    v20 = v19;
  }
  *a7 = v20;
  BugCheckParameter4 = _InterlockedIncrement64(HandlePointer);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(HandlePointer + 6), 0x10uLL, BugCheckParameter4);
  }
  _InterlockedIncrement64(v12);
  _InterlockedOr(v23, 0);
  if ( *(_QWORD *)(a3 + 48) )
  {
    ExfUnblockPushLock(a3 + 48, 0LL);
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  ObpTraceObjectReferenceIfActive((__int64)HandlePointer, 1LL, a5);
  *a6 = (struct _KTHREAD *)(HandlePointer + 6);
  return 0LL;
}
