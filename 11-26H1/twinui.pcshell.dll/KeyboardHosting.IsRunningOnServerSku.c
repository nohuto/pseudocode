/*
 * XREFs of ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 * Callers:
 *     ??0InputAppPreloader@KeyboardHosting@@QEAA@PEAVInputAppLifecycleController@1@@Z
 *     ??0InputAppPreloader@KeyboardHosting@@QEAA@PEAVTouchKeyboardExperienceManager@@@Z
 *     ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 *     ?HandleViewCoordinatorDismissRequest@TextUIController@KeyboardHosting@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     ?TerminateStaleInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?TerminateStaleInputApp@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?ToggleTabTip@KeyboardHosting@@YAJXZ
 *     _lambda_5d9745ecc72eba5470b9849fbf08c6f7_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_const_&_
 *     _lambda_939ede04181d4efeb923265fe3cfcbad_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?IsRunningOnServerSku@@YA_NXZ
 */

char __fastcall KeyboardHosting::IsRunningOnServerSku(KeyboardHosting *this)
{
  if ( byte_1809313BD )
  {
    return KeyboardHosting::g_overrideIsServerSku;
  }
  else
  {
    return IsRunningOnServerSku();
  }
}
