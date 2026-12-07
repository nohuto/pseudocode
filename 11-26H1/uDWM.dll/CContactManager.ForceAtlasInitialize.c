/*
 * XREFs of ?ForceAtlasInitialize@CContactManager@@QEAAXXZ
 * Callers:
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CContactManager::ForceAtlasInitialize(CContactManager *this)
{
  void *Theme; // rax
  int v2; // edx
  int v3; // eax
  int CompSurface; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CBitmapSource *v6; // [rsp+30h] [rbp+8h] BYREF
  struct Windows::UI::Composition::ICompositionSurface *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  Theme = (void *)CDesktopManager::GetTheme(1, *((_BYTE *)this + 324) != 0 ? 7 : 2);
  v3 = CTopLevelWindow::CreateBitmapFromAtlas(Theme, v2, 0LL, &v6);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2067LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\contactmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( v6 )
  {
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)&v7);
    CompSurface = CBitmapSource::GetCompSurface(v6, &v7);
    if ( CompSurface < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2074LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\contactmanager.cpp",
        (const char *)(unsigned int)CompSurface);
    }
  }
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v7);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v6);
}
