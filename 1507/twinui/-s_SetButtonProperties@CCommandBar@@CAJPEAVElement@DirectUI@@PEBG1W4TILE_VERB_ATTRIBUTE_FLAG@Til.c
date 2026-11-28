/*
 * XREFs of ?s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4COMMANDBAR_MODE@@K@Z @ 0x18010D7F8
 * Callers:
 *     ?_CreateButtonByResID@CCommandBar@@AEAAJPEBGAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010CF94 (-_CreateButtonByResID@CCommandBar@@AEAAJPEBGAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVE.c)
 * Callees:
 *     ??$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010D918 (--$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetVisualState@CCommandButton@@UEAAJK@Z @ 0x18010EA40 (-SetVisualState@CCommandButton@@UEAAJK@Z.c)
 *     ?SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z @ 0x18010EA70 (-SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z.c)
 *     ?SetVerb@CCommandButton@@UEAAJPEBG@Z @ 0x18010EEA0 (-SetVerb@CCommandButton@@UEAAJPEBG@Z.c)
 *     ?SetDisplayName@CCommandButton@@UEAAJPEBG@Z @ 0x18010EEE0 (-SetDisplayName@CCommandButton@@UEAAJPEBG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CCommandBar::s_SetButtonProperties(
        DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5)
{
  CCommandButton *v9; // rdi
  __int64 (__fastcall *v10)(CCommandButton *__hidden, const unsigned __int16 *); // rsi
  int result; // eax
  __int64 (__fastcall *v12)(CCommandButton *__hidden, unsigned int); // rbx
  __int64 (__fastcall *v13)(CCommandButton *__hidden, const unsigned __int16 *); // rbx
  void (__fastcall *v14)(CCommandButton *, _QWORD); // rbx

  v9 = (CCommandButton *)element_interface_cast<ICommandButton>(a1);
  v10 = *(__int64 (__fastcall **)(CCommandButton *__hidden, const unsigned __int16 *))(*(_QWORD *)v9 + 16LL);
  if ( v10 == CCommandButton::SetDisplayName )
    result = CCommandButton::SetDisplayName(v9, a2);
  else
    result = v10(v9, a2);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetID(a1, a3);
    if ( result >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CCommandButton *__hidden, unsigned int))(*(_QWORD *)v9 + 56LL);
      result = v12 == CCommandButton::SetVisualState ? CCommandButton::SetVisualState(v9, 4u) : v12(v9, 4u);
      if ( result >= 0 )
      {
        v13 = **(__int64 (__fastcall ***)(CCommandButton *__hidden, const unsigned __int16 *))v9;
        result = v13 == CCommandButton::SetVerb ? CCommandButton::SetVerb(v9, a3) : v13(v9, a3);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(CCommandButton *, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, a4);
          if ( result >= 0 )
          {
            v14 = *(void (__fastcall **)(CCommandButton *, _QWORD))(*(_QWORD *)v9 + 48LL);
            if ( (char *)v14 == (char *)CCommandButton::SetMode )
              CCommandButton::SetMode(v9, a5);
            else
              v14(v9, a5);
            return DirectUI::Element::SetVisible(a1, 1);
          }
        }
      }
    }
  }
  return result;
}
