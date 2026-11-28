/*
 * XREFs of ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081170
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x18007E360 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIGlyphButton@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DD30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@U-$InterfaceLis.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DEA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E150 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_18007E150.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A22E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WR.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A65D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180395E04 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIInputEa.c)
 */

__int64 __fastcall WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD **v3; // rsi
  __int64 (__fastcall *v5)(__int64, const GUID *, _QWORD *); // rbx
  int v6; // ebx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  const GUID *v9; // rcx
  int Interface; // eax
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  const GUID *v14; // rcx
  _QWORD **v15; // rsi
  const GUID *v16; // rcx
  _QWORD **v17; // rsi
  _QWORD *v18; // r8
  int CanCastTo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD ***)(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v5 = (__int64 (__fastcall *)(__int64, const GUID *, _QWORD *))**v3;
  if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v6 = 0;
    *a3 = 0LL;
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
LABEL_20:
      *v8 = v3;
      goto LABEL_13;
    }
    if ( *(_DWORD *)a2 == 1138479776
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
    {
      *v8 = v3;
    }
    else if ( InlineIsEqualGUID(v7, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
      *v8 = v3;
    }
    else
    {
      v15 = v3 + 25;
      if ( !InlineIsEqualGUID(v9, &GUID_71010444_c43d_42d5_9471_ce086b656008) )
      {
        v17 = v15 + 1;
        if ( InlineIsEqualGUID(v16, &GUID_dcaa9d90_42a2_4083_8bd0_8a0e0e4f25d0) )
        {
          *v18 = v17;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                        v17 + 1,
                        a2);
        }
        v6 = CanCastTo;
        if ( CanCastTo < 0 )
          goto LABEL_14;
        v3 = (_QWORD **)*v18;
        goto LABEL_13;
      }
      *v8 = v15;
    }
LABEL_12:
    v3 = (_QWORD **)*v8;
LABEL_13:
    ((void (__fastcall *)(_QWORD **))(*v3)[1])(v3);
    goto LABEL_14;
  }
  if ( (char *)v5 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v6 = 0;
    *a3 = 0LL;
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
      goto LABEL_20;
    if ( *(_DWORD *)a2 == 1138479776
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
    {
      *v8 = v3;
    }
    else if ( InlineIsEqualGUID(v12, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
      *v8 = v3;
    }
    else
    {
      v6 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
             v3 + 25,
             a2,
             v8);
      if ( v6 < 0 )
        goto LABEL_14;
    }
    goto LABEL_12;
  }
  if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v6 = 0;
    *a3 = 0LL;
    if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( *(_DWORD *)a2 == 1138479776
        && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
        && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
        && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
      {
        *v8 = v3;
      }
      else if ( InlineIsEqualGUID(v13, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        *v8 = v3;
      }
      else
      {
        if ( !InlineIsEqualGUID(v14, &GUID_f85ba9ec_771f_4806_ba39_f860056371e5) )
        {
          v6 = -2147467262;
          goto LABEL_14;
        }
        *v8 = v3 + 25;
      }
      v3 = (_QWORD **)*v8;
      goto LABEL_13;
    }
    goto LABEL_20;
  }
  if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v3,
                  (const GUID *)a2,
                  a3);
LABEL_18:
    v6 = Interface;
    goto LABEL_14;
  }
  if ( v5 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             (__int64)v3,
             (const GUID *)a2,
             a3);
      goto LABEL_14;
    }
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v3,
             a2,
             a3);
      goto LABEL_14;
    }
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v3,
             a2,
             a3);
      goto LABEL_14;
    }
    Interface = v5((__int64)v3, (const GUID *)a2, a3);
    goto LABEL_18;
  }
  v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
         (__int64)v3,
         (const GUID *)a2,
         a3);
LABEL_14:
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
