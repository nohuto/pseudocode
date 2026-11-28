/*
 * XREFs of ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 *     ?AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z @ 0x180430720 (-AddItem@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_ADDITEM_OPTIONS@@@Z.c)
 *     ?Invoke@CBasketActionBar@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804314F0 (-Invoke@CBasketActionBar@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO.c)
 *     ?RemoveItem@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z @ 0x180432F90 (-RemoveItem@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetButtonText@CBasketActionBar@@UEAAJPEBG@Z @ 0x1804332E0 (-SetButtonText@CBasketActionBar@@UEAAJPEBG@Z.c)
 *     ?SetCurrentLocation@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z @ 0x180433600 (-SetCurrentLocation@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetEnabled@CBasketActionBar@@UEAAJ_N@Z @ 0x180433670 (-SetEnabled@CBasketActionBar@@UEAAJ_N@Z.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJXZ@Z @ 0x18042FF24 (--$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarC.c)
 *     ?_ContentTransitionCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@0@Z @ 0x18043485C (-_ContentTransitionCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@0@Z.c)
 *     ?_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x180434958 (-_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924 (-_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA-AW4ACTIONBAR_LAYOUT_TYPE@@XZ.c)
 *     ?_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z @ 0x180436790 (-_IsBasketEmpty@CBasketActionBar@@AEAAJPEA_N@Z.c)
 *     ?_SetFloatingBarAnchorClass@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180436B78 (-_SetFloatingBarAnchorClass@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 */

__int64 __fastcall CBasketActionBar::_UpdateUIState(CBasketActionBar *this)
{
  DirectUI::Element *v2; // rcx
  int IsBasketEmpty; // ebx
  CBasketActionBar *v4; // rcx
  char v5; // bp
  const unsigned __int16 **v6; // rax
  const unsigned __int16 *v7; // r12
  struct DirectUI::Element *v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // r14
  int v12; // edi
  bool v13; // dl
  DirectUI::Element *v14; // rcx
  int LayoutTypeForCurrentViewStateAndWidth; // eax
  bool v16; // dl
  struct DirectUI::Element *v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 84);
  if ( !v2 )
    return (unsigned int)-2147467259;
  IsBasketEmpty = 0;
  if ( !*((_BYTE *)this + 916) )
  {
    v16 = 0;
    goto LABEL_28;
  }
  IsBasketEmpty = CBasketActionBar::_IsBasketEmpty(this, (bool *)&v18);
  if ( IsBasketEmpty < 0 )
    return (unsigned int)IsBasketEmpty;
  v5 = (char)v18;
  if ( (_BYTE)v18 && DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 76)) )
    CObjectWithControllerCallback::_Callback<IBasketActionBarCallback>(
      (__int64)this + 24,
      (__int64 (__fastcall *)(__int64)) Windows::ApplicationModel::Contacts::IContact::`vcall'{48,{flat}});
  if ( (*((_BYTE *)this + 588) & 0x10) == 0 )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 84);
    v16 = v5 == 0;
LABEL_28:
    DirectUI::Element::SetEnabled(v2, v16);
    return (unsigned int)IsBasketEmpty;
  }
  v6 = (const unsigned __int16 **)((char *)this + 864);
  if ( !v5 )
    v6 = (const unsigned __int16 **)((char *)this + 888);
  v7 = *v6;
  if ( *((_BYTE *)this + 917) != v5 )
  {
    v8 = (struct DirectUI::Element *)*((_QWORD *)this + 88);
    *((_BYTE *)this + 917) = v5;
    if ( v8 )
    {
      if ( (int)CBasketActionBar::_CreateAndAddFolderCommitButton(v4, v8, &v18) >= 0 )
      {
        v9 = StrToID(L"CommitButton");
        Descendent = DirectUI::Element::FindDescendent(v18, v9);
        v11 = (__int64)Descendent;
        if ( Descendent )
        {
          if ( (int)DirectUI::Element::SetContentString(Descendent, v7) >= 0 )
          {
            v12 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 84) + 272LL))(*((_QWORD *)this + 84));
            if ( (int)CBasketActionBar::_ContentTransitionCommitButton(
                        this,
                        *((struct DirectUI::Element **)this + 84),
                        v18) >= 0 )
            {
              if ( v12 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
              IsBasketEmpty = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                                (__int64)this + 664,
                                v11,
                                (__int64)this + 16);
              if ( IsBasketEmpty >= 0 )
                goto LABEL_21;
            }
          }
        }
        DirectUI::Element::Destroy(v18, 1);
      }
    }
  }
  IsBasketEmpty = DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 84), v7);
LABEL_21:
  if ( v5 )
    v13 = (unsigned int)CObjectWithControllerCallback::_Callback<IBasketActionBarCallback>(
                          (__int64)this + 24,
                          (__int64 (__fastcall *)(__int64)) Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}}) == 0;
  else
    v13 = 1;
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 84), v13);
  if ( (*((_BYTE *)this + 588) & 0x50) == 0x50 )
  {
    v14 = (DirectUI::Element *)*((_QWORD *)this + 23);
    if ( v14 )
    {
      DirectUI::Element::SetLayoutPos(v14, v5 != 0 ? -3 : -1);
      LayoutTypeForCurrentViewStateAndWidth = CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth((_DWORD *)this + 4);
      CBasketActionBar::_SetFloatingBarAnchorClass((__int64)this, LayoutTypeForCurrentViewStateAndWidth, v5);
    }
  }
  return (unsigned int)IsBasketEmpty;
}
