/*
 * XREFs of RssLockBindingList
 * Callers:
 *     RssBindingWorkQueueRoutine
 *     RssCheckAllBindings
 *     RssControlAddInterface
 *     RssControlDeleteInterface
 *     RssControlDetachAddressFamily
 *     RssControlUpdateInterface
 *     RssDeleteBinding
 *     RssEnumerateAllInterfaceParameters
 *     RssGetAllInterfaceParameters
 *     RssRefreshPortPresence
 *     RssRundown
 * Callees:
 *     <none>
 */

NTSTATUS RssLockBindingList()
{
  return KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
}
