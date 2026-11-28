/*
 * XREFs of ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x180086930
 * Callers:
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x18008BEE0 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x180096170 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007DE00 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UISwitc.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCMultitaskingViewFrameElement@@UEAAPEAXI@Z @ 0x180097E00 (--_GCMultitaskingViewFrameElement@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::_RaiseFocusEvent(IRawElementProviderSimple *this)
{
  char v1; // r12
  IRawElementProviderSimple *v2; // r15
  IRawElementProviderSimple *v3; // rsi
  int *v4; // rdx
  HRESULT (__stdcall *get_ProviderOptions)(IRawElementProviderSimple *, enum ProviderOptions *); // rbx
  struct Microsoft::WRL::Details::ModuleBase *lpVtbl; // rdi
  struct Microsoft::WRL::Details::ModuleBase **v7; // rax
  bool v8; // r14
  unsigned int (__fastcall *v9)(CSwitchItemGrid *, volatile int *); // rbx
  void *(__fastcall *v10)(CMultitaskingViewFrameElement *__hidden, unsigned int); // rbx
  struct IRawElementProviderSimpleVtbl *v11; // rax
  HRESULT (__stdcall *v12)(IRawElementProviderSimple *, enum ProviderOptions *); // rbx
  struct IRawElementProviderSimpleVtbl *v13; // rbx
  int *v14; // rax
  IRawElementProviderSimple *v15; // rcx
  IRawElementProviderSimple *v16; // rdi
  struct IRawElementProviderSimpleVtbl *v17; // rax
  struct IRawElementProviderSimpleVtbl *v18; // rdi
  char v19; // al
  char v20; // di
  struct IRawElementProviderSimpleVtbl *v21; // rax
  IRawElementProviderSimple *v22; // rsi
  _QWORD *v23; // rax
  __int64 v24; // rdi
  bool v25; // r14
  __int64 v26; // rax
  IRawElementProviderSimple *v27; // rbx
  __int64 v28; // rax
  struct IRawElementProviderSimpleVtbl *v29; // rax
  __int64 (__fastcall *GetPatternProvider)(CMultitaskingViewElementBase *, const struct _GUID *, void **); // rdi
  struct IRawElementProviderSimpleVtbl *v31; // rax
  struct IRawElementProviderSimpleVtbl *v32; // rdi
  int v33; // r14d
  struct Microsoft::WRL::Details::ModuleBase *v34; // r14
  struct IRawElementProviderSimpleVtbl *v35; // rsi
  struct IRawElementProviderSimpleVtbl *v36; // rdi
  int v37; // eax
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  HRESULT v40; // eax
  IRawElementProviderSimple *v42; // rsi
  IRawElementProviderSimple *v43; // [rsp+20h] [rbp-50h]
  IRawElementProviderSimple *v44; // [rsp+28h] [rbp-48h] BYREF
  int v45[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v46; // [rsp+38h] [rbp-38h] BYREF
  char v47[8]; // [rsp+40h] [rbp-30h] BYREF
  char v48[8]; // [rsp+48h] [rbp-28h] BYREF
  struct IRawElementProviderSimpleVtbl *v49; // [rsp+50h] [rbp-20h] BYREF
  __int64 v50; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  IRawElementProviderSimple *pProvider; // [rsp+B0h] [rbp+40h] BYREF
  IRawElementProviderSimple *i; // [rsp+B8h] [rbp+48h] BYREF
  struct Microsoft::WRL::Details::ModuleBase *v54; // [rsp+C0h] [rbp+50h] BYREF
  struct IRawElementProviderSimpleVtbl *v55; // [rsp+C8h] [rbp+58h] BYREF

  pProvider = this;
  v1 = 0;
  LODWORD(i) = 0;
  v2 = this;
  if ( !LOBYTE(this[21].lpVtbl)
    || !((unsigned __int8 (__fastcall *)(IRawElementProviderSimple *))this->lpVtbl[3].QueryInterface)(this)
    || !UiaClientsAreListening() )
  {
    v3 = v43;
    goto LABEL_39;
  }
  LODWORD(i) = 1;
  v3 = v2;
  ((void (__fastcall *)(IRawElementProviderSimple *))v2->lpVtbl->AddRef)(v2);
  while ( 1 )
  {
    get_ProviderOptions = v3->lpVtbl->get_ProviderOptions;
    if ( (char *)get_ProviderOptions == (char *)CMultitaskingViewElementBase::GetParent )
    {
      lpVtbl = (struct Microsoft::WRL::Details::ModuleBase *)v3[9].lpVtbl;
      v54 = lpVtbl;
      if ( lpVtbl )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)lpVtbl + 8LL))(lpVtbl);
        lpVtbl = v54;
      }
      v7 = &v54;
    }
    else
    {
      v7 = (struct Microsoft::WRL::Details::ModuleBase **)((__int64 (__fastcall *)(IRawElementProviderSimple *, struct Microsoft::WRL::Details::ModuleBase **))get_ProviderOptions)(
                                                            v3,
                                                            &v54);
      lpVtbl = v54;
    }
    v8 = *v7 != 0LL;
    if ( lpVtbl )
    {
      v54 = 0LL;
      v9 = *(unsigned int (__fastcall **)(CSwitchItemGrid *, volatile int *))(*(_QWORD *)lpVtbl + 16LL);
      if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
               (struct Microsoft::WRL::Details::ModuleBase *)((char *)lpVtbl + 244),
               v4) )
        {
          goto LABEL_25;
        }
        v10 = *(void *(__fastcall **)(CMultitaskingViewFrameElement *__hidden, unsigned int))(*(_QWORD *)lpVtbl + 640LL);
        if ( v10 == CMultitaskingViewFrameElement::`scalar deleting destructor' )
        {
          CMultitaskingViewFrameElement::`scalar deleting destructor'(lpVtbl, 1u);
LABEL_22:
          lpVtbl = Microsoft::WRL::Details::ModuleBase::module_;
          if ( !Microsoft::WRL::Details::ModuleBase::module_ )
            goto LABEL_25;
          v9 = *(unsigned int (__fastcall **)(CSwitchItemGrid *, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                + 16LL);
          goto LABEL_24;
        }
      }
      else
      {
        if ( v9 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release
          && v9 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              lpVtbl,
              v4);
            goto LABEL_25;
          }
LABEL_24:
          ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v9)(lpVtbl);
          goto LABEL_25;
        }
        if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
               (struct Microsoft::WRL::Details::ModuleBase *)((char *)lpVtbl + 212),
               v4) )
        {
          goto LABEL_25;
        }
        v10 = *(void *(__fastcall **)(CMultitaskingViewFrameElement *__hidden, unsigned int))(*(_QWORD *)lpVtbl + 640LL);
      }
      v10(lpVtbl, 1u);
      goto LABEL_22;
    }
LABEL_25:
    v11 = v3->lpVtbl;
    if ( !v8 )
      break;
    v12 = v11->get_ProviderOptions;
    if ( (char *)v12 == (char *)CMultitaskingViewElementBase::GetParent )
    {
      v13 = v3[9].lpVtbl;
      v55 = v13;
      if ( v13 )
        (*((void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))v13->QueryInterface + 1))(v13);
      v14 = (int *)&v55;
    }
    else
    {
      v14 = (int *)((__int64 (__fastcall *)(IRawElementProviderSimple *, struct IRawElementProviderSimpleVtbl **))v12)(
                     v3,
                     &v55);
      v4 = v45;
      v15 = 0LL;
      if ( v45 == v14 )
        goto LABEL_32;
    }
    v15 = *(IRawElementProviderSimple **)v14;
    *(_QWORD *)v14 = 0LL;
LABEL_32:
    v16 = v3;
    *(_QWORD *)v45 = v3;
    v3 = v15;
    if ( v16 )
    {
      v17 = v16->lpVtbl;
      *(_QWORD *)v45 = 0LL;
      ((void (__fastcall *)(IRawElementProviderSimple *))v17->Release)(v16);
    }
    v18 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*((void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))v18->QueryInterface + 2))(v18);
    }
  }
  v19 = ((__int64 (__fastcall *)(IRawElementProviderSimple *))v11[5].Release)(v3);
  v2 = pProvider;
  v1 = (char)i;
  if ( !v19 )
  {
LABEL_39:
    v20 = 0;
    goto LABEL_40;
  }
  v20 = (char)i;
LABEL_40:
  if ( (v1 & 1) != 0 && v3 )
    ((void (__fastcall *)(IRawElementProviderSimple *))v3->lpVtbl->Release)(v3);
  if ( !v20 )
    return 0LL;
  v21 = v2->lpVtbl;
  v22 = 0LL;
  i = 0LL;
  if ( ((unsigned __int8 (__fastcall *)(IRawElementProviderSimple *))v21[5].Release)(v2) )
  {
    ((void (__fastcall *)(IRawElementProviderSimple *))v2->lpVtbl->AddRef)(v2);
    v22 = v2;
    for ( i = v2; ; v22 = i )
    {
      v23 = (_QWORD *)((__int64 (__fastcall *)(IRawElementProviderSimple *, __int64 *))v22->lpVtbl[4].get_HostRawElementProvider)(
                        v22,
                        &v46);
      v24 = v46;
      v25 = *v23 != 0LL;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( !v25 )
        break;
      v26 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, char *))v22->lpVtbl[4].get_HostRawElementProvider)(
              v22,
              v47);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&i, v26);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v47);
    }
  }
  v27 = v22;
  v44 = v22;
  if ( v22 )
    ((void (__fastcall *)(IRawElementProviderSimple *))v22->lpVtbl->AddRef)(v22);
  while ( v27 && !((unsigned __int8 (__fastcall *)(IRawElementProviderSimple *))v27->lpVtbl[3].QueryInterface)(v27) )
  {
    v28 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, char *))v27->lpVtbl->get_ProviderOptions)(v27, v48);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v44, v28);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v48);
    v27 = v44;
  }
  if ( v22 )
  {
    v29 = v22->lpVtbl;
    i = 0LL;
    ((void (__fastcall *)(IRawElementProviderSimple *))v29->Release)(v22);
  }
  if ( !v27 )
    return 0LL;
  pProvider = 0LL;
  GetPatternProvider = (__int64 (__fastcall *)(CMultitaskingViewElementBase *, const struct _GUID *, void **))v27->lpVtbl[6].GetPatternProvider;
  if ( GetPatternProvider == CMultitaskingViewElementBase::GetAccessibleObject )
  {
    pProvider = 0LL;
    if ( v27[23].lpVtbl )
      goto LABEL_76;
    if ( !v27[22].lpVtbl )
    {
      v27[22].lpVtbl = 0LL;
      v50 = 0LL;
      v31 = (struct IRawElementProviderSimpleVtbl *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v49 = v31;
      v32 = v31;
      if ( v31 )
      {
        v34 = Microsoft::WRL::Details::ModuleBase::module_;
        v31->QueryInterface = (HRESULT (__stdcall *)(IRawElementProviderSimple *, const IID *const, void **))&IMiracastDeviceChallengeListener::`vftable';
        v31->QueryInterface = (HRESULT (__stdcall *)(IRawElementProviderSimple *, const IID *const, void **))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
        HIDWORD(v31->AddRef) = 1;
        if ( v34 )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v34 + 8LL))(v34);
        v32->QueryInterface = (HRESULT (__stdcall *)(IRawElementProviderSimple *, const IID *const, void **))&WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vftable';
        v32->Release = (ULONG (__stdcall *)(IRawElementProviderSimple *))v27;
        (*((void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))v32->QueryInterface + 1))(v32);
        v27[22].lpVtbl = v32;
        (*((void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))v32->QueryInterface + 2))(v32);
        v33 = 0;
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v49);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
        v33 = -2147024882;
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
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x286,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)(unsigned int)v33);
        goto LABEL_79;
      }
    }
    v35 = v27[23].lpVtbl;
    if ( v35 )
    {
      v27[23].lpVtbl = 0LL;
      (*((void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))v35->QueryInterface + 2))(v35);
    }
    v36 = v27[22].lpVtbl;
    if ( v36 )
      (*((void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))v36->QueryInterface + 1))(v27[22].lpVtbl);
    v33 = ((__int64 (__fastcall *)(IRawElementProviderSimple *, struct IRawElementProviderSimpleVtbl *, GUID *, struct IRawElementProviderSimpleVtbl **))v27->lpVtbl[10].Release)(
            v27,
            v36,
            &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
            &v27[23].lpVtbl);
    if ( v36 )
      (*((void (__fastcall **)(struct IRawElementProviderSimpleVtbl *))v36->QueryInterface + 2))(v36);
    if ( v33 >= 0 )
    {
LABEL_76:
      v37 = (*(__int64 (__fastcall **)(struct IRawElementProviderSimpleVtbl *, GUID *, IRawElementProviderSimple **))v27[23].lpVtbl->QueryInterface)(
              v27[23].lpVtbl,
              &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
              &pProvider);
      v33 = v37;
      if ( v37 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x28B,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)(unsigned int)v37);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x288,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
        (const char *)(unsigned int)v33);
    }
  }
  else
  {
    v33 = GetPatternProvider(
            (CMultitaskingViewElementBase *)v27,
            &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
            (void **)&pProvider);
  }
LABEL_79:
  if ( v33 < 0 )
  {
    v38 = (unsigned int)v33;
    v39 = 1112LL;
    goto LABEL_83;
  }
  v40 = UiaRaiseAutomationEvent(pProvider, 20005);
  v33 = v40;
  if ( v40 >= 0 )
  {
    v42 = pProvider;
    if ( pProvider )
    {
      pProvider = 0LL;
      ((void (__fastcall *)(IRawElementProviderSimple *))v42->lpVtbl->Release)(v42);
    }
    ((void (__fastcall *)(IRawElementProviderSimple *))v27->lpVtbl->Release)(v27);
    return 0LL;
  }
  v38 = (unsigned int)v40;
  v39 = 1113LL;
LABEL_83:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v39,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
    (const char *)v38);
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v44);
  return (unsigned int)v33;
}
