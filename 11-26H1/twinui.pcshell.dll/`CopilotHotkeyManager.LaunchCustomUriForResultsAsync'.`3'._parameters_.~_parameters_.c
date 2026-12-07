/*
 * XREFs of ??1_parameters_@?2??LaunchCustomUriForResultsAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULauncherOptions@System@Windows@4@@Z@QEAA@XZ
 * Callers:
 *     _CopilotHotkeyManager::LaunchCustomUriForResultsAsync_::_1_::dtor$3
 *     CopilotHotkeyManager::LaunchCustomUriForResultsAsync$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall `CopilotHotkeyManager::LaunchCustomUriForResultsAsync'::`3'::_parameters_::~_parameters_(__int64 a1)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
  return std::wstring::_Tidy_deallocate(a1 + 8);
}
