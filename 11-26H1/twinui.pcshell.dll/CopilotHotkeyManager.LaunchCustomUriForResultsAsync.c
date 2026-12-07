/*
 * XREFs of ?LaunchCustomUriForResultsAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULauncherOptions@System@Windows@3@@Z
 * Callers:
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     CopilotHotkeyManager::LaunchCustomUriForResultsAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=4
_BYTE *__fastcall CopilotHotkeyManager::LaunchCustomUriForResultsAsync(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v11; // [rsp+20h] [rbp-58h]

  v11 = operator new(192LL);
  v11[17] = a1;
  std::wstring::wstring((__int64)(v11 + 18), a3);
  v8 = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(v9 + 176) = v8;
  *(_QWORD *)v9 = CopilotHotkeyManager::LaunchCustomUriForResultsAsync__ResumeCoro_1;
  *(_DWORD *)(v9 + 8) = 65538;
  *a2 = 0;
  *(_BYTE *)(v9 + 128) = 0;
  CopilotHotkeyManager::LaunchCustomUriForResultsAsync__ResumeCoro_1(v9);
  std::wstring::_Tidy_deallocate(a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a4);
  return a2;
}
