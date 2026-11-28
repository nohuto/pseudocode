/*
 * XREFs of ??$MakeAndInitialize@VCMultitaskingViewFrame@@V1@AEAW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUIElementFactory@@AEAPEAUISwitchItemController@@AEAPEAUIVirtualDesktopElementFactory@@AEAPEAUIFrameLevelAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewFrame@@AEAW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUIElementFactory@@AEAPEAUISwitchItemController@@AEAPEAUIVirtualDesktopElementFactory@@AEAPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x1800A7714
 * Callers:
 *     ?CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7648 (-CMultitaskingViewFrame_CreateInstance@@YAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewC.c)
 * Callees:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18009A214 (-RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultita.c)
 *     ??0CMultitaskingViewFrame@@QEAA@XZ @ 0x18009AC38 (--0CMultitaskingViewFrame@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A77F4 (-InternalRelease@-$ComPtr@VCMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewFrame,CMultitaskingViewFrame,enum MultitaskingViewControlFlags &,MultitaskingViewConfig const &,ISwitchThumbnailDeviceManager * &,IElementFactory * &,ISwitchItemController * &,IVirtualDesktopElementFactory * &,IFrameLevelAnimationCoordinator * &>(
        CMultitaskingViewFrame **a1,
        int *a2,
        _OWORD *a3,
        __int64 *a4,
        __int64 *a5,
        _QWORD *a6,
        __int64 *a7,
        __int64 *a8)
{
  CMultitaskingViewFrame *v12; // rax
  CMultitaskingViewFrame *v13; // rax
  __int64 v14; // r9
  CMultitaskingViewFrame *v15; // rsi
  int v16; // ebx
  CMultitaskingViewFrame *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v12 = (CMultitaskingViewFrame *)operator new(0x990uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v13 = CMultitaskingViewFrame::CMultitaskingViewFrame(v12);
    v14 = *a4;
    v15 = v13;
    v18 = v13;
    v16 = CMultitaskingViewFrame::RuntimeClassInitialize((__int64)v13, *a2, a3, v14, *a5, *a6, *a7, *a8);
    if ( v16 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
      v16 = 0;
      *a1 = v15;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CMultitaskingViewFrame>::InternalRelease(&v18);
  return (unsigned int)v16;
}
