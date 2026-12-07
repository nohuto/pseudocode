/*
 * XREFs of ?ShutdownServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearAndDestroyAllViews@UwpViewEventObserver@KeyboardHosting@@QEAAXXZ
 *     ?OnShutdownServices@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?reset@?$com_ptr_t@VInputAppLifecycleController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VSystemEnvironmentObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Shutdown@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?Shutdown@TextUIController@KeyboardHosting@@QEAAXXZ
 *     ?UnInitialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?Unregister@SystemEnvironmentObserver@KeyboardHosting@@QEAAXXZ
 *     ?Unregister@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager2::ShutdownServices(
        TouchKeyboardExperienceManager2 *this,
        struct IProfferService *a2)
{
  __int64 v3; // rax
  RTL_SRWLOCK ***v4; // rdi
  __int64 v5; // rax
  KeyboardHosting::HwndHostPositionObserver *v6; // rcx
  KeyboardHosting::TextUIController *v7; // rcx
  KeyboardHosting::InputAppLifecycleController *v8; // rcx
  KeyboardHosting::SystemEnvironmentObserver *v9; // rcx
  KeyboardHosting::TextUICapabilityController *v10; // rcx
  KeyboardHosting::TabTipAdapter *v11; // rcx
  __int64 v12; // rcx

  TouchKeyboardExperienceTelemetryLogger::OnShutdownServices();
  v3 = *((_QWORD *)this + 32);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 400) = 0LL;
  }
  v4 = (RTL_SRWLOCK ***)((char *)this + 376);
  v5 = *((_QWORD *)this + 47);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 80) = 0LL;
  }
  if ( *v4 )
  {
    KeyboardHosting::UwpViewEventObserver::ClearAndDestroyAllViews(*v4);
  }
  v6 = (KeyboardHosting::HwndHostPositionObserver *)*((_QWORD *)this + 48);
  if ( v6 )
  {
    KeyboardHosting::HwndHostPositionObserver::UnregisterAllHostViews(v6);
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 48);
  }
  v7 = (KeyboardHosting::TextUIController *)*((_QWORD *)this + 50);
  if ( v7 )
  {
    KeyboardHosting::TextUIController::Shutdown(v7);
  }
  wil::com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>::reset((__int64 *)this + 50);
  v8 = (KeyboardHosting::InputAppLifecycleController *)*((_QWORD *)this + 49);
  if ( v8 )
  {
    KeyboardHosting::InputAppLifecycleController::Shutdown(v8);
    wil::com_ptr_t<KeyboardHosting::InputAppLifecycleController,wil::err_exception_policy>::reset((__int64 *)this + 49);
  }
  if ( *v4 )
  {
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 47);
  }
  v9 = (KeyboardHosting::SystemEnvironmentObserver *)*((_QWORD *)this + 44);
  if ( v9 )
  {
    KeyboardHosting::SystemEnvironmentObserver::Unregister(v9);
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 44);
  }
  v10 = (KeyboardHosting::TextUICapabilityController *)*((_QWORD *)this + 42);
  if ( v10 )
  {
    KeyboardHosting::TextUICapabilityController::Unregister(v10);
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 42);
  }
  v11 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 32);
  if ( v11 )
  {
    KeyboardHosting::TabTipAdapter::UnInitialize(v11);
    v12 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 32) = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return 0LL;
}
