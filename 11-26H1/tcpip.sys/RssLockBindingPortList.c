/*
 * XREFs of RssLockBindingPortList
 * Callers:
 *     RssCheckAllBindings
 *     RssDeleteBinding
 *     RssFindNewBindingForAdapter
 *     RssRefreshLinkState
 *     RssRefreshPortPresence
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
