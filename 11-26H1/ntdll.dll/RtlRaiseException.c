/*
 * XREFs of RtlRaiseException
 * Callers:
 *     _raise_exc_ex
 *     KiRaiseUserExceptionDispatcher
 *     LdrpLoadForwardedDll
 *     PssNtValidateDescriptor
 *     RaiseException
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContext
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlGetActiveActivationContext
 *     RtlpAllocateActivationContextStackFrame
 *     RtlpAllocateHeapRaiseException
 *     RtlpFreeActivationContextStackFrame
 *     RtlpHpTagReAllocateHeap
 *     RtlpPossibleDeadlock
 *     RtlpTpImpersonate
 *     RtlRaiseExceptionForReturnAddressHijack
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 *     RtlReportFatalFailure
 *     TpCheckTerminateWorker
 *     TppCallbackCheckThreadAfterCallback
 *     TppCallbackEpilog
 *     TppRaiseHandleStatus
 *     TppRaiseInvalidParameter
 *     vDbgPrintExWithPrefixInternalHelper
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset$thunk$772440563353939046
 *     RtlDispatchException
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCaptureContext2
 *     RtlpGuardSynchronizeRestorePc
 *     RtlRaiseStatus
 *     RtlRestoreContext
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void __stdcall RtlRaiseException(PEXCEPTION_RECORD ExceptionRecord)
{
  ULONG v2; // r14d
  unsigned __int64 v3; // rdi
  ULONG64 v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  NTSTATUS v10; // edi
  ULONG64 v11; // r14
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v12; // rax
  ULONG64 v13; // rdi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v14; // rax
  EXCEPTION_RECORD *v15; // rcx
  BOOLEAN v16; // r8
  unsigned __int64 ImageBase; // [rsp+40h] [rbp+0h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+50h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+58h] [rbp+18h] BYREF
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+60h] [rbp+20h] BYREF
  void *v22; // [rsp+138h] [rbp+F8h]

  LODWORD(ContextEx) = 0;
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  ImageBase = 0LL;
  memset_thunk_772440563353939046(HistoryTable.Entry, 0, 0xC0uLL);
  ExceptionRecord->ExceptionFlags |= 0x80u;
  v2 = 1048587;
  v3 = 0LL;
  v4 = LdrSystemDllInitBlock.MitigationOptionsMap.Map[1];
  if ( !NtCurrentPeb()->BeingDebugged
    || ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) == 1
    || RtlGetEnabledExtendedFeatures(0x80000uLL) )
  {
    if ( SharedUserData.XState.EnabledFeatures )
    {
      v2 = 1048651;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v5 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL;
        if ( ((SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0x800) != 0
          && ((v4 >> 60) & 3) != 1 )
        {
          v5 = (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0x7FFFFFFFFFFFF7FFLL | 0x8000000000000000uLL;
        }
        v3 = v5 & 0xFFFFFFFFFFF9FFFFuLL;
      }
    }
  }
  RtlGetExtendedContextLength3(v2, &ContextEx, v3, 2147353560LL);
  v6 = (unsigned int)ContextEx + 15LL;
  if ( v6 <= (unsigned int)ContextEx )
  {
    v6 = 0xFFFFFFFFFFFFFF0LL;
  }
  v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v8 = alloca(v7);
  v9 = alloca(v7);
  v10 = RtlInitializeExtendedContext2((PCONTEXT)&ImageBase, v2, &ContextEx, v3);
  RtlpCaptureContext2((PCONTEXT)&ImageBase);
  v11 = (ULONG64)v22;
  HistoryTable.Count = 0;
  *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
  HistoryTable.LowAddress = -1LL;
  HistoryTable.HighAddress = 0LL;
  v12 = RtlLookupFunctionEntry((ULONG64)v22, &ImageBase, &HistoryTable);
  if ( !v12 )
  {
LABEL_22:
    RtlRaiseStatus(v10);
  }
  RtlVirtualUnwind(0, ImageBase, v11, v12, (PCONTEXT)&ImageBase, &HandlerData, &EstablisherFrame, 0LL);
  if ( ExceptionRecord->ExceptionCode == -2147483597 )
  {
    v13 = (ULONG64)v22;
    v14 = RtlLookupFunctionEntry((ULONG64)v22, &ImageBase, &HistoryTable);
    if ( v14 )
    {
      RtlVirtualUnwind(0, ImageBase, v13, v14, (PCONTEXT)&ImageBase, &HandlerData, &EstablisherFrame, 0LL);
    }
  }
  ExceptionRecord->ExceptionAddress = v22;
  RtlpGuardSynchronizeRestorePc((__int64)v22);
  v15 = ExceptionRecord;
  if ( NtCurrentPeb()->BeingDebugged )
  {
    v16 = 1;
    goto LABEL_21;
  }
  if ( !RtlDispatchException(ExceptionRecord, (PCONTEXT)&ImageBase) )
  {
    v16 = 0;
    v15 = ExceptionRecord;
LABEL_21:
    v10 = ZwRaiseException(v15, (PCONTEXT)&ImageBase, v16);
    goto LABEL_22;
  }
  RtlRestoreContext((PCONTEXT)&ImageBase, ExceptionRecord);
}
