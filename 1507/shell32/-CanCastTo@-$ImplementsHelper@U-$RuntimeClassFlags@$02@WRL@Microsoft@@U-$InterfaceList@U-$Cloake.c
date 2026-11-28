/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@VCWrlLightweightHandlerServer@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIConfigureWindowFactory@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICoreWindowFactoryPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1805779C0
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveWindowFactoryBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveWindowFactoryBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180577528 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveWindowFactoryBase@@VNil@Details@WRL@Microso.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // r10
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  unsigned int v9; // r11d
  __int64 v10; // rax
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  unsigned int v15; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    result = 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_00000018_0000_0000_c000_000000000046) )
    {
      v10 = v8 + 32;
LABEL_5:
      *v7 = v10;
      return 0LL;
    }
    result = v9;
  }
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(v5, &GUID_601d51e3_801e_49c9_bbfa_fe29a662aead) )
  {
    *v12 = v13;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v11, &GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11) )
  {
    v10 = v14 + 8;
    goto LABEL_5;
  }
  return v15;
}
