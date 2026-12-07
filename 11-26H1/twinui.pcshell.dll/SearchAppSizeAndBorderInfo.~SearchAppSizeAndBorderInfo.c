/*
 * XREFs of ??1SearchAppSizeAndBorderInfo@@QEAA@XZ
 * Callers:
 *     _SearchBoxOnTaskbarSearchAppPositioner::GetAppRectAndClippingRegion_::_1_::dtor$1
 *     _SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion_::_1_::dtor$1
 *     _UndockedSearchAppExperienceManager::PositionSearchAppWindow_::_1_::dtor$6
 * Callees:
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 */

void __fastcall SearchAppSizeAndBorderInfo::~SearchAppSizeAndBorderInfo(SearchAppSizeAndBorderInfo *this)
{
  std::vector<Geometry::CRect>::_Tidy((__int64)this + 72);
}
