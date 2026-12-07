/*
 * XREFs of RtlSetUserMemory
 * Callers:
 *     AlpcpExposeAttributes
 *     EtwpCoverageSamplerQuery
 *     EtwQueryProcessTelemetryInfo
 *     ExpQuerySystemInformation
 *     ExpWnfDeliverThreadNotifications
 *     ExpWorkerFactoryFinishDeferredWork
 *     KeQueryCpuSetInformation
 *     KeQuerySecureSpeculationInformation
 *     KeQuerySpeculationControlInformation
 *     KeWriteExceptionRecordToUser
 *     KiInitializeUserApc
 *     NtAdjustPrivilegesToken
 *     NtGetMUIRegistryInfo
 *     NtQueryKey
 *     PfGetCompletedTrace
 *     PopEtEnergyTrackerQuery
 *     PspQueryInformationProcessAvailableCpus
 *     RtlKUserClearAllBits
 *     RtlSetUserMemory$thunk$13760698665666989659
 *     SeAssignWorldSecurityDescriptor
 *     SepInternalFillNoAttribs
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SeSecurityModelQueryInformation
 *     VfGetVerifierInformationEx
 * Callees:
 *     ProbeForRead
 *     RtlSetVolatileMemory
 */

volatile void *__fastcall RtlSetUserMemory(volatile void *Destination, unsigned __int8 a2, SIZE_T a3)
{
  int v4; // esi

  v4 = a2;
  ProbeForRead(Destination, a3, 1u);
  return RtlSetVolatileMemory(Destination, v4, a3);
}
