/*
 * XREFs of ??1?$ComPtr@VCContactPickerActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D85C0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CContactPickerActivatedEventArgs_IInspectable_Microsoft::WRL::WeakRef_&___ptr64__::_1_::dtor$0 @ 0x1803D61AA (_Microsoft--WRL--Details--MakeAndInitialize_CContactPickerActivatedEventArgs_IInspectable_Micros.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803DE1D0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1803DE1D0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactPickerActivatedEventArgs>::~ComPtr<CContactPickerActivatedEventArgs>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPickerActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(result);
  }
  return result;
}
