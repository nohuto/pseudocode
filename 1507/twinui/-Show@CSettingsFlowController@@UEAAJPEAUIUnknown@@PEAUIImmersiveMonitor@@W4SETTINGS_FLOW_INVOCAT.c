/*
 * XREFs of ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18045D540
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x18045D234 (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18045D300 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x18045D674 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18045E1FC (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18045E7B4 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1804620F4 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x18046225C (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x180462684 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x18059DC6C (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CSettingsFlowController::Show(
        CSettingsFlowController *a1,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        int a4)
{
  int v8; // esi
  struct IPopupBase *v9; // rdx
  struct IImmersiveMonitor *v10; // rdx
  AccountsSettingsUI *v11; // rdi
  AccountsSettingsUI *v12; // rbx
  struct AppInfo *v14; // [rsp+20h] [rbp-18h] BYREF
  AccountsSettingsUI *v15[2]; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v14);
  v8 = AppInfo::Create(a2, a3, &v14);
  if ( v8 >= 0 )
  {
    v8 = CSettingsFlowController::_EnsureDUI(a1);
    if ( v8 >= 0 )
    {
      if ( a4 == 1 )
      {
        v8 = AccountsSettingsUI::Create(v14, 0LL, 0, v15);
        if ( v8 >= 0 )
        {
          v12 = v15[0];
          v8 = AccountsSettingsUI::Show(v15[0], a3);
          if ( v8 < 0 )
            AccountsSettingsUI::Destroy(v12);
          else
            CSafeElementPtr<SettingsUI>::Assign((__int64)a1 + 32, v12);
        }
      }
      else
      {
        v8 = SettingsUI::Create(v14, v9, v15);
        if ( v8 >= 0 )
        {
          v10 = a3;
          v11 = v15[0];
          v8 = SettingsUI::Show(v15[0], v10);
          if ( v8 < 0 )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 27) + 296LL))(*((_QWORD *)v11 + 27));
          else
            CSafeElementPtr<SettingsUI>::Assign((__int64)a1 + 16, v11);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)&v14);
  return (unsigned int)v8;
}
