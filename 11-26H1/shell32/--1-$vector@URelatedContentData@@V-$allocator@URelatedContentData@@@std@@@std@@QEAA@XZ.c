/*
 * XREFs of ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ @ 0x1804FA344
 * Callers:
 *     _CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor$5 @ 0x1805D9667 (_CDesktopWallpaper--_SetSpotlightContent_--_1_--dtor$5.c)
 * Callees:
 *     ??1RelatedContentData@@QEAA@XZ @ 0x180068024 (--1RelatedContentData@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<RelatedContentData>::~vector<RelatedContentData>(RelatedContentData **a1)
{
  RelatedContentData *v1; // rbx
  RelatedContentData *v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v1 != v3 )
    {
      RelatedContentData::~RelatedContentData(v1);
      v1 = (RelatedContentData *)((char *)v1 + 64);
    }
    std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
