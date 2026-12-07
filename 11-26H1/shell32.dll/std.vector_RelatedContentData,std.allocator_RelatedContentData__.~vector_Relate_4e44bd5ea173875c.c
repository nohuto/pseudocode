/*
 * XREFs of ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CDesktopWallpaper::_SetSpotlightContent_::_1_::dtor$5
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1RelatedContentData@@QEAA@XZ
 */

void __fastcall std::vector<RelatedContentData>::~vector<RelatedContentData>(char ***a1)
{
  char **v1; // rbx
  char **v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v1 != v3 )
    {
      RelatedContentData::~RelatedContentData(v1);
      v1 += 8;
    }
    std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)(((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFC0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
