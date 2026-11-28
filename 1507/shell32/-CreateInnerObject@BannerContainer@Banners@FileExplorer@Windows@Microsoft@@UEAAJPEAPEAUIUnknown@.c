/*
 * XREFs of ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18001A200
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18001A304 (-Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F02E4 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::CreateInnerObject(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct IUnknown **a2)
{
  int WrapperForElement; // ebx
  const struct _GUID *v5; // rdx
  struct DirectUI::Element *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  WrapperForElement = Microsoft::Windows::FileExplorer::Banners::Banner::Create(0LL, &v7, &v6);
  if ( WrapperForElement < 0 )
    goto LABEL_2;
  DirectUI::Element::SetID(v6, L"Banner");
  DirectUI::Element::SetLayoutPos(v6, 4);
  DirectUI::Element::EndDefer(v6, v7);
  WrapperForElement = CreateWrapperForElement(v6, v5, (void **)a2);
  if ( WrapperForElement < 0 )
  {
    DirectUI::Element::Destroy(v6, 1);
LABEL_2:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x87,
      (unsigned int)"shell\\shell32\\banners\\banner.cpp",
      (const char *)(unsigned int)WrapperForElement,
      (int)v6);
    return (unsigned int)WrapperForElement;
  }
  return 0LL;
}
