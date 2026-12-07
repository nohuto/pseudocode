/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ
 *     ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  __int64 v9; // rbx
  struct DirectUI::Element *v10; // r14
  unsigned int v11; // edx
  bool v12; // zf
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  __int64 v16; // [rsp+20h] [rbp-18h]
  _DWORD v17[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 154) )
  {
    return;
  }
  v4 = (__int64 *)*((_QWORD *)this + 16);
  *((_BYTE *)this + 154) = 1;
  v5 = *v4;
  AccountsSettingsController::_StopTimers(this);
  v6 = *((_QWORD *)this + 14);
  v7 = StrToID((__int64)L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  v9 = *((_QWORD *)this + 14);
  v10 = (struct DirectUI::Element *)Descendent;
  if ( Descendent )
  {
    v16 = *((_QWORD *)this + 14);
    v17[0] = 0;
    DirectUI::Element::StartDefer(v9, (__int64)v17);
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
          && (int)AccountsSettingsUI::ShowProviderAddAccountLink(
                    *((AccountsSettingsUI **)this + 14),
                    (struct DirectUI::Element **)this + 12) >= 0 )
        {
          v12 = *((_QWORD *)this + 11) == 0LL;
          v13 = *((_QWORD *)this + 12);
          *((_QWORD *)this + 10) = v13;
          if ( v12 )
          {
            *((_QWORD *)this + 11) = v13;
          }
          DirectUI::Element::AddListener(
            v13,
            ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
        }
        AccountsSettingsController::_AddAccountCommandElements(this);
        goto LABEL_16;
      }
      v11 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(*((AccountsSettingsUI **)this + 14), v11);
LABEL_16:
    if ( v17[0] )
    {
      DirectUI::Element::EndDefer(v16);
    }
    AccountsSettingsController::_TransitionApplicationPaneContent((__int64)this, v10, (v5 != 0) + 1);
    *(_QWORD *)(*((_QWORD *)this + 14) + 248LL) = *((_QWORD *)this + 11);
    if ( *(_BYTE *)(*((_QWORD *)this + 14) + 241LL) )
    {
      AccountsSettingsController::_SetKeyFocusVisual(this);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 14));
    }
    return;
  }
  v14 = StrToID((__int64)L"eApplicationPaneEmpty");
  v15 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v9, v14);
  if ( v15 )
  {
    AccountsSettingsController::_TransitionApplicationPaneContent((__int64)this, v15, 0);
  }
}
