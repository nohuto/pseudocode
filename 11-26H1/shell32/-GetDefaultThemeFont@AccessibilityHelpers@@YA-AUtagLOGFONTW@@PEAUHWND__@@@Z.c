/*
 * XREFs of ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x180240F90
 * Callers:
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18023F70C (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180593848 (-ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

struct tagLOGFONTW *__fastcall AccessibilityHelpers::GetDefaultThemeFont(
        AccessibilityHelpers *this,
        struct tagLOGFONTW *__return_ptr retstr,
        HWND a3)
{
  UINT WindowDPI; // eax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  HTHEME v12; // [rsp+30h] [rbp-29h] BYREF
  LOGFONTW pFont; // [rsp+40h] [rbp-19h] BYREF

  WindowDPI = GetWindowDPI(retstr);
  v12 = OpenThemeDataForDpi((HWND)retstr, L"TEXTSTYLE", WindowDPI);
  if ( !v12 || (memset_0(&pFont, 0, sizeof(pFont)), GetThemeFont(v12, 0LL, 4, 0, 210, &pFont) < 0) )
    memset_0(&pFont, 0, sizeof(pFont));
  v6 = *(_OWORD *)&pFont.lfWeight;
  *(_OWORD *)this = *(_OWORD *)&pFont.lfHeight;
  v7 = *(_OWORD *)&pFont.lfFaceName[2];
  *((_OWORD *)this + 1) = v6;
  v8 = *(_OWORD *)&pFont.lfFaceName[10];
  *((_OWORD *)this + 2) = v7;
  v9 = *(_OWORD *)&pFont.lfFaceName[18];
  *((_OWORD *)this + 3) = v8;
  v10 = *(_OWORD *)&pFont.lfFaceName[24];
  *((_OWORD *)this + 4) = v9;
  *(_OWORD *)((char *)this + 76) = v10;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
  return (struct tagLOGFONTW *)this;
}
