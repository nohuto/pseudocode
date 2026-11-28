/*
 * XREFs of ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x180019FB8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001EFF0 (-CreateInstance@-$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModu.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001A054 (--$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@Y.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  DirectUI::Element *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rdx
  __int64 v11; // rdx
  DirectUI::Element *v12; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Layout *v13; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v4 = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerContainer,0,1,1>(a1, a2, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 122LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)(unsigned int)v4,
      (int)v12);
    return v5;
  }
  v4 = DirectUI::BorderLayout::Create(&v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 124LL;
    goto LABEL_8;
  }
  v6 = v12;
  v7 = DirectUI::Element::SetLayout(v12, v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = 125LL;
  }
  else
  {
    v7 = DirectUI::Element::SetLayoutPos(v6, 1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      *a3 = v6;
      return 0LL;
    }
    v11 = 126LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)v7,
    (int)v12);
  return v8;
}
