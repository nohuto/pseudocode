/*
 * XREFs of ?GetClassInfoW@CSubView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063E90
 * Callers:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CSubView::GetClassInfoW(CSubView *this)
{
  return CSubView::s_pClassInfo;
}
