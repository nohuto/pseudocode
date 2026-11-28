/*
 * XREFs of ?_LoadGlyphs@CCommandButton@@MEAAJXZ @ 0x18010EDB0
 * Callers:
 *     ?SetVisualState@CCommandButton@@UEAAJK@Z @ 0x18010EA40 (-SetVisualState@CCommandButton@@UEAAJK@Z.c)
 *     ?OnPropertyChanged@CCommandButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18010EAA0 (-OnPropertyChanged@CCommandButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetVerb@CCommandButton@@UEAAJPEBG@Z @ 0x18010EEA0 (-SetVerb@CCommandButton@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGlyphElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ECE4 (-_GetGlyphElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ.c)
 *     ?s_GetMatchingGlyphData@CCommandButton@@QEAAJPEBGW4COMMAND_BUTTON_STATE@@PEAPEBUCOMMAND_BUTTON_GLYPH_DATA@@@Z @ 0x18010F068 (-s_GetMatchingGlyphData@CCommandButton@@QEAAJPEBGW4COMMAND_BUTTON_STATE@@PEAPEBUCOMMAND_BUTTON_G.c)
 */

__int64 __fastcall CCommandButton::_LoadGlyphs(CCommandButton *this)
{
  __int64 MouseWithin; // r8
  int MatchingGlyphData; // ebx
  DirectUI::Element *GlyphElement; // rsi
  const unsigned __int16 **v5; // rdi
  DirectUI::Element *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF
  const unsigned __int16 **v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( DirectUI::TouchButton::GetPressed(this) )
    MouseWithin = 2LL;
  else
    MouseWithin = DirectUI::Element::GetMouseWithin(this);
  MatchingGlyphData = CCommandButton::s_GetMatchingGlyphData(this, *((_QWORD *)this + 46), MouseWithin, &v9);
  if ( MatchingGlyphData >= 0 )
  {
    v8[0] = 0;
    v7 = this;
    GlyphElement = CCommandButton::_GetGlyphElement(this);
    DirectUI::Element::StartDefer(this, v8);
    v5 = v9;
    MatchingGlyphData = DirectUI::Element::SetContentString(GlyphElement, *v9);
    if ( MatchingGlyphData >= 0 )
    {
      MatchingGlyphData = DirectUI::RichText::SetFontColorRuns(GlyphElement, v5[1]);
      if ( MatchingGlyphData >= 0 )
        MatchingGlyphData = DirectUI::RichText::SetFontSizeRuns(GlyphElement, v5[2]);
    }
    if ( v8[0] )
      DirectUI::Element::EndDefer(v7, v8[0]);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return (unsigned int)MatchingGlyphData;
}
