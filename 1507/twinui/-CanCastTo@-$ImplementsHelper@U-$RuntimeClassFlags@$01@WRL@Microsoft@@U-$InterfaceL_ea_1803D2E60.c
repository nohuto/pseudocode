/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIPersistContact@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D2E60
 * Callers:
 *     ??$CopyTo@UIPersistContact@@@?$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEBAJPEAPEAUIPersistContact@@@Z @ 0x1803D1A40 (--$CopyTo@UIPersistContact@@@-$ComPtr@VCPersistContact@@@WRL@Microsoft@@QEBAJPEAPEAUIPersistCont.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPersistContact@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@U?$ChainInterfaces@U?$MixIn@VCPersistContact@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D3BC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPersistContact@@U-$InterfaceList@_ea_1803D3BC0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ??$CanCastTo@VCMarshalByValue@@@?$InterfaceTraits@UIMarshal@@@Details@WRL@Microsoft@@SA_NPEAVCMarshalByValue@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D1A0C (--$CanCastTo@VCMarshalByValue@@@-$InterfaceTraits@UIMarshal@@@Details@WRL@Microsoft@@SA_NPEAVCMa.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistContact,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  const GUID *v9; // r11
  __int64 v10; // rax

  if ( InlineIsEqualGUID(a2, &GUID_9c19fa90_00e1_4253_8591_46f9b8d30c99) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_00000109_0000_0000_c000_000000000046) )
    {
      *v6 = v8;
    }
    else
    {
      if ( v8 == -8 )
        v10 = v7;
      else
        v10 = v8 - 8;
      if ( v10 )
        v7 = v10 + 24;
      LODWORD(v7) = Microsoft::WRL::Details::InterfaceTraits<IMarshal>::CanCastTo<CMarshalByValue>(v7, v9) == 0
                  ? 0x80004002
                  : 0;
    }
    return (unsigned int)v7;
  }
}
