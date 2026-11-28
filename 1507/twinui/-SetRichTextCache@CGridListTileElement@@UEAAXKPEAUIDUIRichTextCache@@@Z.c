/*
 * XREFs of ?SetRichTextCache@CGridListTileElement@@UEAAXKPEAUIDUIRichTextCache@@@Z @ 0x180359CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall CGridListTileElement::SetRichTextCache(
        CGridListTileElement *this,
        unsigned int a2,
        struct IDUIRichTextCache *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v8; // rax

  v6 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent((CGridListTileElement *)((char *)this - 408), v6);
  v8 = (DirectUI::RichText *)element_cast<DirectUI::RichText>((__int64)Descendent);
  DirectUI::RichText::SetCache(v8, a2, a3);
}
