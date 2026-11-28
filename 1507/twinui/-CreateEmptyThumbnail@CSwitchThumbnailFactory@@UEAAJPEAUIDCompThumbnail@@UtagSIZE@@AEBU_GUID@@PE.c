/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093700
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x180089888 (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800987C4 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x18009B534 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x18009C608 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E450 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180094340 (-RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitc.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v6; // r15
  __int64 v7; // rdi
  void **v8; // r14
  int v9; // eax
  int v10; // esi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  struct ISwitchThumbnailDeviceManager *v13; // r13
  CDCompAbstractThumbnail *v14; // rdi
  CDCompAbstractThumbnail *v15; // rax
  CDCompAbstractThumbnail *v16; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v17; // r12
  void (__fastcall *v18)(CDCompAbstractThumbnail *); // rdi
  void **v19; // rdi
  _QWORD v21[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CDCompAbstractThumbnail *v23; // [rsp+88h] [rbp+10h] BYREF
  struct tagSIZE v24; // [rsp+90h] [rbp+18h] BYREF
  const struct _GUID *v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v6 = a5;
  a5 = 0LL;
  *v6 = 0LL;
  if ( a2 )
  {
    v9 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, void ***))a2)(
           a2,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = (unsigned int)v9;
      v12 = 167LL;
LABEL_27:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v11);
      goto LABEL_28;
    }
    v8 = a5;
  }
  else
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this + 2));
    v8 = (void **)*((_QWORD *)this + 2);
    a5 = v8;
  }
  v13 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  *v6 = 0LL;
  v14 = 0LL;
  v21[1] = 0LL;
  v21[0] = 0LL;
  v15 = (CDCompAbstractThumbnail *)operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v15;
  v16 = v15;
  if ( v15 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v15);
    v17 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v16 = &CSolidColorThumbnail::`vftable';
    *((_QWORD *)v16 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v16 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_DWORD *)v16 + 143) = 1;
    if ( v17 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v17 + 8LL))(v17);
    v21[0] = v16;
    *(_QWORD *)v16 = &CEmptyThumbnail::`vftable';
    *((_QWORD *)v16 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDCompThumbnail'};
    v23 = 0LL;
    *((_QWORD *)v16 + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
    v10 = CEmptyThumbnail::RuntimeClassInitialize(v16, &v24, (struct IDCompThumbnailParent *)v8, v13, this);
    if ( v10 >= 0 )
    {
      if ( v16 )
      {
        v18 = *(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v16 + 8LL);
        if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v16);
        else
          v18(v16);
      }
      v14 = v16;
      if ( v16 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v16 + 16LL))(v16);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    }
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, const struct _GUID *, void **))v14)(v14, v25, v6);
    if ( v14 )
      (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    v10 = -2147024882;
  }
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v12 = 174LL;
    goto LABEL_27;
  }
LABEL_28:
  v19 = a5;
  if ( a5 )
  {
    a5 = 0LL;
    (*((void (__fastcall **)(void **))*v19 + 2))(v19);
  }
  return (unsigned int)v10;
}
