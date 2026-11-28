/*
 * XREFs of RssUnlockBindingPortList @ 0x1C009B5D0
 * Callers:
 *     RssRefreshLinkState @ 0x1C01E5CBC (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C01E6D64 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C01F0000 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C01F03D4 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0211C70 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
