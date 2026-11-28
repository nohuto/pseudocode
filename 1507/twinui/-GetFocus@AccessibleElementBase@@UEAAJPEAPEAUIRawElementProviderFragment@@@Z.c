/*
 * XREFs of ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x18007E560
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIGlyphButton@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DD30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@U-$InterfaceLis.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DEA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E150 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_18007E150.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A22E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WR.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A65D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180393088 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180395E04 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIInputEa.c)
 */

__int64 __fastcall AccessibleElementBase::GetFocus(
        AccessibleElementBase *this,
        struct IRawElementProviderFragment **a2)
{
  _QWORD *v2; // rbx
  struct IRawElementProviderFragment **v3; // r12
  __int64 (__fastcall *v4)(_QWORD *, GUID *, _QWORD ***); // rdi
  _QWORD **v5; // rbx
  __int64 (__fastcall *v6)(__int64, const GUID *, _QWORD *); // rdi
  int CanCastTo; // esi
  _QWORD **v8; // rbx
  _QWORD **v9; // rbx
  int v10; // eax
  int v11; // r14d
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  __int64 (__fastcall *v14)(); // rbx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(); // rbx
  __int64 *v17; // rax
  bool v18; // r14
  __int64 (__fastcall *v19)(); // rbx
  __int64 v20; // rbx
  int *v21; // rax
  __int64 *v22; // rcx
  __int64 *v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rdi
  struct IRawElementProviderFragment **v26; // rbx
  struct IRawElementProviderFragment ***v27; // rax
  struct IRawElementProviderFragment **v28; // rcx
  struct IRawElementProviderFragment **v29; // r14
  struct IRawElementProviderFragment *v30; // rax
  __int64 v31; // r14
  __int64 v32; // rax
  __int64 (__fastcall *lpVtbl)(CMultitaskingViewElementBase *__hidden, const struct _GUID *, void **); // rdi
  struct IRawElementProviderFragment *v34; // rax
  struct IRawElementProviderFragment *v35; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v36; // r14
  struct IRawElementProviderFragment *v37; // rsi
  struct IRawElementProviderFragment *v38; // rdi
  int v39; // eax
  _QWORD **v40; // rdi
  __int64 v42; // [rsp+20h] [rbp-60h] BYREF
  __int64 v43; // [rsp+28h] [rbp-58h] BYREF
  __int64 *v44; // [rsp+30h] [rbp-50h]
  int v45[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v46; // [rsp+40h] [rbp-40h] BYREF
  struct IRawElementProviderFragment **v47; // [rsp+48h] [rbp-38h]
  struct IRawElementProviderFragment *v48; // [rsp+50h] [rbp-30h] BYREF
  __int64 v49; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IRawElementProviderFragment **v51; // [rsp+B8h] [rbp+38h] BYREF
  char v52; // [rsp+C0h] [rbp+40h]
  _QWORD **v53; // [rsp+C8h] [rbp+48h] BYREF

  v51 = a2;
  *a2 = 0LL;
  v2 = (_QWORD *)*((_QWORD *)this + 9);
  v53 = 0LL;
  v3 = a2;
  v4 = *(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD ***))(*v2 + 24LL);
  if ( (char *)v4 != (char *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get )
  {
    CanCastTo = v4(v2, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v53);
LABEL_44:
    if ( CanCastTo < 0 )
      goto LABEL_45;
    goto LABEL_46;
  }
  v5 = (_QWORD **)v2[2];
  if ( !v5 )
  {
LABEL_45:
    v11 = -2147220991;
    goto LABEL_107;
  }
  v6 = (__int64 (__fastcall *)(__int64, const GUID *, _QWORD *))**v5;
  if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v53 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        v53 = v5;
        CanCastTo = 0;
      }
      else
      {
        v8 = v5 + 25;
        if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_71010444_c43d_42d5_9471_ce086b656008) )
        {
          v53 = v8;
          CanCastTo = 0;
        }
        else
        {
          v9 = v8 + 1;
          if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_dcaa9d90_42a2_4083_8bd0_8a0e0e4f25d0) )
          {
            v53 = v9;
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                          v9 + 1,
                          &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d);
          }
          if ( CanCastTo < 0 )
            goto LABEL_42;
        }
      }
      ((void (__fastcall *)(_QWORD **))(*v53)[1])(v53);
      goto LABEL_41;
    }
    goto LABEL_14;
  }
  if ( (char *)v6 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v53 = 0LL;
    v52 = 0;
    if ( !InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        v53 = v5;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      v5 + 25,
                      &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                      &v53);
        if ( CanCastTo < 0 )
          goto LABEL_41;
        v5 = v53;
      }
      goto LABEL_21;
    }
