/*
 * XREFs of ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x18009B534
 * Callers:
 *     ??$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewerHost@@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800A7924 (--$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetr.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x180089D68 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093700 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x18009B240 (-UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7A54 (-CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElem.c)
 *     ??B?$HighContrastAwareOpacity@N@@QEBANXZ @ 0x1800A9120 (--B-$HighContrastAwareOpacity@N@@QEBANXZ.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800AB0AC (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Initialize@?$CWeakRefSource@VCScrollViewerHost@@@WeakReference@@QEAAJPEAVCScrollViewerHost@@@Z @ 0x180395784 (-Initialize@-$CWeakRefSource@VCScrollViewerHost@@@WeakReference@@QEAAJPEAVCScrollViewerHost@@@Z.c)
 *     ?CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A3C20 (-CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerF.c)
 */

__int64 __fastcall CScrollViewerHost::RuntimeClassInitialize(
        __int64 *a1,
        int a2,
        __int64 a3,
        _OWORD *a4,
        struct IMultitaskingViewElement *a5,
        int a6,
        __int64 a7,
        CSwitchThumbnailFactory *a8)
{
  void **v9; // rbx
  char v10; // r12
  __int128 v11; // xmm1
  struct IMultitaskingViewElement *v12; // rax
  __int128 v13; // xmm1
  CSwitchThumbnailFactory *v14; // r14
  __int64 (__fastcall *v15)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rdi
  int EmptyThumbnail; // eax
  volatile int *v17; // rdx
  unsigned int v18; // ebx
  __int64 *v19; // r13
  __int64 v20; // rdx
  int Instance; // eax
  __int64 (__fastcall *v22)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **); // rbx
  int v23; // eax
  void (__fastcall *v24)(CScrollViewerHost *); // rbx
  volatile int *v25; // rdx
  int DWriteTextFormat; // eax
  __int64 v28; // rdx
  LANGID ThreadUILanguage; // ax
  BOOL v30; // ebx
  struct tagSIZE v31; // rbx
  volatile int *v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rdx
  unsigned __int64 v36; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct tagSIZE v38; // [rsp+70h] [rbp+30h] BYREF

  v9 = (void **)(a1 + 10);
  *(_OWORD *)(a1 + 27) = *(_OWORD *)a3;
  v10 = a2;
  v11 = *(_OWORD *)(a3 + 16);
  v38.cx = 1;
  v38.cy = 1;
  *(_OWORD *)(a1 + 29) = v11;
  *(_OWORD *)(a1 + 31) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a1 + 33) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a1 + 35) = *(_OWORD *)(a3 + 64);
  *(_OWORD *)(a1 + 37) = *(_OWORD *)(a3 + 80);
  *(_OWORD *)(a1 + 39) = *(_OWORD *)(a3 + 96);
  *(_OWORD *)(a1 + 41) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(a1 + 43) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a1 + 45) = *(_OWORD *)(a3 + 144);
  a1[47] = *(_QWORD *)(a3 + 160);
  v12 = a5;
  *(_OWORD *)((char *)a1 + 388) = *a4;
  *(_OWORD *)(a1 + 51) = *(_OWORD *)v12;
  v13 = *((_OWORD *)v12 + 1);
  *((_DWORD *)a1 + 96) = a2;
  *(_OWORD *)(a1 + 53) = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 10);
  v14 = a8;
  v15 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a8 + 104LL);
  if ( v15 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       a8,
                       0LL,
                       v38,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       v9);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v15)(
                       a8,
                       0LL,
                       v38,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       v9);
  v18 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x45,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      (const char *)(unsigned int)EmptyThumbnail);
    return v18;
  }
  if ( (v10 & 1) == 0 )
  {
    v19 = a1 + 27;
    goto LABEL_6;
  }
  a8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a8);
  DWriteTextFormat = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, &a8);
  v18 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v28 = 75LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      (const char *)(unsigned int)DWriteTextFormat);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a8);
    return v18;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v30 = IsBiDiLocale(ThreadUILanguage) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 57);
  DWriteTextFormat = MultitaskingViewUtils::LoadDWriteTextFormat(
                       a8,
                       L"Segoe MDL2 Assets",
                       400LL,
                       (unsigned int)(int)COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)*((int *)a1 + 67) * (float)a6) / -72.0) ^ _xmm),
                       2,
                       2,
                       v30,
                       a1 + 57);
  v18 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v28 = 85LL;
    goto LABEL_24;
  }
  DWriteTextFormat = WeakReference::CWeakRefSource<CScrollViewerHost>::Initialize(a1 + 58, a1);
  v18 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v28 = 87LL;
    goto LABEL_24;
  }
  v38 = (struct tagSIZE)a1[58];
  v31 = v38;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v38);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)a1 + 56, v32);
  v19 = a1 + 27;
  v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CScrollButtonContainer_CreateInstance)(
          a1 + 27,
          (unsigned __int8)(v10 & 2) >> 1,
          v31,
          a1[57],
          v14);
  v18 = v33;
  if ( v33 < 0 )
  {
    v34 = 97LL;
LABEL_29:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v34,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v38);
    goto LABEL_30;
  }
  v33 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 64))(a1, a1[56]);
  v18 = v33;
  if ( v33 < 0 )
  {
    v34 = 99LL;
    goto LABEL_29;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a8);
LABEL_6:
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&a5, v17);
  HighContrastAwareOpacity<double>::operator double(v19);
  Instance = CScrollViewer_CreateInstance(
               (char *)a1 + 388,
               v20,
               *((unsigned int *)a1 + 58),
               (unsigned __int8)(v10 & 2) >> 1,
               a7,
               v14);
  v18 = Instance;
  if ( Instance < 0 )
  {
    v35 = 105LL;
LABEL_36:
    v36 = (unsigned int)Instance;
    goto LABEL_37;
  }
  v22 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*a1 + 64);
  if ( v22 == CMultitaskingViewElementBase::AddChild )
    v23 = CMultitaskingViewElementBase::AddChild(
            (CMultitaskingViewElementBase *)a1,
            (CMultitaskingViewElementBase **)a5);
  else
    v23 = v22((CMultitaskingViewElementBase *)a1, (CMultitaskingViewElementBase **)a5);
  v18 = v23;
  if ( v23 >= 0 )
  {
    Instance = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>((__int64 *)&a5, a1 + 55);
    v18 = Instance;
    if ( Instance >= 0 )
    {
      v24 = *(void (__fastcall **)(CScrollViewerHost *))(a1[25] + 40);
      if ( v24 == CScrollViewerHost::UpdateScrollButtonEnablement )
        CScrollViewerHost::UpdateScrollButtonEnablement((CScrollViewerHost *)(a1 + 25));
      else
        v24((CScrollViewerHost *)(a1 + 25));
      v18 = 0;
      goto LABEL_14;
    }
    v35 = 107LL;
    goto LABEL_36;
  }
  v36 = (unsigned int)v23;
  v35 = 106LL;
LABEL_37:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v35,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
    (const char *)v36);
LABEL_14:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&a5, v25);
  return v18;
}
