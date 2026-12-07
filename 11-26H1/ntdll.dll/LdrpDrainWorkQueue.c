/*
 * XREFs of LdrpDrainWorkQueue
 * Callers:
 *     LdrEnumerateLoadedModules
 *     LdrGetProcedureAddressForCaller
 *     LdrInitShimEngineDynamic
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpLoadDllInternal
 *     LdrShutdownThread
 *     LdrUnloadDll
 *     RtlCloneUserProcess
 *     RtlExitUserProcess
 *     RtlPrepareForProcessCloning
 *     RtlQueryInformationActivationContext
 * Callees:
 *     LdrpProcessWork
 *     LdrpUpdateStatistics
 *     NtWaitForSingleObject
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

struct _TEB *__fastcall LdrpDrainWorkQueue(int a1)
{
  HANDLE v1; // rsi
  char v2; // r14
  char v4; // bp
  __int64 *v5; // rbx
  __int64 v6; // rax
  struct _TEB *result; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  v1 = LdrpWorkCompleteEvent;
  v2 = 0;
  if ( !a1 )
  {
    v1 = LdrpLoadCompleteEvent;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      RtlEnterCriticalSection(&LdrpWorkQueueLock);
      v4 = LdrpDetourExist;
      if ( LdrpDetourExist && a1 != 1 )
      {
        if ( LdrpWorkInProgress == a1 )
        {
          LdrpWorkInProgress = 1;
          v2 = 1;
        }
        v5 = &LdrpWorkQueue;
        goto LABEL_12;
      }
      v5 = (__int64 *)LdrpWorkQueue;
      if ( *(__int64 **)(LdrpWorkQueue + 8) != &LdrpWorkQueue
        || (v6 = *(_QWORD *)LdrpWorkQueue, *(_QWORD *)(*(_QWORD *)LdrpWorkQueue + 8LL) != LdrpWorkQueue) )
      {
        __fastfail(3u);
      }
      LdrpWorkQueue = *(_QWORD *)LdrpWorkQueue;
      *(_QWORD *)(v6 + 8) = &LdrpWorkQueue;
      if ( &LdrpWorkQueue == v5 )
      {
        break;
      }
      if ( !v4 )
      {
        ++LdrpWorkInProgress;
      }
      LdrpUpdateStatistics();
LABEL_12:
      RtlLeaveCriticalSection(&LdrpWorkQueueLock);
      if ( v2 )
      {
        goto LABEL_13;
      }
      if ( &LdrpWorkQueue == v5 )
      {
        NtWaitForSingleObject(v1, 0, 0LL);
      }
      else
      {
        LdrpProcessWork((__int64)(v5 - 8), v4);
      }
    }
    if ( LdrpWorkInProgress != a1 )
    {
      goto LABEL_12;
    }
    LdrpWorkInProgress = 1;
    RtlLeaveCriticalSection(&LdrpWorkQueueLock);
LABEL_13:
    if ( !a1 || (__int64 *)LdrpRetryQueue == &LdrpRetryQueue )
    {
      break;
    }
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    v8 = LdrpRetryQueue;
    *(_QWORD *)(LdrpRetryQueue + 8) = &LdrpWorkQueue;
    LdrpWorkQueue = v8;
    v9 = qword_1801C8698;
    *(_QWORD *)qword_1801C8698 = &LdrpWorkQueue;
    qword_1801C86F8 = v9;
    qword_1801C8698 = (__int64)&LdrpRetryQueue;
    LdrpRetryQueue = (__int64)&LdrpRetryQueue;
    LdrpRetryingModuleIndex = 0LL;
    RtlLeaveCriticalSection(&LdrpWorkQueueLock);
    v2 = 0;
  }
  result = NtCurrentTeb();
  result->SameTebFlags |= 0x1000u;
  return result;
}
