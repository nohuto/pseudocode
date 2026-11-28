/*
 * XREFs of ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x180098E40
 * Callers:
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18009CBF0 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@AsyncFrameEvents@@QEAAXXZ @ 0x180097720 (-Release@AsyncFrameEvents@@QEAAXXZ.c)
 *     ?LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098070 (-LostCapture@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098790 (-RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9484 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewFrame::DestroyFrame(CMultitaskingViewFrame *this)
{
  char *v1; // r15
  CMultitaskingViewFrameElement **v3; // r14
  __int64 v4; // rdi
  void (__fastcall *v5)(CMultitaskingViewFrameElement *); // rsi
  void (__fastcall *v6)(CMultitaskingViewFrameElement *); // rsi
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  HWND v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  CSwitchThumbnailFactory *v13[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF

  v1 = (char *)this + 2352;
  v12 = *((_QWORD *)this + 294);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v13, &v12, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v12);
  v3 = (CMultitaskingViewFrameElement **)((char *)this + 2392);
  v4 = *((_QWORD *)this + 299);
  if ( v4 )
  {
    v5 = *(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)v4 + 232LL);
    if ( v5 == CMultitaskingViewFrameElement::LostCapture )
      CMultitaskingViewFrameElement::LostCapture(*((CMultitaskingViewFrameElement **)this + 299));
    else
      v5(*((CMultitaskingViewFrameElement **)this + 299));
    v6 = *(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)*v3 + 80LL);
    if ( v6 == CMultitaskingViewFrameElement::RemoveAllDescendants )
      CMultitaskingViewFrameElement::RemoveAllDescendants(*v3);
    else
      v6(*v3);
  }
  AsyncFrameEvents::Release((CMultitaskingViewFrame **)this + 291);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 299, v7);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 2312);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 2320);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 2344);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(v1);
  Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease((char *)this + 2360);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((CAsyncSwitchItemController **)this + 296, v8);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((char *)this + 2376);
  v9 = (HWND)*((_QWORD *)this + 5);
  if ( v9 )
  {
    RemovePropW(v9, L"NonRudeHWND");
    DestroyWindow(*((HWND *)this + 5));
  }
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)MultitaskingViewTelemetry::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x200000000000uLL) )
    TlgWrite(v11, &unk_180625DA3, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v13);
}
