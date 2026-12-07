/*
 * XREFs of _lambda_57c271e5238ca578bceb4913422a2e66_::operator()
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57c271e5238ca578bceb4913422a2e66_::operator()(__int64 *a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v4; // edi
  HRESULT v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  COLORREF v11; // [rsp+38h] [rbp-30h] BYREF
  COLORREF pColor; // [rsp+3Ch] [rbp-2Ch] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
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
          257LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v6);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10);
        return v4;
      }
      v13 = *a1;
      v14 = 0;
      DirectUI::Element::StartDefer(v13, (__int64)&v14);
      v7 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          261LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v7);
      }
      v8 = DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)*a1, L"BannerTitle", v11);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          262LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v8);
      }
      v9 = DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)*a1, L"BannerDescription", v11);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          263LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v9);
      }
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
        255LL,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    CloseThemeData(v2);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    253LL,
    (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
