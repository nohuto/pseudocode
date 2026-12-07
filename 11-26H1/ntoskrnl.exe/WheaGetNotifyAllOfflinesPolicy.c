/*
 * XREFs of WheaGetNotifyAllOfflinesPolicy
 * Callers:
 *     WheaPageOfflineAndPersist
 *     WheapAttemptPhysicalPageOffline
 *     WheapExecuteRowFailureCheck
 * Callees:
 *     <none>
 */

BOOLEAN WheaGetNotifyAllOfflinesPolicy(void)
{
  return *(_DWORD *)off_140E09658 <= 1u;
}
