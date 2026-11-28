/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802EAB08
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802EA2A0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1802E49E8 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z @ 0x1802E795C (-AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1802E79F0 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802E83AC (-ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1802EA4B0 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1802EA574 (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x1802EA6B0 (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ @ 0x1802EAAEC (-_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1802EB000 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802EB04C (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbp
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // r14
  unsigned int v11; // edx
  bool v12; // zf
  DirectUI::Element *v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // [rsp+20h] [rbp-18h]
  unsigned int v17[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 154) )
    return;
  v4 = (__int64 *)*((_QWORD *)this + 16);
  *((_BYTE *)this + 154) = 1;
  v5 = *v4;
  AccountsSettingsController::_StopTimers(this);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v7 = StrToID(L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v10 = Descendent;
  if ( Descendent )
  {
    v16 = (DirectUI::Element *)*((_QWORD *)this + 14);
    v17[0] = 0;
    DirectUI::Element::StartDefer(v9, v17);
    if ( a2 )
    {
      v11 = (*((_BYTE *)this + 232) != 0) + 11405;
    }
    else
    {
      if ( *((_DWORD *)this + 42) || *((_DWORD *)this + 46) )
      {
        AccountsSettingsUI::AddDescription(*((AccountsSettingsUI **)this + 14), *((const unsigned __int16 **)this + 26));
        AccountsSettingsController::_AddAppAccountProviderElements(this);
        AccountsSettingsController::_AddAppCredentialElements(this);
        if ( !*((_BYTE *)this + 232)
          && *((_BYTE *)this + 156)
          && AccountsSettingsUI::ShowProviderAddAccountLink(
               *((AccountsSettingsUI **)this + 14),
               (struct DirectUI::Element **)this + 12) >= 0 )
        {
          v12 = *((_QWORD *)this + 11) == 0LL;
          v13 = (DirectUI::Element *)*((_QWORD *)this + 12);
          *((_QWORD *)this + 10) = v13;
          if ( v12 )
            *((_QWORD *)this + 11) = v13;
          DirectUI::Element::AddListener(
            v13,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        }
        AccountsSettingsController::_AddAccountCommandElements(this);
        goto LABEL_16;
      }
      v11 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(*((AccountsSettingsUI **)this + 14), v11);
LABEL_16:
    if ( v17[0] )
      DirectUI::Element::EndDefer(v16, v17[0]);
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v10, (unsigned int)(v5 != 0) + 1);
    *(_QWORD *)(*((_QWORD *)this + 14) + 248LL) = *((_QWORD *)this + 11);
    if ( *(_BYTE *)(*((_QWORD *)this + 14) + 241LL) )
    {
      AccountsSettingsController::_SetKeyFocusVisual(this);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 14));
    }
    return;
  }
  v14 = StrToID(L"eApplicationPaneEmpty");
  v15 = DirectUI::Element::FindDescendent(v9, v14);
  if ( v15 )
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v15, 0LL);
}
