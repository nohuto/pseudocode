/*
 * XREFs of ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9A40
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800813F0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x18008A9C0 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 *     ??0CSwitchItemElement@@QEAA@XZ @ 0x18008D2CC (--0CSwitchItemElement@@QEAA@XZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B1B58 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UISwitchI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SwitchItemInitializationError_@MultitaskingViewTelemetry@@QEBAXJ@Z @ 0x1803927A4 (-SwitchItemInitializationError_@MultitaskingViewTelemetry@@QEBAXJ@Z.c)
 */

__int64 __fastcall CSwitchItemElementFactory::CreateElementForObject(
        CSwitchItemElementFactory *this,
        struct IUnknown *a2,
        struct ISwitchThumbnailFactory *a3,
        struct _GUID *a4,
        void **a5)
{
  IUnknown_vtbl *v5; // rax
  struct IUnknown *v8; // rbx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // xmm0_8
  int v13; // eax
  CSwitchItemElement *v14; // rax
  CSwitchItemElement *v15; // r14
  __int64 (__fastcall *v16)(__int64, const GUID *, CSwitchItemElement **); // rbx
  const GUID *v17; // rcx
  volatile int *v18; // rdx
  unsigned int (__fastcall *v19)(CMultitaskingViewElementBase *, volatile int *); // rbx
  CSwitchItemElement *v20; // rbx
  __int64 (__fastcall *v21)(__int64, const GUID *, void **); // rdi
  const GUID *v22; // rcx
  CSwitchItemElement **v23; // r8
  volatile int *v24; // rdx
  CMultitaskingViewElementBase *v25; // rbx
  unsigned int (__fastcall *v26)(CMultitaskingViewElementBase *, volatile int *); // rdi
  struct IUnknown *v27; // rdi
  int *v29; // rdx
  CSwitchItemElement *v30; // rbx
  int CanCastTo; // eax
  __int64 v32; // rdx
  wil::TraceLoggingProvider *v33; // rax
  MultitaskingViewTelemetry *v34; // rcx
  __int64 v35; // rdx
  CSwitchItemElement *v36; // [rsp+28h] [rbp-61h] BYREF
  CSwitchItemElement *v37; // [rsp+30h] [rbp-59h] BYREF
  __int64 v38; // [rsp+38h] [rbp-51h] BYREF
  _DWORD v39[4]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v40; // [rsp+50h] [rbp-39h]
  __int64 v41; // [rsp+58h] [rbp-31h]
  __int64 v42; // [rsp+60h] [rbp-29h]
  char *v43; // [rsp+68h] [rbp-21h] BYREF
  int v44; // [rsp+70h] [rbp-19h]
  int v45; // [rsp+74h] [rbp-15h]
  _DWORD *v46; // [rsp+78h] [rbp-11h]
  struct IUnknown *v47; // [rsp+80h] [rbp-9h]
  __int64 v48; // [rsp+88h] [rbp-1h]
  __int64 v49; // [rsp+90h] [rbp+7h]
  __int64 v50; // [rsp+98h] [rbp+Fh]
  struct ISwitchThumbnailFactory *v51; // [rsp+A0h] [rbp+17h]
  __int64 v52; // [rsp+A8h] [rbp+1Fh]
  int v53; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]
  struct IUnknown *v55; // [rsp+F0h] [rbp+67h] BYREF

  v5 = a2->__vftable;
  v55 = 0LL;
  v8 = a2;
  if ( (char *)v5->QueryInterface == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v55 = 0LL;
    if ( InlineIsEqualGUID(&GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27) )
    {
      v55 = v8;
      v10 = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    &v8[8],
                    &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
                    &v55);
      v8 = v55;
      v10 = CanCastTo;
    }
    if ( v10 < 0 )
      goto LABEL_39;
    ((void (__fastcall *)(struct IUnknown *))v8->AddRef)(v8);
  }
  else
  {
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))v5->QueryInterface)(
            a2,
            &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
            &v55);
  }
  if ( v10 < 0 )
  {
LABEL_39:
    v32 = 101LL;
LABEL_41:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_23;
  }
  v38 = 0LL;
  v11 = *(_QWORD *)((__int64 (__fastcall *)(struct IUnknown *))v55->__vftable[1].Release)(v55);
  if ( !v11 )
  {
    v10 = -2147418113;
    v32 = 106LL;
    goto LABEL_41;
  }
  DwmpQueryWindowThumbnailSourceSize(v11, 0LL, &v38);
  v12 = *((_QWORD *)this + 7);
  v44 = *((_DWORD *)this + 74);
  v45 = *((_DWORD *)this + 75);
  v39[0] = *((_DWORD *)this + 17)
         + *((_DWORD *)this + 26)
         + *((_DWORD *)this + 27)
         + *((_DWORD *)this + 30)
         + *((_DWORD *)this + 31);
  v39[1] = *((_DWORD *)this + 4);
  v39[2] = *((_DWORD *)this + 24) + *((_DWORD *)this + 25);
  v41 = v38;
  v46 = v39;
  v47 = v55;
  v48 = *((_QWORD *)this + 40);
  v49 = *((_QWORD *)this + 38);
  v50 = *((_QWORD *)this + 41);
  v52 = *((_QWORD *)this + 42);
  v13 = *((_DWORD *)this + 86);
  v43 = (char *)this + 16;
  v53 = v13;
  v40 = v12;
  v42 = 0LL;
  v51 = a3;
  v36 = 0LL;
  v14 = (CSwitchItemElement *)operator new(0x298uLL, (const struct std::nothrow_t *)&std::nothrow);
  v37 = v14;
  if ( !v14 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v37);
    v10 = -2147024882;
    goto LABEL_43;
  }
  v37 = 0LL;
  v15 = CSwitchItemElement::CSwitchItemElement(v14);
  v10 = CSwitchItemElement::RuntimeClassInitialize(
          v15,
          (const struct CSwitchItemElement::SwitchItemElementInitializeArgs *)&v43);
  if ( v10 < 0 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v37);
    if ( !v15 )
      goto LABEL_15;
    goto LABEL_13;
  }
  v16 = **(__int64 (__fastcall ***)(__int64, const GUID *, CSwitchItemElement **))v15;
  if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v36 = 0LL;
    if ( InlineIsEqualGUID(&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v36 = v15;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v15 + 8LL))(v15);
      v10 = 0;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v17, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
      v30 = v15;
      v10 = 0;
      v36 = v15;
