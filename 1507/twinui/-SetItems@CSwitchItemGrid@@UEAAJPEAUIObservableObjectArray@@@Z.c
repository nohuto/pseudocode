/*
 * XREFs of ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18009A3E0 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x18005F590 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800813F0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x180088770 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180089450 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180089750 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9A40 (-CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactor.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AE854 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VOb.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AE8B0 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObse.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AED28 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservable.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AED84 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1990 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::SetItems(CSwitchItemGrid *this, struct IObservableObjectArray *a2)
{
  CSwitchItemGrid *v2; // rsi
  void (__fastcall *v6)(CSwitchItemGrid *); // rbx
  void (__fastcall *v7)(CSwitchItemGrid *__hidden); // rbx
  int v8; // eax
  int v9; // edi
  unsigned int v10; // r13d
  __int64 v11; // rax
  int v12; // eax
  CSwitchItemElementFactory *v13; // rbx
  struct ISwitchThumbnailFactory *v14; // rcx
  int (*v15)(CSwitchItemElementFactory *__hidden, struct IUnknown *, struct ISwitchThumbnailFactory *, const struct _GUID *, void **); // rdi
  int ElementForObject; // eax
  __int64 (__fastcall *v17)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *); // rbx
  int v18; // eax
  volatile int *v19; // rdx
  CMultitaskingViewElementBase *v20; // rbx
  unsigned int (__fastcall *v21)(CMultitaskingViewElementBase *, volatile int *); // rdi
  struct IUnknown *v22; // rbx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rdi
  int v24; // eax
  void (__fastcall *v25)(CSwitchItemGrid *); // rbx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  volatile int *v29; // rdx
  __int64 v30; // rdx
  char *v31; // [rsp+30h] [rbp-18h]
  char *v32; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  unsigned int v34; // [rsp+90h] [rbp+48h] BYREF
  struct IMultitaskingViewElement *v35; // [rsp+98h] [rbp+50h] BYREF
  struct IUnknown *v36; // [rsp+A0h] [rbp+58h] BYREF
  struct ISwitchThumbnailFactory *v37; // [rsp+A8h] [rbp+60h]

  v2 = (CSwitchItemGrid *)((char *)this - 200);
  v6 = *(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)this + 56LL);
  if ( v6 == CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates(this);
  else
    v6(this);
  v7 = *(void (__fastcall **)(CSwitchItemGrid *__hidden))(*(_QWORD *)v2 + 80LL);
  if ( v7 == CSwitchItemGrid::RemoveAllDescendants )
    CSwitchItemGrid::RemoveAllDescendants(v2);
  else
    v7(v2);
  v31 = (char *)this + 680;
  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister((char *)this + 680);
  v32 = (char *)this + 696;
  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd,`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::Unregister((char *)this + 696);
  if ( !a2 )
    goto LABEL_26;
  v8 = (*(__int64 (__fastcall **)(struct IObservableObjectArray *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v34);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19F,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_27;
  }
  v10 = 0;
  if ( !v34 )
  {
LABEL_24:
    v24 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Register(
            v31,
            a2);
    v9 = v24;
    if ( v24 < 0 )
    {
      v30 = 431LL;
    }
    else
    {
      v24 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd,`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::Register(
              v32,
              a2);
      v9 = v24;
      if ( v24 >= 0 )
      {
LABEL_26:
        v9 = 0;
        goto LABEL_27;
      }
      v30 = 432LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v30,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_45;
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)a2;
    v36 = 0LL;
    v12 = (*(__int64 (__fastcall **)(struct IObservableObjectArray *, _QWORD, GUID *, struct IUnknown **))(v11 + 32))(
            a2,
            v10,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v36);
    v9 = v12;
    if ( v12 < 0 )
      break;
    v35 = 0LL;
    v13 = (CSwitchItemElementFactory *)*((_QWORD *)v2 + 107);
    v14 = (struct ISwitchThumbnailFactory *)*((_QWORD *)v2 + 106);
    v37 = v14;
    v15 = *(int (**)(CSwitchItemElementFactory *__hidden, struct IUnknown *, struct ISwitchThumbnailFactory *, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL);
    if ( v15 == CSwitchItemElementFactory::CreateElementForObject )
      ElementForObject = CSwitchItemElementFactory::CreateElementForObject(
                           v13,
                           v36,
                           v14,
                           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                           (void **)&v35);
    else
      ElementForObject = ((__int64 (__fastcall *)(CSwitchItemElementFactory *, struct IUnknown *, struct ISwitchThumbnailFactory *, GUID *, struct IMultitaskingViewElement **))v15)(
                           v13,
                           v36,
                           v37,
                           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                           &v35);
    if ( ElementForObject < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33C,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
        (const char *)(unsigned int)ElementForObject);
    }
    else
    {
      v17 = *(__int64 (__fastcall **)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)v2 + 64LL);
      if ( v17 == CSwitchItemGrid::AddChild )
        v18 = CSwitchItemGrid::AddChild(v2, v35);
      else
        v18 = v17(v2, v35);
      v9 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x33E,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v35);
        goto LABEL_19;
      }
    }
    v20 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      v21 = *(unsigned int (__fastcall **)(CMultitaskingViewElementBase *, volatile int *))(*(_QWORD *)v20 + 16LL);
      if ( v21 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v20,
          v19);
      else
        ((void (__fastcall *)(CMultitaskingViewElementBase *))v21)(v20);
    }
    v9 = 0;
LABEL_19:
    if ( v9 < 0 )
    {
      v27 = (unsigned int)v9;
      v28 = 427LL;
      goto LABEL_41;
    }
    v22 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      Release = v22->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v22);
      else
        ((void (__fastcall *)(struct IUnknown *))Release)(v22);
    }
    if ( ++v10 >= v34 )
      goto LABEL_24;
  }
  v27 = (unsigned int)v12;
  v28 = 426LL;
LABEL_41:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v28,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
    (const char *)v27);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v36, v29);
LABEL_45:
  (*(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)v2 + 80LL))(v2);
LABEL_27:
  v25 = *(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)this + 64LL);
  if ( v25 == CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates(this);
  else
    v25(this);
  return (unsigned int)v9;
}
