/*
 * XREFs of ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180593848
 * Callers:
 *     ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x180593A60 (-TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x180240F90 (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  HWND v2; // r8
  LONG lfHeight; // eax
  float v4; // xmm6_4
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // edi
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  _BYTE v12[96]; // [rsp+88h] [rbp-80h] BYREF
  HWND v13; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+F0h] [rbp-18h] BYREF

  v13 = 0LL;
  if ( (int)DUI_GetElementRootHWND(this, &v13) >= 0 )
  {
    lfHeight = AccessibilityHelpers::GetDefaultThemeFont((AccessibilityHelpers *)v12, (struct tagLOGFONTW *)v13, v2)->lfHeight;
    if ( lfHeight )
    {
      v4 = (float)lfHeight * *((float *)this + 64);
      v13 = (HWND)this;
      v14 = 0;
      DirectUI::Element::StartDefer(this, &v14);
      v5 = StrToID(L"BannerDescription");
      Descendent = DirectUI::Element::FindDescendent(this, v5);
      if ( Descendent )
        DirectUI::Element::SetFontSize(Descendent, (int)v4);
      v7 = (int)v4;
      v8 = StrToID(L"BannerButton1");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      if ( v9 )
        DirectUI::Element::SetFontSize(v9, v7);
      v10 = StrToID(L"BannerButton2");
      v11 = DirectUI::Element::FindDescendent(this, v10);
      if ( v11 )
        DirectUI::Element::SetFontSize(v11, v7);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
    }
  }
}
