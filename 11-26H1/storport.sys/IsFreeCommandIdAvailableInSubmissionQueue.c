/*
 * XREFs of IsFreeCommandIdAvailableInSubmissionQueue
 * Callers:
 *     NvmeProcessPendingIoInSpecifiedGroup
 * Callees:
 *     <none>
 */

bool __fastcall IsFreeCommandIdAvailableInSubmissionQueue(_SLIST_HEADER *a1)
{
  return ExQueryDepthSList(a1 + 4) != 0;
}
