/*
 * XREFs of ?_EnsureCustomizeButton@CCommandBar@@AEAAJXZ @ 0x18010D260
 * Callers:
 *     ?SetCustomizeButtonState@CCommandBar@@QEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z @ 0x18010D590 (-SetCustomizeButtonState@CCommandBar@@QEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802E2780 (-Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetCustomizeAccName@CCommandBar@@AEAAJXZ @ 0x18010C860 (-_SetCustomizeAccName@CCommandBar@@AEAAJXZ.c)
 *     ?_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D1D4 (-_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010F8C4 (--$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCommandBar::_EnsureCustomizeButton(struct DirectUI::Element **this)
{
  int v1; // ebx
  DirectUI::Value *Value; // rbx
  unsigned int Int; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !this[36] )
  {
    Value = DirectUI::Element::GetValue((DirectUI::Element *)this, CCommandBar::ModeProp, 2, 0LL);
    Int = DirectUI::Value::GetInt(Value);
    DirectUI::Value::Release(Value);
    v1 = CCommandBar::_CreateCustomizeButton(v5, Int, v6, &v10);
    if ( v1 >= 0 )
    {
      this[36] = (struct DirectUI::Element *)element_cast<CCommandButton>(v10);
      v7 = StrToID(L"CustomizeContainer");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
      v1 = DirectUI::Element::Add(Descendent, this[36]);
      if ( v1 < 0 )
      {
        DirectUI::Element::Destroy(this[36], 0);
        this[36] = 0LL;
      }
      else
      {
        CCommandBar::_SetCustomizeAccName(this);
      }
    }
  }
  return (unsigned int)v1;
}