LABEL_14:
    v53 = v5;
    ((void (__fastcall *)(_QWORD **))(*v5)[1])(v5);
    CanCastTo = 0;
    goto LABEL_41;
  }
  if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v53 = 0LL;
    if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_00000000_0000_0000_c000_000000000046) )
      goto LABEL_14;
    if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
LABEL_27:
      CanCastTo = 0;
      v53 = v5;
LABEL_21:
      ((void (__fastcall *)(_QWORD **))(*v5)[1])(v5);
      goto LABEL_41;
    }
    if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_f85ba9ec_771f_4806_ba39_f860056371e5) )
    {
      v5 += 25;
      goto LABEL_27;
    }
    CanCastTo = -2147467262;
  }
  else
  {
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              (__int64)v5,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v53);
    }
    else if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              (__int64)v5,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v53);
    }
    else if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              (__int64)v5,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v53);
    }
    else if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v5,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v53);
    }
    else if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v5,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              &v53);
    }
    else
    {
      v10 = v6((__int64)v5, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v53);
    }
    CanCastTo = v10;
  }
LABEL_41:
  if ( CanCastTo < 0 )
  {
LABEL_42:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_44;
  }
LABEL_46:
  v12 = (__int64 *)v53;
  v13 = 0LL;
  v44 = 0LL;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 296))(v12) )
    goto LABEL_69;
  (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
  v13 = v12;
  v44 = v12;
  while ( 1 )
  {
    v14 = *(__int64 (__fastcall **)())(*v13 + 272);
    if ( v14 == CMultitaskingViewElementBase::GetChildFocus )
    {
      v15 = v13[20];
      v42 = v15;
      if ( v15 )
      {
        v16 = *(__int64 (__fastcall **)())(*(_QWORD *)v15 + 8LL);
        if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v15);
          v15 = v42;
          v17 = &v42;
          goto LABEL_55;
        }
        ((void (__fastcall *)(__int64))v16)(v15);
        v15 = v42;
      }
      v17 = &v42;
    }
    else
    {
      v17 = (__int64 *)((__int64 (__fastcall *)(__int64 *, __int64 *))v14)(v13, &v42);
      v15 = v42;
    }
LABEL_55:
    v18 = *v17 != 0;
    if ( v15 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( !v18 )
      break;
    v19 = *(__int64 (__fastcall **)())(*v13 + 272);
    if ( v19 == CMultitaskingViewElementBase::GetChildFocus )
    {
      v20 = v13[20];
      v43 = v20;
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
      v21 = (int *)&v43;
    }
    else
    {
      v21 = (int *)((__int64 (__fastcall *)(__int64 *, __int64 *))v19)(v13, &v43);
      v22 = 0LL;
      if ( v45 == v21 )
        goto LABEL_64;
    }
    v22 = *(__int64 **)v21;
    *(_QWORD *)v21 = 0LL;
LABEL_64:
    v23 = v13;
    *(_QWORD *)v45 = v13;
    v13 = v22;
    if ( v23 )
    {
      v24 = *v23;
      *(_QWORD *)v45 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v24 + 16))(v23);
    }
    v25 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  v3 = v51;
  v44 = v13;
