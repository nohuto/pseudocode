/*
 * XREFs of ??1RelatedContentData@@QEAA@XZ
 * Callers:
 *     ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ
 *     ?_Destroy@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@EEAAXXZ
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall RelatedContentData::~RelatedContentData(char **this)
{
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
