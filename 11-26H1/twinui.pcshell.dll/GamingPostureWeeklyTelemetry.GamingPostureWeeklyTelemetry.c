/*
 * XREFs of ??0GamingPostureWeeklyTelemetry@@QEAA@XZ
 * Callers:
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreatePeriodicTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
GamingPostureWeeklyTelemetry *__fastcall GamingPostureWeeklyTelemetry::GamingPostureWeeklyTelemetry(
        GamingPostureWeeklyTelemetry *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rax
  _DWORD *v5; // [rsp+20h] [rbp-18h]
  _DWORD *v6; // [rsp+20h] [rbp-18h]
  _DWORD *v7; // [rsp+68h] [rbp+30h] BYREF
  __int64 v8; // [rsp+70h] [rbp+38h] BYREF
  __int64 v9; // [rsp+78h] [rbp+40h] BYREF

  *(_QWORD *)this = &GamingPostureWeeklyTelemetry::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v8 = 6000000000LL;
  v5 = operator new(16LL);
  v5[2] = 1;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = off_180772820;
  v7 = v5;
  v2 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer(&v9, &v7, &v8);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 2, (struct IUnknown *)v2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v7);
  }
  v8 = 6048000000000LL;
  v6 = operator new(16LL);
  v6[2] = 1;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = off_180772820;
  v7 = v6;
  v3 = winrt::Windows::System::Threading::ThreadPoolTimer::CreatePeriodicTimer(&v9, &v7, &v8);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 1, (struct IUnknown *)v3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v7);
  }
  return this;
}
