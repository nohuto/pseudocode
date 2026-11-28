/*
 * XREFs of ??1?$ComPtr@VCFileSavePicker@@@WRL@Microsoft@@QEAA@XZ @ 0x180400B78
 * Callers:
 *     __lambda_87c2cea636b0db3d06f60e1d127ba3a1_::operator()_::_1_::dtor$0 @ 0x1804017CF (__lambda_87c2cea636b0db3d06f60e1d127ba3a1_--operator()_--_1_--dtor$0.c)
 *     __lambda_9e0236efba1bc8769df24df7c49b0797_::operator()_::_1_::dtor$0 @ 0x18040193B (__lambda_9e0236efba1bc8769df24df7c49b0797_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040AEA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSaveP_ea_18040AEA0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileSavePicker>::~ComPtr<CFileSavePicker>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result + 16);
  }
  return result;
}
