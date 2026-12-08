/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z
 * Callers:
 *     ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 * Callees:
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_a74800149c845e99b48073744b719476_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_a74800149c845e99b48073744b719476_@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,CImmersiveWindowMessageService *,long (CImmersiveWindowMessageService::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v4; // rax
  const char *v5; // r9
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v8; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING_HEADER v10; // [rsp+78h] [rbp+10h] BYREF

  v10.Reserved.Reserved1 = (PVOID)*a2;
  v7 = *a3;
  v4 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(&v8, &v10, &v7);
  Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a74800149c845e99b48073744b719476_>(
    a1,
    v4);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      85LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
      v5);
  }
  return a1;
}
