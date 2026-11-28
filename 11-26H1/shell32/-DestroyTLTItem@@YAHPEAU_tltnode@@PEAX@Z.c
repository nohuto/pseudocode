/*
 * XREFs of ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x1805B8A70
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x1800D0298 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180578670 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1805B9688 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

__int64 __fastcall DestroyTLTItem(__int64 *p, void *pData)
{
  unsigned int i; // ebx
  CThumbnailQueueItem *v4; // rcx

  SafeRelease<IUpdatableItemSet>(p + 10);
  SafeRelease<IUpdatableItemSet>(p + 13);
  SafeRelease<IUpdatableItemSet>(p + 11);
  for ( i = 0; i < 8; ++i )
  {
    v4 = (CThumbnailQueueItem *)p[(int)i + 2];
    if ( v4 )
    {
      CThumbnailQueueItem::SetUndispatchable(v4);
      CQueueItem::Release((CQueueItem *)p[(int)i + 2]);
      p[(int)i + 2] = 0LL;
    }
  }
  return 1LL;
}
