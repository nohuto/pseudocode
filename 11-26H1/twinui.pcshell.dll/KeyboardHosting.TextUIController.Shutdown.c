/*
 * XREFs of ?Shutdown@TextUIController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ??1TextUIController@KeyboardHosting@@EEAA@XZ
 *     ?ShutdownServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?reset@?$_Optional_destruct_base@VRealTextUIAnimationHelper@KeyboardHosting@@$0A@@std@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VHostingAnimationListener@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall KeyboardHosting::TextUIController::Shutdown(KeyboardHosting::TextUIController *this)
{
  __int64 *v1; // r14
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  v1 = (__int64 *)((char *)this + 480);
  v3 = *((_QWORD *)this + 60);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 40) = 0LL;
  }
  v4 = *((_QWORD *)this + 61);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 40) = 0LL;
  }
  v5 = *((_QWORD *)this + 62);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 40) = 0LL;
  }
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  std::_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>::reset((KeyboardHosting::TextUIController *)((char *)this + 400));
  std::_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>::reset((KeyboardHosting::TextUIController *)((char *)this + 352));
  std::_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>::reset((KeyboardHosting::TextUIController *)((char *)this + 304));
  std::_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>::reset((KeyboardHosting::TextUIController *)((char *)this + 256));
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 62);
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 61);
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset(v1);
}