LABEL_28:
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v30 + 8LL))(v30);
      goto LABEL_13;
    }
    v10 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
            (__int64)v15 + 200,
            v29,
            &v36);
    if ( v10 >= 0 )
    {
      v30 = v36;
      goto LABEL_28;
    }
  }
  else
  {
    v10 = v16((__int64)v15, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v36);
  }
LABEL_13:
  v19 = *(unsigned int (__fastcall **)(CMultitaskingViewElementBase *, volatile int *))(*(_QWORD *)v15 + 16LL);
  if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v15,
      v18);
  else
    ((void (__fastcall *)(CSwitchItemElement *))v19)(v15);
LABEL_15:
  if ( v10 < 0 )
  {
LABEL_43:
    v33 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v33) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::SwitchItemInitializationError_(v34, v10);
    }
    v35 = 125LL;
    goto LABEL_56;
  }
  v20 = v36;
  v21 = **(__int64 (__fastcall ***)(__int64, const GUID *, void **))v36;
  if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    *a5 = 0LL;
    if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v23 = v20;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v20 + 8LL))(v20);
      v10 = 0;
    }
    else
    {
      if ( a4->Data1 == 1138479776
        && *(_DWORD *)&a4->Data2 == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
        && *(_DWORD *)a4->Data4 == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
        && *(_DWORD *)&a4->Data4[4] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4]
        || InlineIsEqualGUID(v22, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        *v23 = v20;
        v10 = 0;
      }
      else
      {
        v10 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                (__int64)v20 + 200,
                (int *)a4,
                v23);
        if ( v10 < 0 )
          goto LABEL_19;
      }
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)*v23 + 8LL))(*v23);
    }
  }
  else
  {
    v10 = v21((__int64)v36, a4, a5);
  }
LABEL_19:
  if ( v10 >= 0 )
    goto LABEL_20;
  v35 = 126LL;
LABEL_56:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v35,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
    (const char *)(unsigned int)v10);
LABEL_20:
  v25 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    v26 = *(unsigned int (__fastcall **)(CMultitaskingViewElementBase *, volatile int *))(*(_QWORD *)v25 + 16LL);
    if ( v26 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v25,
        v24);
    else
      ((void (__fastcall *)(CMultitaskingViewElementBase *))v26)(v25);
  }
LABEL_23:
  v27 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v27->Release)(v27);
  }
  return (unsigned int)v10;
}
