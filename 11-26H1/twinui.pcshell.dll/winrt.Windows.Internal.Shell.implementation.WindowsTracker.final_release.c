/*
 * XREFs of ?final_release@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@SA?AUfire_and_forget@6@V?$unique_ptr@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@Z
 * Callers:
 *     ?Release@?$produce_base@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@UIWindowsTracker@3456@X@impl@winrt@@UEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 * Callees:
 *     ??1?$unique_ptr@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::implementation::WindowsTracker::final_release$_ResumeCoro$1
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::WindowsTracker::final_release(__int64 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  void *v5; // r8

  v2 = operator new(80LL);
  v3 = *a1;
  *a1 = 0LL;
  v2[9] = v3;
  *v2 = winrt::Windows::Internal::Shell::implementation::WindowsTracker::final_release__ResumeCoro_1;
  *((_DWORD *)v2 + 2) = 65538;
  *((_BYTE *)v2 + 64) = 0;
  winrt::Windows::Internal::Shell::implementation::WindowsTracker::final_release__ResumeCoro_1((__int64)v2, v4, v5);
  std::unique_ptr<winrt::Windows::Internal::Shell::implementation::WindowsTracker>::~unique_ptr<winrt::Windows::Internal::Shell::implementation::WindowsTracker>(a1);
  return 0;
}
