/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x18022DB00
 * Callers:
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$0 @ 0x1805CD840 (_CLayoutFolder--_EnsureOwnProperties_--_1_--dtor$0.c)
 *     _ATL::CComVariant::ReadFromStream_::_1_::dtor$0 @ 0x1805CD852 (_ATL--CComVariant--ReadFromStream_--_1_--dtor$0.c)
 *     _ATL::CComTypeInfoHolder::LoadNameCache_::_1_::dtor$1 @ 0x1805CD876 (_ATL--CComTypeInfoHolder--LoadNameCache_--_1_--dtor$1.c)
 *     _CLayoutFolder::_ReadLocalOnlyInfo_::_1_::dtor$0 @ 0x1805CD8AC (_CLayoutFolder--_ReadLocalOnlyInfo_--_1_--dtor$0.c)
 *     _CFolderItem::get_Type_::_1_::dtor$0 @ 0x1805CD8BE (_CFolderItem--get_Type_--_1_--dtor$0.c)
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$3 @ 0x1805D3347 (_COpenSearchLocationCreator--_ValidateTemplate_--_1_--dtor$3.c)
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$2 @ 0x1805D337D (_COpenSearchContextMenu--_ValidateUrls_--_1_--dtor$2.c)
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$1 @ 0x1805D5890 (_COpenSearchLocationCreator--_ValidateTemplate_--_1_--dtor$1.c)
 *     _ValidateThumbnailUrl_::_1_::dtor$3 @ 0x1805D58FC (_ValidateThumbnailUrl_--_1_--dtor$3.c)
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$0 @ 0x1805D68B8 (_CLayoutFolder--ParseDisplayName_--_1_--dtor$0.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$7 @ 0x1805D811F (_CSharePointView--SetFocusOnRow_--_1_--dtor$7.c)
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$3 @ 0x1805D8143 (_COpenSearchContextMenu--_ValidateUrls_--_1_--dtor$3.c)
 *     _CRichPreviewBackgroundThreadData::Navigate_::_1_::dtor$3 @ 0x1805D81D3 (_CRichPreviewBackgroundThreadData--Navigate_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
