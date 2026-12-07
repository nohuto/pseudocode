/*
 * XREFs of SmpGetProcessPartition
 * Callers:
 *     SmpKeyedStoreCreate
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessConfigRequest
 *     SmProcessCreateNotification
 *     SmProcessDeleteNotification
 *     SmProcessDeleteRequest
 *     SmProcessListRequest
 *     SmProcessRegistrationRequest
 *     SmProcessStatsRequest
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 *     SmSetStoreInformation
 *     SmStoreCompressionStart
 *     SmStoreCompressionStop
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpGetProcessPartition(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 1880) + 24LL);
}
