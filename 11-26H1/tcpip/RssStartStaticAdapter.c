/*
 * XREFs of RssStartStaticAdapter @ 0x14028A440
 * Callers:
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1402895A4 (RssQueueUpdateAdapterUnderLock.c)
 *     RssSelectStaticProcessors @ 0x140289680 (RssSelectStaticProcessors.c)
 *     RssInitializeIndirectionTable @ 0x14028A4E0 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssStartStaticAdapter(__int64 a1)
{
  KIRQL v2; // si
  int v3; // r8d
  char v4; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  v3 = *(_DWORD *)(a1 + 128);
  if ( (v3 & 0x10) == 0 )
  {
    if ( *(_DWORD *)(a1 + 104) == 1 )
    {
      v4 = 1;
    }
    else if ( *(_DWORD *)(a1 + 104) == 2 )
    {
      v4 = 5;
    }
    else
    {
      v4 = 0;
    }
    *(_BYTE *)(a1 + 144) = v4;
    *(_DWORD *)(a1 + 128) = v3 | 0x10;
    RssSelectStaticProcessors(a1);
    RssInitializeIndirectionTable(a1);
    *(_DWORD *)(a1 + 124) |= 4u;
    RssQueueUpdateAdapterUnderLock(a1);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  KeReleaseSpinLock(&RssReassignmentLock, v2);
}
