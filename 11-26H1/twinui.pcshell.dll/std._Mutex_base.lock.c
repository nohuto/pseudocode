/*
 * XREFs of ?lock@_Mutex_base@std@@QEAAXXZ
 * Callers:
 *     ?FindByHwnd@HwndHostPositionObserver@KeyboardHosting@@AEAA?AV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@PEAUHWND__@@@Z
 *     ?GetAppThatWasDeleted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@Uhstring@winrt@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 *     ?RegisterUTMListeners@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 *     ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 *     ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 *     ?unsubscribe_from_services@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?UpdateNotificationMap@StartupAppMonitor@@SAJUSTARTUPAPPINFO@@@Z
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileAdded$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

void __fastcall std::_Mutex_base::lock(std::_Mutex_base *this)
{
  if ( _Mtx_lock(this) )
  {
    std::_Throw_Cpp_error(5LL);
    __debugbreak();
    goto LABEL_5;
  }
  if ( *((_DWORD *)this + 19) == 0x7FFFFFFF )
  {
LABEL_5:
    *((_DWORD *)this + 19) = 2147483646;
    std::_Throw_Cpp_error(6LL);
    __debugbreak();
    JUMPOUT(0x18008E4E4LL);
  }
}
