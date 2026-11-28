/*
 * XREFs of ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800862B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIScrollButtonContainerHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007DF60 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIScrol.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007E0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@U-$Chai.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIMultitaskingViewElementRoot@@U?$InterfaceList@UIFrameElement@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007E2C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIMulti.c)
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x180081820 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetThumbnailForChildren@CScrollViewer@@UEAA?AV?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@XZ @ 0x18009CA00 (-GetThumbnailForChildren@CScrollViewer@@UEAA-AV-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BEC28 (--1-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::SetParent(
        CMultitaskingViewElementBase *this,
        struct IMultitaskingViewElement *a2)
{
  _QWORD **v2; // rbp
  _QWORD *v5; // rbx
  unsigned int (__fastcall *v6)(CScrollViewer *, volatile int *); // rdi
  void *(__fastcall *v7)(CSwitchItemElement *__hidden, unsigned int); // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rsi
  volatile int *v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(); // rdi
  __int64 v15; // rbx
  __int64 *ThumbnailForChildren; // rax
  __int64 v17; // rsi
  _QWORD **v18; // r15
  int (*v19)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnail *); // rbx
  _QWORD *v20; // r13
  __int64 v21; // rsi
  int v22; // eax
  int v23; // r12d
  __int64 v24; // r14
  _QWORD *v25; // r14
  _QWORD *v26; // rbp
  _QWORD *v27; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v30; // [rsp+70h] [rbp+8h] BYREF
  __int64 v31; // [rsp+78h] [rbp+10h] BYREF
  __int64 v32; // [rsp+80h] [rbp+18h] BYREF
  char v33; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0LL;
  if ( *((struct IMultitaskingViewElement **)this + 9) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = (_QWORD *)*((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = a2;
    if ( v5 )
    {
      v6 = *(unsigned int (__fastcall **)(CScrollViewer *, volatile int *))(*v5 + 16LL);
      if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
               (Microsoft::WRL::Details *)((char *)v5 + 228),
               (volatile int *)a2) )
        {
          goto LABEL_28;
        }
        v7 = *(void *(__fastcall **)(CSwitchItemElement *__hidden, unsigned int))(*v5 + 648LL);
        if ( v7 == CSwitchItemElement::`vector deleting destructor' )
        {
          v8 = v5[81];
          if ( v8 )
            *(_QWORD *)(v8 + 16) = 0LL;
          v9 = v5[81];
          if ( v9 )
          {
            v5[81] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          v10 = v5[76];
          if ( v10 )
          {
            v5[76] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 75);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::~ComPtr<IMultitaskingViewElement>(v5 + 74);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::~ComPtr<IMultitaskingViewElement>(v5 + 73);
          Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(v5 + 72);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 71);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 70);
          Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(v5 + 69);
          *((_DWORD *)v5 + 57) = -1073741823;
          CMultitaskingViewElementBase::~CMultitaskingViewElementBase((CMultitaskingViewElementBase *)v5, v11);
          operator delete(v5);
          goto LABEL_19;
        }
      }
      else
      {
        if ( v6 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (CMultitaskingViewFrameElement *)v5,
              (volatile int *)a2);
          }
          else if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (CScrollViewerHost *)v5,
              (volatile int *)a2);
          }
          else if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (CScrollViewer *)v5,
              (volatile int *)a2);
          }
          else
          {
            ((void (__fastcall *)(_QWORD *))v6)(v5);
          }
          goto LABEL_28;
        }
        if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
               (Microsoft::WRL::Details *)((char *)v5 + 244),
               (volatile int *)a2) )
        {
          goto LABEL_28;
        }
        v7 = *(void *(__fastcall **)(CSwitchItemElement *__hidden, unsigned int))(*v5 + 640LL);
      }
      v7((CSwitchItemElement *)v5, 1u);
LABEL_19:
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
LABEL_28:
  if ( !*((_QWORD *)this + 10) )
    return 0LL;
  v12 = (_QWORD *)*((_QWORD *)this + 9);
  v13 = 0LL;
  v32 = 0LL;
  if ( v12 )
  {
    v14 = *(__int64 (__fastcall **)())(*v12 + 40LL);
    if ( v14 == CMultitaskingViewElementBase::GetThumbnailForChildren )
    {
      v15 = v12[10];
      v31 = v15;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      ThumbnailForChildren = &v31;
    }
    else
    {
      if ( (char *)v14 == (char *)CScrollViewer::GetThumbnailForChildren )
        ThumbnailForChildren = (__int64 *)CScrollViewer::GetThumbnailForChildren(v12, &v31);
      else
        ThumbnailForChildren = (__int64 *)((__int64 (__fastcall *)(_QWORD *, __int64 *))v14)(v12, &v31);
      v13 = 0LL;
      if ( &v33 == (char *)ThumbnailForChildren )
      {
LABEL_39:
        v17 = v31;
        v32 = v13;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        goto LABEL_41;
      }
    }
    v13 = *ThumbnailForChildren;
    *ThumbnailForChildren = 0LL;
    goto LABEL_39;
  }
LABEL_41:
  v18 = (_QWORD **)*((_QWORD *)this + 10);
  v19 = (int (*)(CDCompAbstractThumbnail *__hidden, struct IDCompThumbnail *))(*v18)[23];
  if ( v19 == CDCompAbstractThumbnail::SetParent )
  {
    v20 = v18 - 2;
    if ( v18 != (_QWORD **)16 )
      (*(void (__fastcall **)(_QWORD **))(*v20 + 8LL))(v18 - 2);
    v21 = v20[55];
    if ( v21 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 8LL))(v20[55]);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v21 + 24LL))(v21, &GUID_NULL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v30 = 0LL;
    if ( v13 )
      v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD **))v13)(
              v13,
              &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
              &v30);
    else
      v22 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD **))(*v18[52] + 48LL))(v18[52], &v30);
    v23 = v22;
    if ( v22 >= 0 )
    {
      if ( v18 != (_QWORD **)16 )
        v2 = v18 + 1;
      v23 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD **))(*v18[54] + 32LL))(v18[54], v2);
      if ( v23 >= 0 )
      {
        v24 = v18 == (_QWORD **)16 ? 0LL : (__int64)(v18 + 1);
        v23 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*v30 + 24LL))(v30, v24, 0LL, 0LL);
        if ( v23 >= 0 )
        {
          v25 = v30;
          if ( v18[54] == v30 )
            goto LABEL_63;
          v26 = v30;
          if ( v30 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v30 + 8LL))(v30);
            v25 = v30;
          }
          v27 = v18[54];
          v18[54] = v26;
          if ( !v27 )
            goto LABEL_63;
          (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
        }
      }
    }
    v25 = v30;
LABEL_63:
    if ( v25 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v25 + 16LL))(v25);
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    (*(void (__fastcall **)(_QWORD **))(*v20 + 16LL))(v18 - 2);
    goto LABEL_69;
  }
  v23 = ((__int64 (__fastcall *)(_QWORD **, __int64))v19)(v18, v13);
LABEL_69:
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    return (unsigned int)v23;
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return 0LL;
}
