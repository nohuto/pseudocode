/*
 * XREFs of ?_SetVerbsToTarget@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAVElement@DirectUI@@W4COMMANDBAR_MODE@@_N@Z @ 0x18010CDF4
 * Callers:
 *     ?_CalculateDefaultModeMaxButtonHeight@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CC54 (-_CalculateDefaultModeMaxButtonHeight@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs.c)
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D1D4 (-_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D214 (-_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@Dire.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCommandBar::_SetVerbsToTarget(
        struct DirectUI::Element *this,
        _QWORD *a2,
        DirectUI::Element *a3,
        unsigned int a4,
        char a5)
{
  unsigned int v5; // r14d
  bool KeyWithin; // bp
  unsigned __int64 v9; // rsi
  int Button; // edi
  DirectUI::Element *v11; // r12
  int v12; // esi
  struct DirectUI::Element *AncestorElement; // rax
  DirectUI::Element *v15; // r14
  struct DirectUI::Element *v16; // [rsp+78h] [rbp+10h] BYREF
  DirectUI::Element *v17; // [rsp+80h] [rbp+18h]
  unsigned int v18; // [rsp+88h] [rbp+20h]

  v18 = a4;
  v17 = a3;
  v5 = a4;
  if ( a5 )
    KeyWithin = DirectUI::Element::GetKeyWithin(this);
  else
    KeyWithin = 0;
  if ( KeyWithin )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 168LL))(*((_QWORD *)this + 29));
  v9 = a2[1];
  if ( v9 > 0x7FFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    Button = 0;
    if ( !(_DWORD)v9 && KeyWithin )
    {
      AncestorElement = _FindAncestorElement(this, CSubView::s_pClassInfo);
      if ( AncestorElement )
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)AncestorElement + 168LL))(AncestorElement);
      v5 = v18;
    }
    v11 = v17;
    v12 = v9 - 1;
    do
    {
      if ( v12 < 0 )
        break;
      Button = CCommandBar::_CreateButton(this, *a2 + 32LL * v12, v5);
      if ( Button >= 0 )
      {
        v15 = v16;
        Button = DirectUI::Element::Add(v11, v16);
        if ( Button < 0 )
        {
          DirectUI::Element::Destroy(v15, 0);
        }
        else if ( !v12 && KeyWithin )
        {
          (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v15 + 168LL))(v15);
        }
        v5 = v18;
      }
      --v12;
    }
    while ( Button >= 0 );
    if ( Button >= 0 && !a5 && *(_DWORD *)(*((_QWORD *)this + 36) + 396LL) != 16 )
    {
      Button = CCommandBar::_CreateCustomizeButton(this, v5, a3, &v16);
      if ( Button >= 0 )
      {
        Button = DirectUI::Element::Add(v17, v16);
        if ( Button < 0 )
          DirectUI::Element::Destroy(v16, 0);
      }
    }
  }
  return (unsigned int)Button;
}
