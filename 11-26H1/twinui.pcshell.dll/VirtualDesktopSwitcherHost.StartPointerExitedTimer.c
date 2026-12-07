/*
 * XREFs of ?StartPointerExitedTimer@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callers:
 *     _lambda_828944ce103634e2e050a423f7a4c10d_::operator()
 *     _lambda_95528747bebe02d956eab525d53e8eb3_::operator()
 * Callees:
 *     ??$com_weak_query_failfast@PEAVVirtualDesktopSwitcherHost@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVVirtualDesktopSwitcherHost@@@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall VirtualDesktopSwitcherHost::StartPointerExitedTimer(VirtualDesktopSwitcherHost *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v3; // rdx
  __int64 *v4; // rax
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp+20h] BYREF
  __int64 v8; // [rsp+60h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+30h] BYREF

  if ( !*((_BYTE *)this + 456) )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
    wil::com_weak_query_failfast<VirtualDesktopSwitcherHost *>(&v8, &v6);
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      (__int64 *)&v6,
      &v8);
    v9 = (__int64)&v6;
    v9 = (__int64)operator new(24LL);
    winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)(v9 + 8));
    v2 = v6;
    v6 = 0LL;
    v3[2] = v2;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *v3 = off_180925C98;
    v7 = v3;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
    v9 = 3330000LL;
    v4 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer(v5, &v7, &v9);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 50, v4);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v5);
    if ( v7 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v7);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  }
}
