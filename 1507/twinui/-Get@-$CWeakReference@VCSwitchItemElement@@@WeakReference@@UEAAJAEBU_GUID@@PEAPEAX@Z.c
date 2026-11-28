/*
 * XREFs of ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180087980
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x180087A70 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x180087E74 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall WeakReference::CWeakReference<CSwitchItemElement>::Get(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(__int64, const GUID *, _QWORD *); // rdi
  __int64 (__fastcall *v5)(__int64, const GUID *, _QWORD *); // rsi
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  int CanCastTo; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall ****)(__int64, const GUID *, _QWORD *))(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v5 = **v3;
  if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v7 = v3;
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *)))(*v3)[1])(v3);
      CanCastTo = 0;
    }
    else
    {
      if ( *(_DWORD *)a2 == 1138479776
        && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
        && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
        && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4]
        || InlineIsEqualGUID(v6, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        *v7 = v3;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      v3 + 25,
                      a2,
                      v7);
        if ( CanCastTo < 0 )
          goto LABEL_5;
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    }
  }
  else
  {
    CanCastTo = v5(*(_QWORD *)(a1 + 16), (const GUID *)a2, a3);
  }
LABEL_5:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)CanCastTo);
  return (unsigned int)CanCastTo;
}
