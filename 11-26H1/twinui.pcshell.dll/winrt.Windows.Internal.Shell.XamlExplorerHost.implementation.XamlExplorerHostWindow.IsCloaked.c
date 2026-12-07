/*
 * XREFs of ?IsCloaked@XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callers:
 *     ?get_IsCloaked@?$produce@UXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostWindow@34567@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ?FailFastIfNotOnCreationThread@XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

bool __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::IsCloaked(
        HWND *this)
{
  HWND v2; // rcx
  HRESULT WindowAttribute; // eax
  int pvAttribute; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::FailFastIfNotOnCreationThread((winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *)this);
  v2 = this[5];
  pvAttribute = 0;
  WindowAttribute = DwmGetWindowAttribute(v2, 0xEu, &pvAttribute, 4u);
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      274LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlExplorerHostIslandWindow.cpp",
      (const char *)(unsigned int)WindowAttribute,
      pvAttribute);
  }
  return pvAttribute != 0;
}
