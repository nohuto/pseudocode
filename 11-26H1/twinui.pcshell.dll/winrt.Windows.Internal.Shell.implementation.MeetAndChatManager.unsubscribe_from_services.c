/*
 * XREFs of ?unsubscribe_from_services@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?remove@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::unsubscribe_from_services(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *this,
        struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK **v4; // rsi
  HWND Ptr; // rcx
  std::_Ref_count_base *v6; // rcx

  v3 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v4 = (RTL_SRWLOCK **)((char *)this + 88);
  if ( *((_QWORD *)this + 33) )
  {
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::remove(
      *v4 + 4,
      *((PVOID *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  Ptr = (HWND)(*v4)[3].Ptr;
  if ( Ptr )
  {
    SendMessageW(Ptr, 0x401u, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 38) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 64LL))(*((_QWORD *)this + 18));
    *((_DWORD *)this + 38) = 0;
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 18);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 21);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 20);
  *((_QWORD *)this + 22) = 0LL;
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
