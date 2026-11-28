/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180172D9C
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180172C40 (-CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180115868 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180172F44 (--$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,&unsigned short const near * const g_szBanner1>(
        void **a1)
{
  int WrapperForElement; // ebx
  __int64 v3; // rdx
  const struct _GUID *v4; // rdx
  __int64 v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v8; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v8 = 0LL;
  v9 = 0;
  WrapperForElement = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(0LL, &v9, &v8);
  if ( WrapperForElement < 0 )
  {
    v3 = 73LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)WrapperForElement);
    return (unsigned int)WrapperForElement;
  }
  WrapperForElement = DUI_CreateElementFromResource((__int64)g_hinst, 67LL, L"BannerV1", v8, 0LL, v6, v7, &v8);
  if ( WrapperForElement < 0 )
  {
    v3 = 75LL;
    goto LABEL_5;
  }
  DirectUI::Element::SetID(v8, L"BannerV1");
  DirectUI::Element::SetLayoutPos(v8, 4);
  DirectUI::Element::EndDefer(v8, v9);
  WrapperForElement = CreateWrapperForElement(v8, v4, a1);
  if ( WrapperForElement < 0 )
    DirectUI::Element::Destroy(v8, 1);
  return (unsigned int)WrapperForElement;
}
