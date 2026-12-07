/*
 * XREFs of _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()
 * Callers:
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()(__int64 *a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  HRESULT ThemeColor; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  COLORREF *pColor; // [rsp+20h] [rbp-48h]
  void *v19; // [rsp+30h] [rbp-38h] BYREF
  COLORREF v20; // [rsp+38h] [rbp-30h] BYREF
  COLORREF v21; // [rsp+3Ch] [rbp-2Ch] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h] BYREF
  int v23; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v2 = OpenThemeData(0LL, L"FileExplorerBannerContainer");
  v19 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 2147943568LL;
    v5 = 197LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v5, (__int64)"shell\\shell32\\banners\\bannerkfm.cpp", (const char *)v4);
    goto LABEL_26;
  }
  v21 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &v21);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 199LL;
LABEL_5:
    v4 = (unsigned int)ThemeColor;
    goto LABEL_6;
  }
  v20 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v20);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 201LL;
    goto LABEL_5;
  }
  v22 = *a1;
  v23 = 0;
  DirectUI::Element::StartDefer(v22, (__int64)&v23);
  v7 = DirectUI::Element::SetBackgroundColor(*a1, v21 | 0xFF000000);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      205LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = IsHighContrast();
  v9 = *a1;
  if ( v8 )
  {
    v10 = DirectUI::Element::SetBorderColor(v9, v20 | 0xFF000000);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        209LL,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v10);
    }
    LODWORD(pColor) = 2;
    v11 = DirectUI::Element::SetBorderThickness(*a1, 0LL, 0LL, 0LL, (__int64)pColor);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      goto LABEL_19;
    }
    v13 = 210LL;
    goto LABEL_18;
  }
  LODWORD(pColor) = 0;
  v11 = DirectUI::Element::SetBorderThickness(v9, 0LL, 0LL, 0LL, (__int64)pColor);
  v12 = retaddr;
  if ( v11 < 0 )
  {
    v13 = 214LL;
LABEL_18:
    wil::details::in1diag3::_Log_Hr(
      v12,
      v13,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_19:
  v14 = DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)*a1, L"BannerLogo", v20);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      217LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v14);
  }
  v15 = DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)*a1, L"BannerGlyph", v20);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      218LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v15);
  }
  v16 = DUI_SetDescendentElementForegroundColor((struct DirectUI::Element *)*a1, L"BannerDescription", v20);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      219LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v16);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v22);
  v3 = 0;
LABEL_26:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v19);
  return v3;
}
