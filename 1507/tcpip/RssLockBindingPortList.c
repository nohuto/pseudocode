/*
 * XREFs of RssLockBindingPortList @ 0x1C009B5E0
 * Callers:
 *     RssRefreshLinkState @ 0x1C01E5CBC (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C01E6D64 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C01F0000 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C01F03D4 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0211C70 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
