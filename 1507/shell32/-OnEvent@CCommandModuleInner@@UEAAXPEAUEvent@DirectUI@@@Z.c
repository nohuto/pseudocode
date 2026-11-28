/*
 * XREFs of ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180096484 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x180096570 (-_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z.c)
 *     ?ShowHelp@@YAXPEAUIUnknown@@@Z @ 0x18035E7E8 (-ShowHelp@@YAXPEAUIUnknown@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18035EDC0 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x18035EF9C (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 */

void __fastcall CCommandModuleInner::OnEvent(struct IUnknown **this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  __int64 v5; // rdx
  unsigned __int16 v6; // bx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  struct _GUID v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 (*v14)(void); // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v14 = DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v14)
      || !DirectUI::Element::GetID(*(DirectUI::Element **)a2) )
    {
      goto LABEL_19;
    }
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"HelpButton", v5) )
    {
      ShowHelp(this[26]);
LABEL_15:
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_19;
    }
    v6 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v6 != (unsigned __int16)StrToID(L"PreviewButton", v7) )
    {
      v9 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v9 != (unsigned __int16)StrToID(L"OverflowButton", v10) )
        goto LABEL_19;
      v11 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
      CCommandModuleInner::_ShowOverflowMenu((CCommandModuleInner *)this, Descendent);
      goto LABEL_15;
    }
    if ( GetKeyState(16) >= 0 )
    {
      v13 = EP_PreviewPane;
      if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                            (CCommandModuleInner *)this,
                            L"ReadingPaneSizer_Visible",
                            (struct _GUID *)&POLID_NoReadingPane,
                            &v13) )
        goto LABEL_15;
      v8 = L"ReadingPaneSizer_Visible";
    }
    else
    {
      v13 = EP_DetailsPane;
      if ( !(unsigned int)CCommandModuleInner::_CanShowPane(
                            (CCommandModuleInner *)this,
                            L"PreviewPaneSizer_Visible",
                            (struct _GUID *)&POLID_NoPreviewPane,
                            &v13) )
        goto LABEL_15;
      v8 = L"PreviewPaneSizer_Visible";
    }
    CCommandModuleInner::_TogglePane((CCommandModuleInner *)this, v8);
    goto LABEL_15;
  }
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v14 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v14) )
    {
      CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)this, 1);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
LABEL_19:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
