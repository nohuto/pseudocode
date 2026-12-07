/*
 * XREFs of RtlSetVolatileMemory
 * Callers:
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     EtwQueryProcessTelemetryInfo
 *     ExpQuerySystemInformation
 *     KeQueryCpuSetInformation
 *     KeQuerySecureSpeculationInformation
 *     KeQuerySpeculationControlInformation
 *     MiCheckProcessorPteCache
 *     MiClearVadCellBits
 *     MiFlushDeferredAgingBucket
 *     MiInsertVad
 *     MiStoreEvictPageFile
 *     NtAdjustPrivilegesToken
 *     NtQueryKey
 *     PfGetCompletedTrace
 *     PspQueryInformationProcessAvailableCpus
 *     RtlClearBits
 *     RtlClearBitsEx
 *     RtlFindClearBitsAndSet
 *     RtlSetBits
 *     RtlSetBitsEx
 *     RtlSetUserMemory
 *     SeAssignWorldSecurityDescriptor
 *     SepInternalFillNoAttribs
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SeSecurityModelQueryInformation
 *     SmEvictComplete
 * Callees:
 *     memset_0
 */

// attributes: thunk
volatile void *RtlSetVolatileMemory(volatile void *Destination, int Fill, size_t Length)
{
  return memset_0((void *)Destination, Fill, Length);
}
