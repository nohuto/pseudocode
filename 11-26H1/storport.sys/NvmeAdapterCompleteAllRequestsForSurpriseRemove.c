/*
 * XREFs of NvmeAdapterCompleteAllRequestsForSurpriseRemove
 * Callers:
 *     NvmeAdapterSurpriseRemovalIrp
 * Callees:
 *     NvmeControllerCancelAllIoCompletionDPCs
 *     NvmeControllerCompleteAllRequests
 *     NvmeControllerCompletionDpcQuiesce
 *     NvmeControllerCompletionQueuePollingQuiesce
 *     NvmeControllerSubmissionQueueQuiesce
 */

void __fastcall NvmeAdapterCompleteAllRequestsForSurpriseRemove(__int64 a1)
{
  NvmeControllerSubmissionQueueQuiesce(*(_QWORD *)(a1 + 1152));
  NvmeControllerCancelAllIoCompletionDPCs(*(_QWORD *)(a1 + 1152));
  NvmeControllerCompletionQueuePollingQuiesce(*(_QWORD *)(a1 + 1152));
  NvmeControllerCompletionDpcQuiesce(*(_QWORD *)(a1 + 1152));
  NvmeControllerCompleteAllRequests(*(_QWORD *)(a1 + 1152), 0, -1073741810);
}
