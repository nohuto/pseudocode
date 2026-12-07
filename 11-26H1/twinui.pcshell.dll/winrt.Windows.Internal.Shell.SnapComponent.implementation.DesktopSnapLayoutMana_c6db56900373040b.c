/*
 * XREFs of ?LaunchSnappedWindowsInternalAsync@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUfire_and_forget@7@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@7@AEBUCRect@Geometry@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=4
char __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const char *v12; // r9
  _QWORD *v14; // [rsp+20h] [rbp-38h]

  v14 = operator new(256LL);
  v8 = a1[2];
  a1[2] = 0LL;
  v9 = a1[1];
  a1[1] = 0LL;
  v10 = *a1;
  *a1 = 0LL;
  v14[25] = v10;
  v14[26] = v9;
  v14[27] = v8;
  v11 = *a2;
  *a2 = 0LL;
  v14[28] = v11;
  v14[29] = a3;
  *((_DWORD *)v14 + 60) = a4;
  *v14 = winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__ResumeCoro_1;
  *((_DWORD *)v14 + 2) = 65538;
  *((_BYTE *)v14 + 192) = 0;
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__ResumeCoro_1(
    (unsigned int *)v14,
    v8,
    (__int64)v14,
    v12);
  std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::_Tidy((__int64)a1);
  if ( *a2 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a2);
  }
  return 0;
}
