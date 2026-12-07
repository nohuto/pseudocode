/*
 * XREFs of RtlRaiseStatus
 * Callers:
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX15@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCDirectFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpUnwindSingleWodV3@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCUmaFnEnt@@@@YAXAEAVCUmaFnEnt@@@Z
 *     ??$RtlpxTrivialFunction@VCDirectFnEnt@@@@YAKAEBVCDirectFnEnt@@@Z
 *     ??$RtlpxTrivialFunction@VCUmaFnEnt@@@@YAKAEBVCUmaFnEnt@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxVirtualUnwindV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??0CUmaFnEnt@@QEAA@AEBV0@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     ?RtlpDecodeWodOpcode@@YAEE@Z
 *     ?RtlpSkipEpilogDescriptorsV3@@YAPEBEPEBUUNWIND_INFO_V3@@@Z
 *     ?RtlpWodSize@@YAKE@Z
 *     ?RtlValidateUnwindInfo@@YAXPEBU_UNWIND_INFO@@@Z
 *     _purecall
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcGetVacbMiss
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyFromCache
 *     CcMapAndCopyInToCache
 *     CcMapAndRead
 *     CcMdlRead
 *     CcMdlWriteComplete2
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcSetFileSizesEx
 *     CcZeroData
 *     CcZeroDataInCache
 *     CcZeroDataOnDisk
 *     CmpInitCallbacks
 *     DifExRaiseStatusWrapper
 *     EtwpInitializeLastBranchTracing
 *     EtwpInitializeStackLookasideList
 *     ExAllocateHeapPoolShortLived
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 *     ExCheckFullProcessInformationAccess
 *     ExpAllocatePoolWithTagFromNode
 *     ExpWorkerFactoryInitialization
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlAllocatePool
 *     FsRtlAllocatePoolWithQuota
 *     FsRtlAllocatePoolWithQuotaTag
 *     FsRtlAllocatePoolWithTag
 *     FsRtlInitializeBaseMcbEx
 *     FsRtlInitializeLargeMcb
 *     FsRtlpPostStackOverflow
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateLock
 *     HalpDmaAllocateReservedMappingArray
 *     InitializeSListHead
 *     IoCreateStreamFileObjectEx2
 *     IopCreateFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFileGather
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiInitializeUserApc
 *     KiWaitForAllObjects
 *     MiInitializeDecayPfns
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitNucleus
 *     MiZeroPageCalibrate
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmProbeAndLockPagesPrivate
 *     MmProbeAndLockProcessPages
 *     MmProbeAndLockSelectedPages
 *     NtQueryMultipleValueKey
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetUuidSeed
 *     ObpInitStackAndObjectTables
 *     PopEndMirroring
 *     PsChargePoolQuota
 *     RtlAreNamesEqual
 *     RtlDispatchException
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpUnwindOpSlots
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlRunOnceExecuteOnce
 *     RtlUnwindEx
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePool3
 *     VerifierExAllocatePoolWithQuota
 *     VerifierExAllocatePoolWithQuotaTag
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfHandlePoolAlloc
 *     ViIovInitialization
 *     ViRlrsMmProbeAndLockProcessPages_Entry
 *     WheapInitializeEventing
 * Callees:
 *     _alloca_probe
 *     memset_0
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlpShadowStackEnforced
 *     RtlRaiseNoncontinuableException
 *     RtlRaiseStatus
 */

void __noreturn RtlRaiseStatus(NTSTATUS Status)
{
  ULONG64 EnabledExtendedFeatures; // rax
  ULONG64 v3; // rsi
  ULONG v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  char v10; // bl
  NTSTATUS v11; // eax
  ULONG ContextLength[4]; // [rsp+20h] [rbp+0h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp+10h] BYREF

  memset_0(&ExceptionRecord.NumberParameters + 1, 0, 0x7CuLL);
  ExceptionRecord.ExceptionCode = Status;
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.NumberParameters = 0;
  ExceptionRecord.ExceptionFlags = 129;
  ExceptionRecord.ExceptionAddress = (void *)-1LL;
  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0x80000uLL);
  v3 = -(__int64)(EnabledExtendedFeatures != 0) & 0x80000;
  v4 = EnabledExtendedFeatures != 0 ? 1048651 : 1048587;
  if ( RtlpShadowStackEnforced() )
  {
    v4 = v5 != 0 ? 1048779 : 1048715;
  }
  ContextLength[0] = 0;
  RtlGetExtendedContextLength2(v4, ContextLength, v3);
  v6 = ContextLength[0] + 15LL;
  if ( v6 <= ContextLength[0] )
  {
    v6 = 0xFFFFFFFFFFFFFF0LL;
  }
  v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v8 = alloca(v7);
  v9 = alloca(v7);
  RtlInitializeExtendedContext2((PCONTEXT)ContextLength, v4, (PCONTEXT_EX *)ContextLength, v3);
  v10 = 1;
  do
  {
    RtlRaiseNoncontinuableException(&ExceptionRecord, (PCONTEXT)ContextLength);
    --v10;
  }
  while ( !v10 );
  RtlRaiseStatus(v11);
}
