/*
 * XREFs of ?QueryInterface@CPersistContact2@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D3B30
 * Callers:
 *     ?QueryInterface@CPersistContact2@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158CD0 (-QueryInterface@CPersistContact2@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPersistContact2@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158CE0 (-QueryInterface@CPersistContact2@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@UIPersistContact2@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact2@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D2EE4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803D2EE4.c)
 */

__int64 __fastcall CPersistContact2::QueryInterface(CPersistContact2 *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v4; // r8
  const GUID *v5; // r9
  int CanCastTo; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = this;
    (*(void (__fastcall **)(CPersistContact2 *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<IPersistContact2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact2,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                  (__int64)this,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
