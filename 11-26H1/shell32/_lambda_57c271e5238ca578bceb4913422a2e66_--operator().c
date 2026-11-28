/*
 * XREFs of _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x180172700
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x180172670 (-SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180172BB4 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57c271e5238ca578bceb4913422a2e66_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v4; // edi
  HRESULT v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  HTHEME v10; // [rsp+30h] [rbp-38h] BYREF
  COLORREF v11; // [rsp+38h] [rbp-30h] BYREF
  COLORREF pColor; // [rsp+3Ch] [rbp-2Ch] BYREF
  DirectUI::Element *v13; // [rsp+40h] [rbp-28h]
  unsigned int v14; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v10 = v2;
  if ( v2 )
  {
    pColor = 0;
    ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
    v4 = ThemeColor;
    if ( ThemeColor >= 0 )
    {
      v11 = 0;
      v6 = GetThemeColor(v2, 0, 0, 3803, &v11);
      v4 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x101,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v6);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10);
        return v4;
      }
      v13 = *a1;
      v14 = 0;
      DirectUI::Element::StartDefer(v13, &v14);
      v7 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x105,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v7);
      v8 = DUI_SetDescendentElementForegroundColor(*a1, L"BannerTitle", v11);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x106,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v8);
      v9 = DUI_SetDescendentElementForegroundColor(*a1, L"BannerDescription", v11);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x107,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v9);
      if ( v14 )
      {
        DirectUI::Element::EndDefer(v13, v14);
        v14 = 0;
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    CloseThemeData(v2);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFD,
    (int)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
