/*
 * XREFs of RssLockBindingPortList @ 0x14012C148
 * Callers:
 *     RssCheckAllBindings @ 0x14026226C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1402625C8 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 *     RssFindNewBindingForAdapter @ 0x1402891CC (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
