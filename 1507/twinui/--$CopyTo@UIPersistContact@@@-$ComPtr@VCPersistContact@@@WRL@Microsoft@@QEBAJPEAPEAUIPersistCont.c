/*
 * XREFs of ??$CopyTo@UIPersistContact@@@?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEBAJPEAPEAUIPersistContact@@@Z @ 0x1803D1A40
 * Callers:
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D2210 (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationMod.c)
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEBG@Z @ 0x1803D22BC (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPersistContact@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D2E60 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803D2E60.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPersistContact>::CopyTo<IPersistContact>(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // r8
  int CanCastTo; // esi
  _QWORD *v6; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_9c19fa90_00e1_4253_8591_46f9b8d30c99, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistContact,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                  v2,
                  v3);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)CanCastTo;
}
