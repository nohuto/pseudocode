/*
 * XREFs of _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x1802A5824
 * Callers:
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1805939D0 (-SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180172BB4 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  HRESULT ThemeColor; // eax
  int v7; // eax
  int v8; // eax
  DirectUI::Element *v9; // rcx
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  void *v18; // [rsp+30h] [rbp-38h] BYREF
  COLORREF v19; // [rsp+38h] [rbp-30h] BYREF
  COLORREF pColor; // [rsp+3Ch] [rbp-2Ch] BYREF
  DirectUI::Element *v21; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v2 = OpenThemeData(0LL, L"FileExplorerBannerContainer");
  v18 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 2147943568LL;
    v5 = 197LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)v4);
    goto LABEL_26;
  }
  pColor = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 199LL;
LABEL_5:
    v4 = (unsigned int)ThemeColor;
    goto LABEL_6;
  }
  v19 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v19);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 201LL;
    goto LABEL_5;
  }
  v21 = *a1;
  v22 = 0;
  DirectUI::Element::StartDefer(v21, &v22);
  v7 = DirectUI::Element::SetBackgroundColor(*a1, pColor | 0xFF000000);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCD,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v7);
  v8 = IsHighContrast();
  v9 = *a1;
  if ( v8 )
  {
    v10 = DirectUI::Element::SetBorderColor(v9, v19 | 0xFF000000);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD1,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v10);
    v11 = DirectUI::Element::SetBorderThickness(*a1, 0, 0, 0, 2);
    v12 = retaddr;
    if ( v11 >= 0 )
      goto LABEL_19;
    v13 = 210LL;
    goto LABEL_18;
  }
  v11 = DirectUI::Element::SetBorderThickness(v9, 0, 0, 0, 0);
  v12 = retaddr;
  if ( v11 < 0 )
  {
    v13 = 214LL;
LABEL_18:
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_19:
  v14 = DUI_SetDescendentElementForegroundColor(*a1, L"BannerLogo", v19);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD9,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v14);
  v15 = DUI_SetDescendentElementForegroundColor(*a1, L"BannerGlyph", v19);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDA,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v15);
  v16 = DUI_SetDescendentElementForegroundColor(*a1, L"BannerDescription", v19);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDB,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v16);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  v3 = 0;
LABEL_26:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18);
  return v3;
}
