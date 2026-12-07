/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::OnTaskbarSettingChanged$_ResumeCoro$1
 * Callers:
 *     ?OnTaskbarSettingChanged@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4TaskbarSettingChangedEvent@Dashboard@3UI@WindowsUdk@6@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::OnTaskbarSettingChanged__ResumeCoro_1(
        char *a1)
{
  char *v2; // rsi
  int v3; // eax
  __int64 v4; // rdx

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_5;
      case 2:
        v2 = a1 + 16;
        v3 = *((_DWORD *)a1 + 28);
        *((_QWORD *)a1 + 2) = off_18079CAE0;
        *((_DWORD *)a1 + 6) = v3;
        *((_QWORD *)a1 + 9) = a1 + 16;
        *((_QWORD *)a1 + 10) = L"OnTaskbarSettingChanged";
        *((_QWORD *)a1 + 11) = 23LL;
        winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
          *((winrt::Windows::Internal::Shell::implementation::DashboardManager **)a1 + 13),
          (__int64)(a1 + 16),
          (__int64)(a1 + 80),
          0x1F40u);
        if ( *((_QWORD *)a1 + 9) )
        {
          LOBYTE(v4) = *((_QWORD *)a1 + 9) != (_QWORD)v2;
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 9) + 32LL))(*((_QWORD *)a1 + 9), v4);
        }
LABEL_5:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x80);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
