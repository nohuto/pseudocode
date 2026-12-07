/*
 * XREFs of ??$call@P6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@AEBUIFileExplorerGlobalSettingsStatics@2345@@Z@?$factory_cache_entry@UFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@UIFileExplorerGlobalSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@2@AEBUIFileExplorerGlobalSettingsStatics@4562@@Z@Z
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1
 * Callees:
 *     ??$get_activation_factory@UIFileExplorerGlobalSettingsStatics@Shell@UI@WindowsUdk@winrt@@@winrt@@YA?AUIFileExplorerGlobalSettingsStatics@Shell@UI@WindowsUdk@0@AEBUhstring@param@0@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>::call<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings (*)(winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics const &)>(
        __int64 a1,
        __int64 *a2,
        void (__fastcall **a3)(__int64 *, __int64 *))
{
  _DWORD *v6; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v7[4]; // [rsp+30h] [rbp-30h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-20h]
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 **); // [rsp+48h] [rbp-18h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-10h] BYREF

  v10 = a2;
  if ( aWindowsudkUiSh_1[46] )
  {
    abort();
  }
  v7[0] = 1;
  v7[1] = 46;
  v8 = L"WindowsUdk.UI.Shell.FileExplorerGlobalSettings";
  v6 = v7;
  winrt::get_activation_factory<winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>(&v9, (__int64 *)&v6);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), v10) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v10);
    v10 = &qword_180728508;
    _InterlockedIncrement64(&qword_180728508);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180728510);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>);
    _InterlockedDecrement64(&qword_180728508);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v9);
  }
  if ( v9 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v9);
  }
  return a2;
}
