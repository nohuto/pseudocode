/*
 * XREFs of ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974
 * Callers:
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_GetAppropriateDisplayMode@CCommandBar@@AEAA?AW4COMMANDBAR_MODE@@XZ @ 0x18010C8F0 (-_GetAppropriateDisplayMode@CCommandBar@@AEAA-AW4COMMANDBAR_MODE@@XZ.c)
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ??$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010D918 (--$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z @ 0x18010EA70 (-SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetMode@CCommandBar@@QEAAJW4COMMANDBAR_MODE@@@Z @ 0x1802E2720 (-SetMode@CCommandBar@@QEAAJW4COMMANDBAR_MODE@@@Z.c)
 */

void __fastcall CCommandBar::_UpdateWidthAndDisplayMode(CCommandBar *this, char a2)
{
  char v2; // si
  CCommandBar *v3; // rbp
  DirectUI::Element *Parent; // rax
  const struct tagSIZE *Extent; // rax
  unsigned int AppropriateDisplayMode; // r12d
  DirectUI::Value *Value; // rdi
  int Int; // ebx
  struct DirectUI::Element *ButtonContainer; // rax
  __int64 Children; // r14
  char v11; // bl
  int v12; // r15d
  unsigned __int32 v13; // r13d
  const struct tagSIZE *v14; // rax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rsi
  DirectUI::Element *v18; // rsi
  __int64 v19; // rax
  DirectUI::Element *v20; // rbx
  int v21; // edx
  struct DirectUI::Value *v22; // [rsp+20h] [rbp-68h] BYREF
  __int64 v23; // [rsp+28h] [rbp-60h] BYREF
  struct DirectUI::Value *v24; // [rsp+30h] [rbp-58h] BYREF
  const struct tagSIZE *v25; // [rsp+38h] [rbp-50h]
  bool v28; // [rsp+A0h] [rbp+18h]
  int v29; // [rsp+A8h] [rbp+20h]

  v24 = 0LL;
  v2 = a2;
  v3 = this;
  Parent = DirectUI::Element::GetParent(this);
  Extent = DirectUI::Element::GetExtent(Parent, &v24);
  DirectUI::Element::SetWidth(v3, Extent->cx);
  AppropriateDisplayMode = CCommandBar::_GetAppropriateDisplayMode(v3);
  Value = DirectUI::Element::GetValue(v3, CCommandBar::ModeProp, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  if ( AppropriateDisplayMode != Int )
  {
    CCommandBar::SetMode(v3, AppropriateDisplayMode);
    v23 = 0LL;
    ButtonContainer = CCommandBar::_GetButtonContainer(v3);
    Children = DirectUI::Element::GetChildren(ButtonContainer, &v23);
    if ( Children )
    {
      v22 = 0LL;
      v11 = 1;
      v28 = 1;
      v12 = (int)((AppropriateDisplayMode != 0 ? 75 : 100)
                * CLauncherSettings::GetScaleFactorForPart(-AppropriateDisplayMode, 0))
          / 100;
      v13 = v12;
      v14 = DirectUI::Element::GetExtent(v3, &v22);
      v15 = *(_DWORD *)Children;
      v16 = 0LL;
      v25 = v14;
      v29 = 0;
      if ( (v15 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( v11 )
          {
            v13 += v12;
            v28 = v13 <= v14->cx;
          }
          if ( (v15 & 0x10000000) != 0 )
            v17 = *(_QWORD *)(Children + 8);
          else
            v17 = Children + 8;
          v18 = *(DirectUI::Element **)(v17 + 8 * v16);
          v19 = element_interface_cast<ICommandButton>(v18);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, AppropriateDisplayMode);
          v11 = v28;
          DirectUI::Element::SetLayoutPos(v18, v28 ? -1 : -3);
          DirectUI::Element::SetAccessible(v18, v28);
          v15 = *(_DWORD *)Children;
          v16 = (unsigned int)(v29 + 1);
          v29 = v16;
          v14 = v25;
        }
        while ( (unsigned int)v16 < (*(_DWORD *)Children & 0xFFFFFFFu) );
        v3 = this;
        v2 = a2;
      }
      CValuePtr::Release((CValuePtr *)&v22);
    }
    v20 = (DirectUI::Element *)*((_QWORD *)v3 + 36);
    CCommandButton::SetMode((char *)v20 + 360, AppropriateDisplayMode);
    v21 = -1;
    if ( *((_DWORD *)v20 + 99) == 16 )
      v21 = -3;
    DirectUI::Element::SetLayoutPos(v20, v21);
    DirectUI::Element::SetAccessible(v20, 1);
    CValuePtr::Release((CValuePtr *)&v23);
  }
  if ( v2 )
    CCommandBar::_AdjustButtonHeights(v3);
  CValuePtr::Release((CValuePtr *)&v24);
}
