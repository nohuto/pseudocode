/*
 * XREFs of ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z @ 0x1801C09D4
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800FC124 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 *     ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z @ 0x1801BD724 (--$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180064ECC (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x18009F1E4 (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     ?_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x1801C276C (-_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompMultiWindowThumbnail::RuntimeClassInitialize(
        __int64 a1,
        struct tagSIZE *a2,
        __int64 a3,
        __int64 a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7,
        int a8)
{
  __int64 v11; // rax
  struct tagSIZE v12; // rax
  int v13; // ebx
  __int64 v14; // rdx
  struct tagSIZE v16; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_DWORD *)(a1 + 624) = a8;
  *(_QWORD *)(a1 + 592) = a4;
  *(_OWORD *)(a1 + 600) = *(_OWORD *)a3;
  v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 80LL))(a6);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(
    (__int64 *)(a1 + 472),
    v11);
  if ( a2 )
  {
    v12 = *a2;
  }
  else
  {
    v16.cx = *(_DWORD *)(a3 + 8) - *(_DWORD *)a3;
    v16.cy = *(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4);
    v12 = v16;
  }
  v16 = v12;
  v13 = CDCompMultiWindowThumbnail::_CreateVisual((CDCompMultiWindowThumbnail *)a1, &v16);
  if ( v13 < 0 )
  {
    v14 = 2523LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  v13 = CDCompAbstractThumbnail::RuntimeClassInitialize((__m128i *)a1, &v16, a5, a6, a7);
  if ( v13 < 0 )
  {
    v14 = 2524LL;
    goto LABEL_8;
  }
  return (unsigned int)v13;
}
