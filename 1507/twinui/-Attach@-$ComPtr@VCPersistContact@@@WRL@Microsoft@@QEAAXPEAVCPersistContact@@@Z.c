/*
 * XREFs of ?Attach@?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEAAXPEAVCPersistContact@@@Z @ 0x1803D2BA4
 * Callers:
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D2210 (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationMod.c)
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEBG@Z @ 0x1803D22BC (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPersistContact@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801381B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPersistContact@@U-$InterfaceList@UIPersistStream@@U-$.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPersistContact>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPersistContact,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v4,
               a2);
  *a1 = (__int64)a2;
  return result;
}
