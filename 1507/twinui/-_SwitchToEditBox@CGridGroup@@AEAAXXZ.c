/*
 * XREFs of ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0
 * Callers:
 *     ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70 (-SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ @ 0x180135BA4 (-ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ.c)
 *     ??$IsSubclassOf@VCGridGroupHeaderEditBox@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802E4D94 (--$IsSubclassOf@VCGridGroupHeaderEditBox@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_FadeInHeaderEditBox@CGridGroup@@AEAAXXZ @ 0x1802E92F8 (-_FadeInHeaderEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateEditBoxBorder@CGridGroup@@AEAAXXZ @ 0x1802E9D78 (-_UpdateEditBoxBorder@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateEditBoxClass@CGridGroup@@AEAAXXZ @ 0x1802E9DBC (-_UpdateEditBoxClass@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 *     ?SetSmallHeaderMode@CGridGroupHeaderEditBox@@QEAAJ_N@Z @ 0x1802F031C (-SetSmallHeaderMode@CGridGroupHeaderEditBox@@QEAAJ_N@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CGridGroup::_SwitchToEditBox(CGridGroup *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v5; // rdi
  struct DirectUI::Element *v6; // rbx
  DirectUI::Element *GroupHeaderContainer; // rax
  struct DirectUI::Element *v8; // rax
  struct HGADGET__ *v9; // rax
  CGridGroupHeaderEditBox *v10; // rbx
  __int64 v11; // rdx
  LauncherUIHelpers *v12; // rcx
  bool ShouldStartUseReducedGroupHeaderSize; // al
  DirectUI::Element *GroupHeader; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 54) )
  {
    v16 = 0LL;
    if ( CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_DUIresmgrTileView,
           L"GridGroupHeaderEditBoxContainer",
           0LL,
           0LL,
           0LL,
           &v16) >= 0 )
    {
      v2 = StrToID(L"GridGroupHeaderEditBox");
      Descendent = DirectUI::Element::FindDescendent(v16, v2);
      v4 = 0LL;
      v5 = Descendent;
      if ( Descendent && (unsigned int)IsSubclassOf<CGridGroupHeaderEditBox>((__int64)Descendent) )
        v4 = v5;
      CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 408);
      if ( v4 )
      {
        *((_QWORD *)this + 52) = v4;
        if ( (int)DirectUI::Element::AddListener(v4, (CGridGroup *)((char *)this + 408)) >= 0 )
        {
          if ( CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 424, v16) >= 0 )
          {
            DirectUI::Element::AddListener(*((DirectUI::Element **)this + 52), (CGridGroup *)((char *)this + 208));
            v10 = (CGridGroupHeaderEditBox *)*((_QWORD *)this + 52);
            ShouldStartUseReducedGroupHeaderSize = LauncherUIHelpers::ShouldStartUseReducedGroupHeaderSize(v12, v11);
            CGridGroupHeaderEditBox::SetSmallHeaderMode(v10, ShouldStartUseReducedGroupHeaderSize);
            GroupHeader = CGridGroup::GetGroupHeader(this);
            DirectUI::Element::AddListener(GroupHeader, (CGridGroup *)((char *)this + 208));
            DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 54));
            SetGadgetFlags(DisplayNode, 1LL, 1LL);
            goto LABEL_10;
          }
        }
        else
        {
          *((_QWORD *)this + 52) = 0LL;
        }
      }
      DirectUI::Element::Destroy(v16, 1);
    }
LABEL_10:
    CGridGroup::_UpdateEditBoxBorder(this);
  }
  if ( !DirectUI::Element::GetParent(*((DirectUI::Element **)this + 54)) )
  {
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 54);
    GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(this);
    DirectUI::Element::Add(GroupHeaderContainer, v6);
  }
  v8 = CGridGroup::GetGroupHeaderContainer(this);
  DUI_SetGadgetZOrder(v8, 0);
  CGridGroup::_UpdateEditBoxSize(this, 0LL);
  CGridGroup::_UpdateEditBoxClass(this);
  if ( *((_QWORD *)this + 52) )
  {
    CGridGroup::_UpdateGroupName(this);
    if ( *((_BYTE *)this + 577) )
    {
      if ( !*((_BYTE *)this + 581) )
        CGridGroup::_FadeInHeaderEditBox((DirectUI::Element **)this);
    }
    v9 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 52));
    DUI_SetGadgetOpacity(v9, 0xE5u);
  }
}
