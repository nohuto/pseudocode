/*
 * XREFs of ?ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ @ 0x18029754C
 * Callers:
 *     ?ShowMobileBroadbandWarning@CStartMenuApps@@UEAAJXZ @ 0x18028C750 (-ShowMobileBroadbandWarning@CStartMenuApps@@UEAAJXZ.c)
 *     ?ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ @ 0x1802918B0 (-ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Dismiss@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010BFDC (-_Dismiss@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddPopupCommands@CMobileBroadbandHelper@@AEAAJXZ @ 0x1802976FC (-_AddPopupCommands@CMobileBroadbandHelper@@AEAAJXZ.c)
 *     ?_SetDUIContent@CMobileBroadbandHelper@@AEAAJXZ @ 0x180297808 (-_SetDUIContent@CMobileBroadbandHelper@@AEAAJXZ.c)
 *     ?_SetTitle@CMobileBroadbandHelper@@AEAAJXZ @ 0x1802978A4 (-_SetTitle@CMobileBroadbandHelper@@AEAAJXZ.c)
 *     ?_SetWarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAAXXZ @ 0x18029794C (-_SetWarningShownForCurrentBillingCycle@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@AEAPEAV5@AEAP85@EAAJ1@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@23@PEAVAccountsSettingsController@@P85@EAAJPEAUIPopupWindow@@@Z@Z@@12@AEAPEAVAccountsSettingsController@@AEAP84@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802F31E4 (--$Make@UComObject@-1---$Callback@UIPopupEventHandler@@VAccountsSettingsController@@PEAUIPopupWi.c)
 */

__int64 __fastcall CMobileBroadbandHelper::ShowWarningDialog(CMobileBroadbandHelper *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  _QWORD *v4; // r14
  __int64 v5; // r15
  __int64 *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 (__fastcall *v11)(CMobileBroadbandHelper *__hidden, struct IPopupWindow *, struct IPopupCommand *); // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  CMobileBroadbandHelper *v15; // [rsp+88h] [rbp+48h] BYREF

  CMobileBroadbandHelper::_Dismiss(this);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 < 0 )
    goto LABEL_12;
  v3 = ppv;
  v4 = (_QWORD *)((char *)this + 32);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 4);
  v2 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v3 + 80LL))(v3, (char *)this + 32);
  if ( v2 < 0 )
    goto LABEL_12;
  v2 = CMobileBroadbandHelper::_SetTitle(this);
  if ( v2 < 0 )
    goto LABEL_12;
  v2 = CMobileBroadbandHelper::_SetDUIContent(this);
  if ( v2 < 0 )
    goto LABEL_12;
  v2 = CMobileBroadbandHelper::_AddPopupCommands(this);
  if ( v2 < 0 )
    goto LABEL_12;
  v12 = 0;
  v5 = *v4;
  v11 = CMobileBroadbandHelper::_OnDismissCommandHandler;
  v15 = this;
  UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = (__int64 *)___Make_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z(&v14, &v15, &v11);
  v8 = *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z;
  *UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z_AEAPEAV5_AEAP85_EAAJ1_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupEventHandler__VAccountsSettingsController__PEAUIPopupWindow___WRL_Microsoft__YA_AV__ComPtr_UIPopupEventHandler___23_PEAVAccountsSettingsController__P85_EAAJPEAUIPopupWindow___Z_Z__12_AEAPEAVAccountsSettingsController__AEAP84_EAAJPEAUIPopupWindow___Z_Z = 0LL;
  v9 = v14;
  v15 = (CMobileBroadbandHelper *)v8;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v7);
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 168LL))(v5, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 272LL))(*v4), v2 < 0)
    && (v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 168LL))(*v4, 0LL), v2 < 0) )
  {
LABEL_12:
    CMobileBroadbandHelper::_Dismiss(this);
  }
  else
  {
    CMobileBroadbandHelper::_SetWarningShownForCurrentBillingCycle(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
