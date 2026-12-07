/*
 * XREFs of ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 * Callers:
 *     ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  HWND v2; // r8
  LONG lfHeight; // eax
  float v4; // xmm6_4
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  unsigned int v7; // edi
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  _BYTE v12[96]; // [rsp+88h] [rbp-80h] BYREF
  HWND v13; // [rsp+E8h] [rbp-20h] BYREF
  int v14; // [rsp+F0h] [rbp-18h] BYREF

  v13 = 0LL;
  if ( (int)DUI_GetElementRootHWND(this, &v13) >= 0 )
  {
    lfHeight = AccessibilityHelpers::GetDefaultThemeFont((AccessibilityHelpers *)v12, (struct tagLOGFONTW *)v13, v2)->lfHeight;
    if ( lfHeight )
    {
      v4 = (float)lfHeight * *((float *)this + 64);
      v13 = (HWND)this;
      v14 = 0;
      DirectUI::Element::StartDefer((__int64)this, (__int64)&v14);
      v5 = StrToID((__int64)L"BannerDescription");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
      if ( Descendent )
      {
        DirectUI::Element::SetFontSize(Descendent, (unsigned int)(int)v4);
      }
      v7 = (int)v4;
      v8 = StrToID((__int64)L"BannerButton1");
      v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
      if ( v9 )
      {
        DirectUI::Element::SetFontSize(v9, v7);
      }
      v10 = StrToID((__int64)L"BannerButton2");
      v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
      if ( v11 )
      {
        DirectUI::Element::SetFontSize(v11, v7);
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
    }
  }
}
