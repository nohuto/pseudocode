/*
 * XREFs of ?_Show@CUninstallFlyout@@AEAAJXZ @ 0x1802C6E7C
 * Callers:
 *     ?Show@CUninstallFlyout@@UEAAJPEAUHWND__@@UtagRECT@@W4FLYOUT_PLACEMENT@@IPEAPEAUIShellItem@@PEAUIImmersiveAppUninstallFlyoutSink@@@Z @ 0x1802C5960 (-Show@CUninstallFlyout@@UEAAJPEAUHWND__@@UtagRECT@@W4FLYOUT_PLACEMENT@@IPEAPEAUIShellItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddPopupCommands@CUninstallFlyout@@AEAAJXZ @ 0x1802C59F8 (-_AddPopupCommands@CUninstallFlyout@@AEAAJXZ.c)
 *     ?_SetDUIAccName@CUninstallFlyout@@AEAAJXZ @ 0x1802C6830 (-_SetDUIAccName@CUninstallFlyout@@AEAAJXZ.c)
 *     ?_SetDUIContent@CUninstallFlyout@@AEAAJXZ @ 0x1802C695C (-_SetDUIContent@CUninstallFlyout@@AEAAJXZ.c)
 *     ?_SetFlyoutMonitor@CUninstallFlyout@@AEAAJXZ @ 0x1802C6D30 (-_SetFlyoutMonitor@CUninstallFlyout@@AEAAJXZ.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVAccountsSettingsController@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802F31E4 (--$Make@UComObject@-1---$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWi.c)
 */

__int64 __fastcall CUninstallFlyout::_Show(CUninstallFlyout *this)
{
  int v2; // ebx
  HWND v3; // r12
  DWORD CurrentProcessId; // eax
  LPVOID v5; // rsi
  _QWORD *v6; // r15
  __int64 v7; // rsi
  __int64 *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z; // rax
  volatile int *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwProcessId; // [rsp+98h] [rbp+48h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+58h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 >= 0 )
  {
    v3 = (HWND)*((_QWORD *)this + 4);
    GetWindowThreadProcessId(v3, &dwProcessId);
    CurrentProcessId = GetCurrentProcessId();
    v5 = ppv;
    v6 = (_QWORD *)((char *)this + 56);
    if ( CurrentProcessId != dwProcessId )
      v3 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
    v2 = (*(__int64 (__fastcall **)(LPVOID, HWND, char *, _QWORD, char *))(*(_QWORD *)v5 + 48LL))(
           v5,
           v3,
           (char *)this + 40,
           *((unsigned int *)this + 43),
           (char *)this + 56);
    if ( v2 >= 0 )
    {
      v2 = CUninstallFlyout::_SetDUIAccName(this);
      if ( v2 >= 0 )
      {
        v2 = CUninstallFlyout::_AddPopupCommands(this);
        if ( v2 >= 0 )
        {
          v2 = CUninstallFlyout::_SetDUIContent((DirectUI::Element **)this);
          if ( v2 >= 0 )
          {
            if ( *((HWND *)this + 4) != v3 )
              v2 = CUninstallFlyout::_SetFlyoutMonitor(this);
            if ( v2 >= 0 )
            {
              v7 = *v6;
              *(_QWORD *)&v13 = CUninstallFlyout::_OnDismissEvent;
              DWORD2(v13) = 0;
              v14 = v13;
              *(_QWORD *)&v13 = this;
              UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = (__int64 *)___Make_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z(&v17, &v13, &v14);
              v10 = *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z;
              *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = 0LL;
              v11 = v17;
              *(_QWORD *)&v13 = v10;
              if ( v17 )
              {
                v17 = 0LL;
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                  v11,
                  v9);
              }
              v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 168LL))(v7, v10);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              if ( v2 >= 0 )
              {
                v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 272LL))(*v6);
                if ( v2 < 0 )
                  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 168LL))(*v6, 0LL);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
