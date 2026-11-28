/*
 * XREFs of ??1?$ComPtr@VCContactInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1803B95CC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CContactInformation_Windows::ApplicationModel::Contacts::IContactInformation_unsigned_short_const_____ptr64_&___ptr64_unsigned_short_const_____ptr64_&___ptr64_Windows::Foundation::Collections::IVector_Windows::ApplicationModel::Contacts::IContactField_____ptr64______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803B2B2F (_Microsoft--WRL--Details--MakeAndInitialize_CContactInformation_Windows--ApplicationModel--Conta.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactInformation@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C6690 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactInformation@Contacts@ApplicationM_ea_1803C6690.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactInformation>::~ComPtr<CContactInformation>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result + 16);
  }
  return result;
}
