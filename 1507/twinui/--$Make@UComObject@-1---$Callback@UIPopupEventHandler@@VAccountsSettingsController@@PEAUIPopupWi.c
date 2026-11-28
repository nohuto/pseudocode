/*
 * XREFs of ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVAccountsSettingsController@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802F31E4
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x1801CBAF0 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 *     ?ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ @ 0x18029754C (-ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ.c)
 *     ?_Show@CUninstallFlyout@@AEAAJXZ @ 0x1802C6E7C (-_Show@CUninstallFlyout@@AEAAJXZ.c)
 *     ?_Show@CResizeFlyout@@AEAAJXZ @ 0x1802F3D5C (-_Show@CResizeFlyout@@AEAAJXZ.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x18033A66C (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow.c)
 *     ??$Callback@UIPopupEventHandler@@VCLauncherSettingsUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCLauncherSettingsUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180452084 (--$Callback@UIPopupEventHandler@@VCLauncherSettingsUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18045F4E8 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180463038 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C4604 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 */

__int64 *__fastcall ___Make_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3)
{
  char *v6; // rax
  char *v7; // rbx
  __int128 v8; // xmm6
  __int64 v9; // rdi
  volatile int *v10; // rdx

  *a1 = 0LL;
  v6 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = &`Microsoft::WRL::Callback<IPopupEventHandler,CMobileBroadbandHelper,IPopupWindow *>'::`2'::ComObject::`vftable';
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v10);
    *a1 = (__int64)v7;
  }
  return a1;
}
