/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIScrollButtonContainer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803A3CE8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIScrollButtonContainer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A3DB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_1803A3DB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // r8d
  int IsEqualGUID; // eax
  const GUID *v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r11
  _QWORD *v8; // r10
  __int64 v9; // r11

  if ( *(_DWORD *)a2 == 1138479776
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4]
    || *(_DWORD *)a2 == 196430241
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4] )
  {
    *a3 = a1;
    return 0;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8);
    v3 = 0;
    if ( IsEqualGUID )
    {
      *v6 = v7;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_f1a65999_aef4_4756_bc64_79adacbe9f8b) )
    {
      *v8 = v9 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
  }
  return v3;
}
