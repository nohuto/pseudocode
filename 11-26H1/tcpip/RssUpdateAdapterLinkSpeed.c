/*
 * XREFs of RssUpdateAdapterLinkSpeed @ 0x14028A27C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 * Callees:
 *     <none>
 */

void __fastcall RssUpdateAdapterLinkSpeed(__int64 a1, __int64 a2)
{
  int v3; // esi
  KIRQL v4; // di

  if ( *(_DWORD *)(a2 + 4) == 1 )
    v3 = 2 - (*(_QWORD *)(a2 + 24) < 0x218711A00uLL);
  else
    v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  *(_DWORD *)(a1 + 104) = v3;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeReleaseSpinLock(&RssReassignmentLock, v4);
}
