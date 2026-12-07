/*
 * XREFs of ZwQueryVirtualMemory
 * Callers:
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     DifZwQueryVirtualMemoryWrapper
 *     EtwpTiQueryVad
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     EtwTimLogRedirectionTrustPolicy
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     KiVerifyContextXStateCetUEnabled
 *     LdrpResGetMappingSize
 *     PspFreeCurrentThreadUserShadowStack
 *     PspFreeUserFiberShadowStack
 *     PspGetScpCfgFunctions
 *     RtlpCreateHeap
 *     RtlpHpFixedHeapCreate
 *     SepGetStackTraceHash
 *     sub_140A225D0
 *     VfMiscMmUnmapLockedPages_Entry
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        MEMORY_INFORMATION_CLASS MemoryInformationClass,
        PVOID MemoryInformation,
        SIZE_T MemoryInformationLength,
        PSIZE_T ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
