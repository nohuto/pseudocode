/*
 * XREFs of ?s_WndProc@XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     DefSubclassProc
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::s_WndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  LPARAM v10; // r9
  UINT v11; // r10d
  WPARAM v12; // r11
  LRESULT v13; // rdi

  v7 = dwRefData;
  dwRefData = 0LL;
  if ( !v7 )
  {
    return 0LL;
  }
  dwRefData = v7;
  winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef(v7);
  if ( v11 == 33 && (*(_BYTE *)(v7 + 92) & 1) != 0 )
  {
    v13 = 3LL;
  }
  else
  {
    v13 = DefSubclassProc(hWnd, v11, v12, v10);
  }
  winrt::com_ptr<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow>::unconditional_release_ref(
    (_QWORD **)&dwRefData,
    v8,
    v9);
  return v13;
}
