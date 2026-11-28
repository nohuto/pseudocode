/*
 * XREFs of ??1?$ComPtr@VCContactInstantMessageField@@@WRL@Microsoft@@QEAA@XZ @ 0x1803CC44C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CContactInstantMessageField_Windows::ApplicationModel::Contacts::IContactInstantMessageField_enum_Windows::ApplicationModel::Contacts::ContactFieldCategory_&___ptr64_HSTRING_______ptr64_&___ptr64_HSTRING_______ptr64_HSTRING_______ptr64_Windows::Foundation::IUriRuntimeClass_____ptr64__::_1_::dtor$0 @ 0x1803CBD79 (_Microsoft--WRL--Details--MakeAndInitialize_CContactInstantMessageField_Windows--ApplicationMode.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CContactLocationField_Windows::ApplicationModel::Contacts::IContactLocationField_enum_Windows::ApplicationModel::Contacts::ContactFieldCategory_&___ptr64_HSTRING_______ptr64_&___ptr64_HSTRING_______ptr64_&___ptr64_HSTRING_______ptr64_&___ptr64_HSTRING_______ptr64_&___ptr64_HSTRING_______ptr64_&___ptr64_HSTRING_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803CBEB4 (_Microsoft--WRL--Details--MakeAndInitialize_CContactLocationField_Windows--ApplicationModel--Con.c)
 *     _CPersistContact::_LoadLocationField_::_1_::dtor$5 @ 0x1803D466A (_CPersistContact--_LoadLocationField_--_1_--dtor$5.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803CD6A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1803CD6A0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactInstantMessageField>::~ComPtr<CContactInstantMessageField>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result);
  }
  return result;
}
