/*
 * XREFs of ??1?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEAA@XZ @ 0x1803D28F8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CPersistContact_IPersistContact_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803D2376 (_Microsoft--WRL--Details--MakeAndInitialize_CPersistContact_IPersistContact_unsigned_short_const.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPersistContact@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801381B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPersistContact@@U-$InterfaceList@UIPersistStream@@U-$.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPersistContact>::~ComPtr<CPersistContact>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPersistContact,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
