/*
 * XREFs of ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_a74800149c845e99b48073744b719476_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_a74800149c845e99b48073744b719476_@@@Z @ 0x1800F0F50
 * Callers:
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z @ 0x1800F0ED4 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevi.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_a74800149c845e99b48073744b719476_@@$0?0PEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePosture@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVDevicePostureChangedArgs@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@2345@@234@@Foundation@Windows@@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_a74800149c845e99b48073744b719476_@@@Z @ 0x18036D5A0 (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$_ea_18036D5A0.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a74800149c845e99b48073744b719476_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 *result; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    v4 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::IDevicePosture *>,Windows::Foundation::Internal::AggregateType<Windows::UI::Internal::Input::DevicePostureChangedArgs *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>>::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a74800149c845e99b48073744b719476_,-1,Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,Microsoft::WRL::FtmBase>,_lambda_a74800149c845e99b48073744b719476_,-1,Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *>(
           v5,
           a2);
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  result = a1;
  *a1 = v4;
  return result;
}
