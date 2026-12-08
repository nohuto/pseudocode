/*
 * XREFs of RtlRaiseStatus
 * Callers:
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ??$RtlpxTrivialFunction@VCDirectFnEnt@@@@YAKAEBVCDirectFnEnt@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?RtlInitializeContext@@YAXPEAXPEAU_CONTEXT@@000@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     _LdrpInitialize
 *     KiUserApcDispatcher
 *     KiUserCallbackDispatcherContinue
 *     KiUserCallbackDispatcherHandler
 *     KiUserExceptionDispatcher
 *     LdrInitializeThunk
 *     LdrLockLoaderLock
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     LdrpCallTlsInitializers
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpLogFatalUserCallbackException
 *     LdrpReportError
 *     LdrUnlockLoaderLock
 *     RtlAcquireResourceExclusive
 *     RtlAcquireResourceShared
 *     RtlConvertExclusiveToShared
 *     RtlConvertSRWLockExclusiveToShared
 *     RtlDeactivateActivationContext
 *     RtlDecodePointer
 *     RtlDeleteGrowableFunctionTable
 *     RtlDispatchException
 *     RtlEncodePointer
 *     RtlGrowFunctionTable
 *     RtlInitializeResource
 *     RtlInitializeSListHead
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlLeaveCriticalSection
 *     RtlpInitRandomExVector
 *     RtlpIsNameInExpressionPrivate
 *     RtlpNotOwnerCriticalSection
 *     RtlpSubSegmentInitialize
 *     RtlpUnWaitCriticalSection
 *     RtlpUnwindOpSlots
 *     RtlpWaitOnCriticalSection
 *     RtlpxLookupFunctionTable
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlReleaseResource
 *     RtlReleaseSRWLockShared
 *     RtlTryConvertSRWLockSharedToExclusiveOrRelease
 *     RtlUnwindEx
 *     RtlWow64PopAllCrossProcessWorkFromWorkList
 *     RtlWow64PopCrossProcessWorkFromFreeList
 *     RtlWow64PushCrossProcessWorkOntoFreeList
 *     RtlWow64PushCrossProcessWorkOntoWorkList
 *     TppBarrierAdjust
 * Callees:
 *     _alloca_probe
 *     memset$thunk$772440563353939046
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlRaiseNoncontinuableException
 *     RtlRaiseStatus
 */

void __noreturn RtlRaiseStatus(NTSTATUS Status)
{
  char v2; // si
  char v3; // al
  ULONG64 v4; // rbx
  int v5; // edi
  bool v6; // zf
  struct _PEB *v7; // rax
  int v8; // edi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rsp
  void *v12; // rsp
  NTSTATUS v13; // eax
  PCONTEXT_EX ContextEx[2]; // [rsp+20h] [rbp+0h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp+10h] BYREF

  memset_thunk_772440563353939046(&ExceptionRecord.NumberParameters + 1, 0, 0x7CuLL);
  v2 = 1;
  ExceptionRecord.ExceptionCode = Status;
  v3 = (LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3;
  v4 = 0LL;
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.NumberParameters = 0;
  ExceptionRecord.ExceptionFlags = 129;
  if ( v3 == 1 )
  {
    v4 = 2048LL;
  }
  ExceptionRecord.ExceptionAddress = (void *)-1LL;
  v5 = 0;
  v6 = v3 == 1;
  v7 = NtCurrentPeb();
  if ( v6 )
  {
    v5 = 64;
  }
  v8 = v5 | 0x10000B;
  if ( !v7->BeingDebugged && RtlGetEnabledExtendedFeatures(0x80000uLL) )
  {
    v8 = 1048651;
    v4 |= 0x80000uLL;
  }
  LODWORD(ContextEx[0]) = 0;
  RtlGetExtendedContextLength3(v8, ContextEx, v4, 2147353560LL);
  v9 = LODWORD(ContextEx[0]) + 15LL;
  if ( v9 <= LODWORD(ContextEx[0]) )
  {
    v9 = 0xFFFFFFFFFFFFFF0LL;
  }
  v10 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = alloca(v10);
  v12 = alloca(v10);
  RtlInitializeExtendedContext2((PCONTEXT)ContextEx, v8, ContextEx, v4);
  do
  {
    RtlRaiseNoncontinuableException(&ExceptionRecord, (PCONTEXT)ContextEx);
    if ( NtCurrentPeb()->BeingDebugged )
    {
      break;
    }
    --v2;
  }
  while ( !v2 );
  RtlRaiseStatus(v13);
}
