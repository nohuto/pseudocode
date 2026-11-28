/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802E684C
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E61F0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1802E6ACC (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1802E6B94 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802E7C40 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1802E7EE0 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802E82B8 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803B29C0 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(
        SettingsController *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  struct IPopupBase *v4; // rdx
  struct AppInfo *v5; // rcx
  __int64 v6; // r8
  const EVENT_DESCRIPTOR *v7; // rdx
  struct IPopupBase *v8; // rdx
  struct AppInfo *v9; // rcx
  AccountsSettingsUI *v10; // rdi
  AccountsSettingsUI *v11[2]; // [rsp+30h] [rbp-20h] BYREF

  if ( a2 == *((struct DirectUI::Element **)this + 11) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Accounts_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    v4 = (struct IPopupBase *)*((_QWORD *)this + 7);
    v5 = (struct AppInfo *)*((_QWORD *)this + 8);
    v11[0] = 0LL;
    if ( (int)AccountsSettingsUI::Create(v5, v4, 0, v11) >= 0 && (int)AccountsSettingsUI::Show(v11[0], 0LL) < 0 )
      AccountsSettingsUI::Destroy(v11[0]);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Accounts_Stop;
LABEL_27:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 12) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Permissions_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    v8 = (struct IPopupBase *)*((_QWORD *)this + 7);
    v9 = (struct AppInfo *)*((_QWORD *)this + 8);
    v11[0] = 0LL;
    if ( (int)PermissionsUI::Create(v9, v8, v11) >= 0 )
    {
      v10 = v11[0];
      DirectUI::Element::SetVisible(v11[0], 1);
      if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 27) + 272LL))(*((_QWORD *)v10 + 27)) < 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 27) + 296LL))(*((_QWORD *)v10 + 27));
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Permissions_Stop;
      goto LABEL_27;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 13) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_RateAndReview_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    SettingsController::_LaunchRateAndReview(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_RateAndReview_Stop;
      goto LABEL_27;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 14) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_PrivacyPolicy_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_27;
    }
  }
}
