/*
 * XREFs of ?GetClassInfoW@CGridContent@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063960
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?GetContent@CTileView@@UEAAPEAVCGridContent@@XZ @ 0x18011B4D0 (-GetContent@CTileView@@UEAAPEAVCGridContent@@XZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CGridContent::GetClassInfoW(CGridContent *this)
{
  return CGridContent::s_pClassInfo;
}
