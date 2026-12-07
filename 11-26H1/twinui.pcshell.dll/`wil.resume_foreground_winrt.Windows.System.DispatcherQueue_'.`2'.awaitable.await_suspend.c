/*
 * XREFs of ?await_suspend@awaitable@?1???$resume_foreground@UDispatcherQueue@System@Windows@winrt@@@wil@@YA?A_PAEBUDispatcherQueue@System@Windows@winrt@@W4DispatcherQueuePriority@456@@Z@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 * Callers:
 *     SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1
 *     SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 * Callees:
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 *     ??1dispatcher_handler@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?TryEnqueue@?$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@AEBW4DispatcherQueuePriority@System@Windows@3@AEBUDispatcherQueueHandler@563@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
char __fastcall `wil::resume_foreground<winrt::Windows::System::DispatcherQueue>'::`2'::awaitable::await_suspend(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 *v4; // rdx
  char result; // al
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v8 = a1;
  *(_QWORD *)(a1 + 16) = a2;
  v6 = a1 + 16;
  v7 = &v6;
  v7 = (__int64 *)operator new(24LL);
  winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)(v7 + 1));
  v3 = v6;
  v6 = 0LL;
  v4[2] = v3;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v4 = (__int64)&winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,wil::details::dispatcher_handler>::`vftable';
  v7 = v4;
  wil::details::dispatcher_handler::~dispatcher_handler((wil::details::dispatcher_handler *)&v6);
  try
  {
    result = winrt::impl::consume_Windows_System_IDispatcherQueue<winrt::Windows::System::IDispatcherQueue>::TryEnqueue(
               *(__int64 ***)a1,
               (unsigned int *)(a1 + 8),
               (__int64 *)&v7);
    if ( v7 )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v7);
    }
  }
  catch ( ... )
  {
    *(_QWORD *)(v8 + 16) = 0LL;
    throw;
  }
  return result;
}
