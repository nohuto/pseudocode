/*
 * XREFs of ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStatusBarModuleInner::SetThemedViewIcon(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        unsigned __int16 a3)
{
  HWND ImageW; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v7; // [rsp+40h] [rbp+8h] BYREF
  int cy; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  DUI_GetElementRootHWND(a2, &v7);
  cy = 0;
  SHLogicalToPhysicalDPIMetric(v7, 0x31u, &cy);
  ImageW = (HWND)LoadImageW(g_hinst, (LPCWSTR)a3, 1u, cy, cy, 0);
  v7 = ImageW;
  if ( ImageW )
  {
    v7 = 0LL;
    DUI_SetElementIcon((__int64)a2, (__int64)ImageW, 0);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      844LL,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)0x80070057LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>((HICON *)&v7);
}
