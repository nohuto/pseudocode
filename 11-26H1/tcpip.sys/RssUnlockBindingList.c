/*
 * XREFs of RssUnlockBindingList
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

LONG RssUnlockBindingList()
{
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
