/*
 * XREFs of ??1?$ComPtr@VCContactField@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE110
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CStartExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180165469 (_Microsoft--WRL--Details--MakeAndInitialize_CStartExperienceManager_IInspectable_IServiceProvide.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CContactField_Windows::ApplicationModel::Contacts::IContactField_enum_Windows::ApplicationModel::Contacts::ContactFieldType_&___ptr64_enum_Windows::ApplicationModel::Contacts::ContactFieldCategory_&___ptr64_HSTRING_______ptr64__::_1_::dtor$0 @ 0x1803D1EF9 (_Microsoft--WRL--Details--MakeAndInitialize_CContactField_Windows--ApplicationModel--Contacts--I.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CContactField_Windows::ApplicationModel::Contacts::IContactField_HSTRING_______ptr64_enum_Windows::ApplicationModel::Contacts::ContactFieldCategory_&___ptr64_HSTRING_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803D200A (_Microsoft--WRL--Details--MakeAndInitialize_CContactField_Windows--ApplicationModel_ea_1803D200A.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B9A40 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr<CContactField>::~ComPtr<CContactField>(
        volatile signed __int64 **a1,
        volatile int *a2)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
                                        result,
                                        a2);
  }
  return result;
}
