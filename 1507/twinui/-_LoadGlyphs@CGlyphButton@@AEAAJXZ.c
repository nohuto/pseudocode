/*
 * XREFs of ?_LoadGlyphs@CGlyphButton@@AEAAJXZ @ 0x1802A0584
 * Callers:
 *     ?OnPropertyChanged@CGlyphButton@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802A04F0 (-OnPropertyChanged@CGlyphButton@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 */

__int64 __fastcall CGlyphButton::_LoadGlyphs(const unsigned __int16 ***this)
{
  int MouseWithin; // edx
  int v3; // edi
  const unsigned __int16 **v4; // rbx
  int v5; // edx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbp
  unsigned int v10[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( DirectUI::TouchButton::GetPressed((DirectUI::TouchButton *)this) )
    MouseWithin = 2;
  else
    MouseWithin = DirectUI::Element::GetMouseWithin((DirectUI::Element *)this);
  v3 = 0;
  v4 = 0LL;
  if ( !MouseWithin )
  {
    v4 = this[45];
LABEL_11:
    if ( v3 < 0 )
      return (unsigned int)v3;
    goto LABEL_12;
  }
  v5 = MouseWithin - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      v3 = -2147418113;
      goto LABEL_11;
    }
    v4 = this[45] + 6;
  }
  else
  {
    v4 = this[45] + 3;
  }
LABEL_12:
  v6 = StrToID(L"Glyph");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
  v10[0] = 0;
  v8 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)Descendent);
  DirectUI::Element::StartDefer((DirectUI::Element *)this, v10);
  v3 = DirectUI::Element::SetContentString(v8, *v4);
  if ( v3 >= 0 )
  {
    v3 = DirectUI::RichText::SetFontColorRuns(v8, v4[1]);
    if ( v3 >= 0 )
      v3 = DirectUI::RichText::SetFontSizeRuns(v8, v4[2]);
  }
  if ( v10[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v10[0]);
  return (unsigned int)v3;
}
