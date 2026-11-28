/*
 * XREFs of ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802EA2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18012CB7C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802E7C40 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1802E7EE0 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802E82B8 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802EAB08 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x1802EAD14 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::OnListenedEvent(
        AccountsSettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  void *v6; // rcx
  AccountsSettingsController *v7; // rcx
  char v8; // dl
  bool v9; // zf
  struct IPopupBase *v10; // rdx
  struct AppInfo *v11; // rcx
  _QWORD *v12; // rax
  AccountsSettingsUI *v13; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v13 = (AccountsSettingsUI *)DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v13)
      && *((_DWORD *)a3 + 8) == 12
      && *(_QWORD *)a3 == *((_QWORD *)this + 5) )
    {
      *((_BYTE *)a3 + 16) = 1;
    }
  }
  if ( *((_DWORD *)a3 + 5) )
    return;
  v6 = (void *)*((_QWORD *)a3 + 1);
  if ( v6 == AccountsSettingsUIEvent::ShowProgress )
  {
    AccountsSettingsController::_ShowProgressUI((AccountsSettingsController *)((char *)this - 48));
LABEL_13:
    *((_BYTE *)a3 + 16) = 1;
    return;
  }
  if ( v6 == AccountsSettingsUIEvent::MaxProgressComplete )
  {
    v7 = (AccountsSettingsController *)((char *)this - 48);
    v8 = 1;
LABEL_12:
    AccountsSettingsController::_ShowAppAccountSettings(v7, v8);
    goto LABEL_13;
  }
  if ( v6 == AccountsSettingsUIEvent::MinProgressComplete )
  {
    v7 = (AccountsSettingsController *)((char *)this - 48);
    if ( !*((_BYTE *)this + 104) )
      goto LABEL_13;
    v8 = *((_BYTE *)this + 105);
    goto LABEL_12;
  }
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingsRetrieved )
  {
    v9 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
    goto LABEL_26;
  }
  v9 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingError )
  {
LABEL_26:
    v12 = (_QWORD *)*((_QWORD *)this + 10);
    v7 = (AccountsSettingsController *)((char *)this - 48);
    v8 = v9;
    *((_BYTE *)this + 105) = v9;
    if ( !*v12 && (**((_QWORD **)this + 11) || !**((_QWORD **)this + 12)) )
    {
      *((_BYTE *)this + 104) = 1;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v13 = (AccountsSettingsUI *)DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v13)
    && a2 == *((struct DirectUI::Element **)this + 6) )
  {
    v10 = (struct IPopupBase *)*((_QWORD *)this + 1);
    v11 = (struct AppInfo *)*((_QWORD *)this + 2);
    v13 = 0LL;
    if ( (int)AccountsSettingsUI::Create(v11, v10, 1, &v13) >= 0 && (int)AccountsSettingsUI::Show(v13, 0LL) < 0 )
      AccountsSettingsUI::Destroy(v13);
    goto LABEL_13;
  }
}
