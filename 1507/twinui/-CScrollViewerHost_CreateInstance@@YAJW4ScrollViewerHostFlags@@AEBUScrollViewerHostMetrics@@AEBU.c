/*
 * XREFs of ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A783C
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18009A3E0 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803982C0 (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIScrollButtonContainerHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E000 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_18007E000.c)
 *     ??$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewerHost@@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800A7924 (--$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetr.c)
 *     ?InternalRelease@?$ComPtr@VCScrollViewerHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7A0C (-InternalRelease@-$ComPtr@VCScrollViewerHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CScrollViewerHost_CreateInstance(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        _QWORD **a9)
{
  _QWORD **v9; // r14
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(__int64, const GUID *, _QWORD *); // rdi
  int Interface; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<CScrollViewerHost>::InternalRelease(&a9);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CScrollViewerHost,CScrollViewerHost,enum ScrollViewerHostFlags &,ScrollViewerHostMetrics const &,_MARGINS const &,RelativeMargins const &,unsigned int &,IMultitaskingViewElement * &,ISwitchThumbnailFactory * &>(
          (unsigned int)&a9,
          (unsigned int)&v21,
          a2,
          a3,
          a4,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7);
  v14 = v13;
  if ( v13 < 0 )
  {
    v18 = (unsigned int)v13;
    v19 = 292LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      (const char *)v18);
    goto LABEL_5;
  }
  v15 = (__int64 (__fastcall *)(__int64, const GUID *, _QWORD *))**a9;
  if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)a9,
                  &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                  v9);
  else
    Interface = v15((__int64)a9, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, v9);
  v14 = Interface;
  if ( Interface < 0 )
  {
    v18 = (unsigned int)Interface;
    v19 = 293LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<CScrollViewerHost>::InternalRelease(&a9);
  return v14;
}
