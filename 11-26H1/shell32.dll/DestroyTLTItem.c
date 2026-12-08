/*
 * XREFs of ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CQueueItem@@UEAAKXZ
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ
 */

__int64 __fastcall DestroyTLTItem(__int64 *p, void *pData)
{
  unsigned int i; // ebx
  CThumbnailQueueItem *v4; // rcx

  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 10);
  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 13);
  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 11);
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
