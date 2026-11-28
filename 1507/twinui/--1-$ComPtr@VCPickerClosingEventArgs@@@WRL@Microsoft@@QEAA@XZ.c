/*
 * XREFs of ??1?$ComPtr@VCPickerClosingEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1803E866C
 * Callers:
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$2 @ 0x1803EB973 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180576CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPickerClosingEventArgs>::~ComPtr<CPickerClosingEventArgs>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result);
  }
  return result;
}
