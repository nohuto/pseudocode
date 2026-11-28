/*
 * XREFs of RssLockBindingList @ 0x14011DC48
 * Callers:
 *     RssCheckAllBindings @ 0x14026226C (RssCheckAllBindings.c)
 *     RssControlDetachAddressFamily @ 0x140262410 (RssControlDetachAddressFamily.c)
 *     RssDeleteBinding @ 0x1402625C8 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 *     RssEnumerateAllInterfaceParameters @ 0x140263590 (RssEnumerateAllInterfaceParameters.c)
 *     RssGetAllInterfaceParameters @ 0x140263630 (RssGetAllInterfaceParameters.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 *     RssControlUpdateInterface @ 0x140265270 (RssControlUpdateInterface.c)
 *     RssBindingWorkQueueRoutine @ 0x140265340 (RssBindingWorkQueueRoutine.c)
 *     RssControlDeleteInterface @ 0x140266080 (RssControlDeleteInterface.c)
 *     RssRundown @ 0x14028A304 (RssRundown.c)
 * Callees:
 *     <none>
 */

NTSTATUS RssLockBindingList()
{
  return KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
}
