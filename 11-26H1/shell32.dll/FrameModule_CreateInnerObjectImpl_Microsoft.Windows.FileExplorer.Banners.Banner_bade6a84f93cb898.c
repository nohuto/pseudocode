/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,&unsigned short const near * const g_szBanner1>(
        void **a1)
{
  int WrapperForElement; // ebx
  __int64 v3; // rdx
  const struct _GUID *v4; // rdx
  __int64 v5; // rdx
  __int64 v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v9; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9 = 0LL;
  v10 = 0;
  WrapperForElement = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(
                        0LL,
                        (__int64)&v10,
                        (__int64 *)&v9);
  if ( WrapperForElement < 0 )
  {
    v3 = 73LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)WrapperForElement);
    return (unsigned int)WrapperForElement;
  }
  WrapperForElement = DUI_CreateElementFromResource(
                        (__int64)g_hinst,
                        0x43u,
                        (__int64)L"BannerV1",
                        (__int64)v9,
                        0LL,
                        v7,
                        v8,
                        &v9);
  if ( WrapperForElement < 0 )
  {
    v3 = 75LL;
    goto LABEL_5;
  }
  DirectUI::Element::SetID((__int64)v9, (__int64)L"BannerV1");
  DirectUI::Element::SetLayoutPos((__int64)v9, 4LL);
  DirectUI::Element::EndDefer((__int64)v9, v10);
  WrapperForElement = CreateWrapperForElement(v9, v4, a1);
  if ( WrapperForElement < 0 )
  {
    LOBYTE(v5) = 1;
    DirectUI::Element::Destroy((__int64)v9, v5);
  }
  return (unsigned int)WrapperForElement;
}
