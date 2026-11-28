/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180463BD0
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180463350 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18010F9CC (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x180461EDC (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x180462644 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1804634F0 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1804635BC (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x1804636DC (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x1804637FC (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ @ 0x180463BB4 (-_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x180464048 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180464090 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, char a2)
{
  _QWORD *v4; // rax
  bool v5; // bp
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // r14
  DirectUI::Element *v9; // rcx
  unsigned int v10; // edx
  const unsigned __int16 *v11; // rbx
  DirectUI::Element *v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rsi
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // [rsp+20h] [rbp-28h]
  unsigned int v20[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 154) )
    return;
  v4 = (_QWORD *)*((_QWORD *)this + 16);
  *((_BYTE *)this + 154) = 1;
  v5 = *v4 != 0LL;
  AccountsSettingsController::_StopTimers(this);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v7 = StrToID(L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  if ( Descendent )
  {
    v9 = (DirectUI::Element *)*((_QWORD *)this + 14);
    v19 = v9;
    v20[0] = 0;
    DirectUI::Element::StartDefer(v9, v20);
    if ( a2 )
    {
      v10 = (*((_BYTE *)this + 232) != 0) + 11405;
    }
    else
    {
      if ( *((_DWORD *)this + 42) || *((_DWORD *)this + 46) )
      {
        v11 = (const unsigned __int16 *)*((_QWORD *)this + 26);
        v12 = (DirectUI::Element *)*((_QWORD *)this + 14);
        if ( v11 )
        {
          if ( *v11 )
          {
            v13 = StrToID(L"eDescriptionText");
            v14 = DirectUI::Element::FindDescendent(v12, v13);
            v15 = v14;
            if ( v14 )
            {
              if ( (int)DUI_SetElementTextAndAccName(v14, v11, 0LL) >= 0 )
                DirectUI::Element::SetLayoutPos(v15, 1);
            }
          }
        }
        AccountsSettingsController::_AddAppAccountProviderElements(this);
        AccountsSettingsController::_AddAppCredentialElements(this);
        AccountsSettingsController::_AddProviderAddAccountLink(this);
        AccountsSettingsController::_AddAccountCommandElements(this);
        goto LABEL_15;
      }
      v10 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(*((AccountsSettingsUI **)this + 14), v10);
LABEL_15:
    if ( v20[0] )
      DirectUI::Element::EndDefer(v19, v20[0]);
    AccountsSettingsController::_TransitionApplicationPaneContent(this, Descendent, (unsigned int)v5 + 1);
    *(_QWORD *)(*((_QWORD *)this + 14) + 240LL) = *((_QWORD *)this + 11);
    if ( *(_BYTE *)(*((_QWORD *)this + 14) + 233LL) )
    {
      AccountsSettingsController::_SetKeyFocusVisual(this);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 14));
    }
    return;
  }
  v16 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v17 = StrToID(L"eApplicationPaneEmpty");
  v18 = DirectUI::Element::FindDescendent(v16, v17);
  if ( v18 )
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v18, 0LL);
}
