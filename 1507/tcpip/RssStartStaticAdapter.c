/*
 * XREFs of RssStartStaticAdapter @ 0x1C020F57C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C01E574C (RssFindOrCreateAdapter.c)
 *     RssRefreshLinkState @ 0x1C01E5CBC (RssRefreshLinkState.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C020F7E4 (RssQueueUpdateAdapterUnderLock.c)
 *     RssSelectStaticProcessors @ 0x1C020F830 (RssSelectStaticProcessors.c)
 *     RssInitializeIndirectionTable @ 0x1C020FB20 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssStartStaticAdapter(__int64 a1)
{
  KIRQL v2; // al
  int v3; // r8d
  KIRQL v4; // si
  char v5; // al

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v3 = *(_DWORD *)(a1 + 148);
  v4 = v2;
  if ( (v3 & 0x10) == 0 )
  {
    if ( *(_DWORD *)(a1 + 132) == 1 )
    {
      v5 = 1;
    }
    else if ( *(_DWORD *)(a1 + 132) == 2 )
    {
      v5 = 5;
    }
    else
    {
      v5 = 0;
    }
    *(_BYTE *)(a1 + 163) = v5;
    *(_DWORD *)(a1 + 148) = v3 | 0x10;
    RssSelectStaticProcessors(a1);
    RssInitializeIndirectionTable(a1);
    *(_DWORD *)(a1 + 144) |= 4u;
    RssQueueUpdateAdapterUnderLock(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v4);
}