LABEL_69:
  v26 = (struct IRawElementProviderFragment **)v13;
  v47 = (struct IRawElementProviderFragment **)v13;
  if ( v13 )
    (*(void (__fastcall **)(__int64 *))(*v13 + 8))(v13);
  while ( v26 && !((unsigned __int8 (__fastcall *)(struct IRawElementProviderFragment **))(*v26)[21].lpVtbl)(v26) )
  {
    v27 = (struct IRawElementProviderFragment ***)((__int64 (__fastcall *)(struct IRawElementProviderFragment **, __int64 *))(*v26)[3].lpVtbl)(
                                                    v26,
                                                    &v46);
    v28 = 0LL;
    if ( &v51 != v27 )
    {
      v28 = *v27;
      *v27 = 0LL;
    }
    v29 = v26;
    v51 = v26;
    v26 = v28;
    v30 = *v29;
    v51 = 0LL;
    ((void (__fastcall *)(struct IRawElementProviderFragment **))v30[2].lpVtbl)(v29);
    v31 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
  }
  v47 = v26;
  if ( v13 )
  {
    v32 = *v13;
    v44 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v32 + 16))(v13);
  }
  if ( v26 )
  {
    lpVtbl = (__int64 (__fastcall *)(CMultitaskingViewElementBase *__hidden, const struct _GUID *, void **))(*v26)[46].lpVtbl;
    if ( lpVtbl == CMultitaskingViewElementBase::GetAccessibleObject )
    {
      *v3 = 0LL;
      if ( v26[23] )
        goto LABEL_100;
      if ( !v26[22] )
      {
        v26[22] = 0LL;
        v49 = 0LL;
        v34 = (struct IRawElementProviderFragment *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v48 = v34;
        v35 = v34;
        if ( v34 )
        {
          v36 = Microsoft::WRL::Details::ModuleBase::module_;
          v34->lpVtbl = (struct IRawElementProviderFragmentVtbl *)&IMiracastDeviceChallengeListener::`vftable';
          v34->lpVtbl = (struct IRawElementProviderFragmentVtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
          HIDWORD(v34[1].lpVtbl) = 1;
          if ( v36 )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v36 + 8LL))(v36);
          v35->lpVtbl = (struct IRawElementProviderFragmentVtbl *)&WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vftable';
          v35[2].lpVtbl = (struct IRawElementProviderFragmentVtbl *)v26;
          ((void (__fastcall *)(struct IRawElementProviderFragment *))v35->lpVtbl->AddRef)(v35);
          v26[22] = v35;
          ((void (__fastcall *)(struct IRawElementProviderFragment *))v35->lpVtbl->Release)(v35);
          v11 = 0;
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v48);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
          v11 = -2147024882;
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x31,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
            (const char *)0x8007000ELL);
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x38,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
            (const char *)0x8007000ELL);
        }
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x286,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_103;
        }
      }
      v37 = v26[23];
      if ( v37 )
      {
        v26[23] = 0LL;
        ((void (__fastcall *)(struct IRawElementProviderFragment *))v37->lpVtbl->Release)(v37);
      }
      v38 = v26[22];
      if ( v38 )
        ((void (__fastcall *)(struct IRawElementProviderFragment *))v38->lpVtbl->AddRef)(v26[22]);
      v11 = ((__int64 (__fastcall *)(struct IRawElementProviderFragment **, struct IRawElementProviderFragment *, GUID *, struct IRawElementProviderFragment **))(*v26)[72].lpVtbl)(
              v26,
              v38,
              &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
              v26 + 23);
      if ( v38 )
        ((void (__fastcall *)(struct IRawElementProviderFragment *))v38->lpVtbl->Release)(v38);
      if ( v11 >= 0 )
      {
LABEL_100:
        v39 = ((__int64 (__fastcall *)(struct IRawElementProviderFragment *, GUID *, struct IRawElementProviderFragment **))v26[23]->lpVtbl->QueryInterface)(
                v26[23],
                &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
                v3);
        v11 = v39;
        if ( v39 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x28B,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v39);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x288,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    else
    {
      v11 = lpVtbl((CMultitaskingViewElementBase *)v26, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, (void **)v3);
    }
LABEL_103:
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x132,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)(unsigned int)v11);
    ((void (__fastcall *)(struct IRawElementProviderFragment **))(*v26)[2].lpVtbl)(v26);
  }
  else
  {
    v11 = 0;
  }
LABEL_107:
  v40 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    ((void (__fastcall *)(_QWORD **))(*v40)[2])(v40);
  }
  return (unsigned int)v11;
}
