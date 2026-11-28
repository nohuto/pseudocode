/*
 * XREFs of ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0
 * Callers:
 *     ?OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010C6A0 (-OnEvent@CCommandBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 *     ?_GetMaxButtonHeight@CCommandBar@@AEBAHXZ @ 0x18010CD90 (-_GetMaxButtonHeight@CCommandBar@@AEBAHXZ.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?AddReposition@DuiPVLTrigger@DirectUI@@QEAAJHPEAVElement@2@UtagPOINT@@H_NII@Z @ 0x1802E20FC (-AddReposition@DuiPVLTrigger@DirectUI@@QEAAJHPEAVElement@2@UtagPOINT@@H_NII@Z.c)
 *     ?TriggerBeginStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@PEAHPEAK@Z @ 0x1802E295C (-TriggerBeginStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@PEAHPEAK@Z.c)
 *     ?TriggerCancelStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z @ 0x1802E29D0 (-TriggerCancelStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z.c)
 *     ?TriggerEndStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z @ 0x1802E2B38 (-TriggerEndStoryboard@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@H@Z.c)
 *     ?_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ @ 0x1802E3F30 (-_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 *     ?DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z @ 0x180547504 (-DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z.c)
 */

void __fastcall CCommandBar::_OnShow(CCommandBar *this)
{
  DirectUI::Element *Parent; // rax
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v4; // r14
  int v5; // ebx
  unsigned __int32 v6; // esi
  unsigned int v7; // ebx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v9; // rax
  unsigned int *v10; // rbx
  int v11; // [rsp+20h] [rbp-20h]
  bool v12; // [rsp+28h] [rbp-18h]
  unsigned int v13; // [rsp+30h] [rbp-10h]
  void *v14; // [rsp+70h] [rbp+30h] BYREF
  struct tagPOINT v15; // [rsp+78h] [rbp+38h]
  struct DirectUI::Value *v16; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_BYTE *)this + 212) )
  {
    if ( !*((_DWORD *)this + 74) )
      CCommandBar::SetVerbs(this, (_QWORD *)this + 71);
    CCommandBar::_UpdateWidthAndDisplayMode(this, 1);
    v16 = 0LL;
    Parent = DirectUI::Element::GetParent(this);
    Extent = DirectUI::Element::GetExtent(Parent, &v16);
    v15.x = 0;
    v4 = Extent;
    v5 = (unsigned int)IsHighContrast() != 0 ? 2 : 0;
    v6 = v4->cy - v5 - CCommandBar::_GetMaxButtonHeight(this);
    v15.y = v6;
    v7 = ((unsigned int)IsHighContrast() == 0 ? 0x2000 : 0) | 0x200;
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetFlags(DisplayNode, v7, 8704LL);
    if ( *((_BYTE *)this + 329) )
    {
      *((_BYTE *)this + 329) = 0;
      DUI_SetLocation(this, 0LL, 0LL, v6);
      DirectUI::Element::SetVisible(this, 1);
    }
    else
    {
      if ( !DirectUI::Element::GetVisible(this) )
        DUI_SetLocation(this, 0LL, 0LL, (unsigned int)v4->cy);
      v9 = DirectUI::Element::GetDisplayNode(this);
      AddLayeredRef(v9);
      DirectUI::Element::SetVisible(this, 1);
      if ( v6 != (unsigned __int64)DUI_GetLocation(this, 0LL) >> 32 )
      {
        v14 = 0LL;
        v10 = (unsigned int *)((char *)this + 208);
        if ( DirectUI::DuiPVLTrigger::TriggerBeginStoryboard(&v14, this, (int *)this + 52, (unsigned int *)this + 51) < 0
          || DirectUI::DuiPVLTrigger::AddReposition(&v14, *v10, this, v15, v11, v12, v13, 6u) < 0
          || DirectUI::DuiPVLTrigger::TriggerEndStoryboard(&v14, this, *v10) < 0 )
        {
          DirectUI::DuiPVLTrigger::TriggerCancelStoryboard(&v14, this, *v10);
          *v10 = -1;
          DUI_SetLocation(this, 0LL, 0LL, v6);
          DirectUI::Element::SetVisible(this, 1);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppBar_Show_Stop);
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v14);
      }
    }
    DUI_SetGadgetZOrder(this, 0x64u);
    CCommandBar::_SetKeyFocusIfAppropriate(this);
    CValuePtr::Release(&v16);
  }
}
