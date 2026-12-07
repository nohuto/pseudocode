/*
 * XREFs of _LdrpInitialize
 * Callers:
 *     LdrpInitializeInternal
 * Callees:
 *     LdrInitializeMrdata
 *     LdrpDoDebuggerBreak
 *     LdrpInitializationComplete
 *     LdrpInitializationFailure
 *     LdrpInitializeProcess
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpInitializeTeb
 *     LdrpInitializeThread
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     LdrpTouchThreadStack
 *     LdrpWaitForInitializationComplete
 *     RtlAcquireSRWLockShared
 *     RtlpHpGCTimerEnable
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockShared
 *     RtlSleepConditionVariableSRW
 *     ZwCreateEvent
 *     ZwTerminateProcess
 *     ZwTestAlert
 */

NTSTATUS __fastcall LdrpInitialize(__int64 a1, void *a2)
{
  struct _TEB *v3; // rsi
  NTSTATUS result; // eax
  _PEB *ProcessEnvironmentBlock; // r15
  int v6; // edi
  NTSTATUS v7; // eax
  int v8; // eax
  unsigned __int64 MinimumStackCommit; // rcx
  struct _PEB *v10; // rax

  v3 = NtCurrentTeb();
  while ( 1 )
  {
    result = _InterlockedCompareExchange(&LdrpProcessInitialized, 1, 0);
    if ( result == STATUS_WAIT_1 && (v3->SameTebFlags & 0x2000) == 0 )
    {
      goto LABEL_28;
    }
    ProcessEnvironmentBlock = v3->ProcessEnvironmentBlock;
    if ( !result )
    {
      break;
    }
    v6 = 0;
    if ( !ProcessEnvironmentBlock->InheritedAddressSpace )
    {
      goto LABEL_5;
    }
    LdrpInitCompleteEvent = 0LL;
    if ( _InterlockedCompareExchange(&LdrpProcessInitialized, 1, 2) == 2 )
    {
      if ( ProcessEnvironmentBlock->InheritedAddressSpace )
      {
        v10 = NtCurrentPeb();
        LdrpForkActiveLock.0 = 0LL;
        LdrpForkConditionVariable.0 = 0LL;
        v10->InheritedAddressSpace = 0;
        if ( v10->BeingDebugged )
        {
          LdrpDoDebuggerBreak();
        }
      }
      result = LdrpInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent, 5252);
LABEL_5:
      if ( (v3->SameTebFlags & 0x40) == 0 )
      {
        if ( LdrpForkInProgress )
        {
          RtlAcquireSRWLockShared(&LdrpForkActiveLock);
          while ( LdrpForkInProgress )
          {
            RtlSleepConditionVariableSRW(&LdrpForkConditionVariable, &LdrpForkActiveLock, 0LL, 1u);
          }
          RtlReleaseSRWLockShared(&LdrpForkActiveLock);
        }
        LdrpInitializeTeb((__int64)v3);
        if ( UseWOW64 )
        {
          g_LdrpWow64LdrpInitialize(a1);
        }
        result = LdrpInitializeThread(a1);
      }
      goto LABEL_10;
    }
LABEL_28:
    LdrpWaitForInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent);
  }
  ZwCreateEvent(&LdrpInitCompleteEvent, 0x1F0003u, 0LL, NotificationEvent, 0);
  v3->SameTebFlags |= 0x20u;
  ProcessEnvironmentBlock->LoaderLock = &LdrpLoaderLock;
  LdrInitState = 0;
  _interlockedbittestandset((volatile signed __int32 *)&ProcessEnvironmentBlock->80, 1u);
  qword_1801DD068 = (__int64)&RtlpDynamicFunctionTable;
  RtlpDynamicFunctionTable = &RtlpDynamicFunctionTable;
  RtlpDynamicFunctionTableLock.0 = 0LL;
  RtlpDynamicFunctionTableTreeMin = 0LL;
  RtlpDynamicFunctionTableTreeMax = 0LL;
  RtlpDynamicCallbackTableTreeMin = 0LL;
  RtlpDynamicCallbackTableTreeMax = 0LL;
  v7 = LdrInitializeMrdata();
  v6 = v7;
  if ( v7 < 0 )
  {
    result = (unsigned int)LdrpLogInternal(
                             (__int64)"minkernel\\ldr\\ldrinit.c",
                             2587LL,
                             "_LdrpInitialize",
                             0,
                             "LDR:MRDATA: Process initialization failed with status 0x%08lx\n",
                             v7);
  }
  else
  {
    if ( LdrpIsSecureProcess )
    {
      LdrpDetourExist = 1;
    }
    v8 = LdrpInitializeProcess(a1, a2);
    v6 = v8;
    if ( v8 < 0 )
    {
      result = (unsigned int)LdrpLogInternal(
                               (__int64)"minkernel\\ldr\\ldrinit.c",
                               2614LL,
                               "_LdrpInitialize",
                               0,
                               "Process initialization failed with status 0x%08lx\n",
                               v8);
    }
    else
    {
      result = LdrpLogDllState(*(_QWORD *)(LdrpImageEntry + 48), (unsigned __int16 *)(LdrpImageEntry + 72), 5294);
      MinimumStackCommit = ProcessEnvironmentBlock->MinimumStackCommit;
      if ( MinimumStackCommit )
      {
        result = LdrpTouchThreadStack(MinimumStackCommit);
        v6 = result;
      }
      LdrInitState = 3;
      _interlockedbittestandreset((volatile signed __int32 *)&ProcessEnvironmentBlock->80, 1u);
      if ( LdrpThreadPool )
      {
        result = RtlpHpGCTimerEnable(MinimumStackCommit, (__int64)LdrpThreadPool);
      }
      if ( v6 >= 0 && (!UseWOW64 || LdrpProcessInitialized == 1) )
      {
        result = LdrpInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent, 5252);
      }
    }
  }
LABEL_10:
  if ( v6 < 0 )
  {
    LdrpInitializationFailure(v6);
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    RtlRaiseStatus(v6);
  }
  if ( (v3->SameTebFlags & 0x2000) == 0 )
  {
    return ZwTestAlert();
  }
  return result;
}
