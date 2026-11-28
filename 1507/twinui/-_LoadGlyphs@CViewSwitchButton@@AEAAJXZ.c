/*
 * XREFs of ?_LoadGlyphs@CViewSwitchButton@@AEAAJXZ @ 0x1802F0088
 * Callers:
 *     ?_OnAccentChanged@CTileView@@AEAAX_N@Z @ 0x1802D63E0 (-_OnAccentChanged@CTileView@@AEAAX_N@Z.c)
 *     ?OnPropertyChanged@CViewSwitchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802EFAA0 (-OnPropertyChanged@CViewSwitchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?_GetGlyphElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ECE4 (-_GetGlyphElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ.c)
 */

__int64 __fastcall CViewSwitchButton::_LoadGlyphs(CViewSwitchButton *this)
{
  int MouseWithin; // edx
  __int64 v3; // rax
  const unsigned __int16 **v4; // rcx
  const unsigned __int16 **v5; // rax
  int v6; // ebx
  const unsigned __int16 **v7; // rdi
  int v8; // edx
  DirectUI::Element *GlyphElement; // rbp
  unsigned int v11[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( DirectUI::TouchButton::GetPressed(this) )
    MouseWithin = 2;
  else
    MouseWithin = DirectUI::Element::GetMouseWithin(this);
  v3 = *((_QWORD *)this + 45) - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( !v3 )
    v3 = *((_QWORD *)this + 46) - *(_QWORD *)VIEW_GUID_START.Data4;
  if ( v3 )
  {
    v4 = (const unsigned __int16 **)&off_18068F020;
    v5 = (const unsigned __int16 **)&off_18068EF80;
  }
  else
  {
    v4 = (const unsigned __int16 **)&off_18068F070;
    v5 = (const unsigned __int16 **)&off_18068EFD0;
  }
  if ( !*((_BYTE *)this + 379) )
    v4 = v5;
  v6 = 0;
  v7 = 0LL;
  if ( !MouseWithin )
  {
    v7 = v4;
LABEL_18:
    if ( v6 < 0 )
      return (unsigned int)v6;
    goto LABEL_19;
  }
  v8 = MouseWithin - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      v6 = -2147418113;
      goto LABEL_18;
    }
    v7 = v4 + 6;
  }
  else
  {
    v7 = v4 + 3;
  }
LABEL_19:
  v11[0] = 0;
  GlyphElement = CCommandButton::_GetGlyphElement(this);
  DirectUI::Element::StartDefer(this, v11);
  v6 = DirectUI::Element::SetContentString(GlyphElement, *v7);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::RichText::SetFontColorRuns(GlyphElement, v7[1]);
    if ( v6 >= 0 )
      v6 = DirectUI::RichText::SetFontSizeRuns(GlyphElement, v7[2]);
  }
  if ( v11[0] )
    DirectUI::Element::EndDefer(this, v11[0]);
  return (unsigned int)v6;
}
