/*
 * XREFs of ?TearOutTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 * Callers:
 *     ?v_WndProc@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?RequestTabTearOut@?$consume_Windows_Internal_UI_Shell_IWindowTabDataModel@UIWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUWindowTabView@Shell@UI@Internal@Windows@3@AEBUhstring@param@3@_K@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TearOutTab(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        __int64 a2)
{
  __int64 *v3; // rdx
  __int64 **v4; // rcx
  int v5; // ebx
  const char *v6; // r9
  __int64 v7; // [rsp+0h] [rbp-58h] BYREF
  const winrt::hresult_error *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (__int64 *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    v9[0] = qword_18092E558;
    v4 = (__int64 **)((char *)this + 40);
    try
    {
      winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabDataModel<winrt::Windows::Internal::UI::Shell::IWindowTabDataModel>::RequestTabTearOut(
        v4,
        v3,
        v9,
        a2);
    }
    catch ( winrt::hresult_invalid_argument )
    {
      return;
    }
    catch ( const winrt::hresult_error *v8 )
    {
      v5 = *((_DWORD *)v8 + 3);
      if ( !Windows::Internal::Shell::IsRpcDisconnectError((Windows::Internal::Shell *)(unsigned int)v5, (int)&v7) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          1005LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
          v6);
      }
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1009LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
}
