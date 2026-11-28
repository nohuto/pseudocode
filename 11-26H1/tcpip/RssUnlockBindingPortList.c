/*
 * XREFs of RssUnlockBindingPortList @ 0x14012E4C8
 * Callers:
 *     RssCheckAllBindings @ 0x14026226C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1402625C8 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 *     RssFindNewBindingForAdapter @ 0x1402891CC (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
