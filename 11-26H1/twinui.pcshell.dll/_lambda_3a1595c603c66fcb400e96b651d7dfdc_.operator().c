/*
 * XREFs of _lambda_3a1595c603c66fcb400e96b651d7dfdc_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_3a1595c603c66fcb400e96b651d7dfdc__long___cdecl(void)_::operator()
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R?$_Func_class@XUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEBAXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3a1595c603c66fcb400e96b651d7dfdc_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  __int128 v3; // xmm1
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  const char *v7; // r9
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
  v3 = *(_OWORD *)(v2 + 152);
  v4 = *(_QWORD *)(v2 + 160);
  LODWORD(v9) = v3;
  WORD2(v9) = WORD2(v3);
  WORD3(v9) = WORD3(v3);
  *((_QWORD *)&v9 + 1) = v4;
  v5 = *(_QWORD *)(a1 + 8);
  try
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(v5, v10, &v9);
    if ( v10[0] && (v6 = *(_QWORD *)(a1 + 16), *(_QWORD *)(v6 + 56)) )
    {
      *(_QWORD *)&v9 = v10[0];
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v9);
      std::_Func_class<void,winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::operator()(
        v6,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    }
    else
    {
      **(_DWORD **)(a1 + 24) = -2147023728;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xADA,
                           (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v7);
  }
  return result;
}
