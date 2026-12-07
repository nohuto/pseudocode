/*
 * XREFs of ??1dispatcher_handler@details@wil@@QEAA@XZ
 * Callers:
 *     ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@Udispatcher_handler@details@wil@@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@awaitable@?1???$resume_foreground@UDispatcherQueue@System@Windows@winrt@@@wil@@YA?A_PAEBUDispatcherQueue@System@Windows@winrt@@W4DispatcherQueuePriority@456@@Z@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 *     __wil::resume_foreground_winrt::Windows::System::DispatcherQueue__::_2_::awaitable::await_suspend_::_1_::dtor$2
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::dispatcher_handler::~dispatcher_handler(wil::details::dispatcher_handler *this)
{
  void (__fastcall ***v1)(_QWORD); // rax
  void (__fastcall ***v2)(_QWORD); // rax
  void (__fastcall **v3)(_QWORD); // rdx

  v1 = *(void (__fastcall ****)(_QWORD))this;
  if ( *(_QWORD *)this )
  {
    if ( *v1 )
    {
      *((_BYTE *)v1 + 8) = 1;
      v2 = *(void (__fastcall ****)(_QWORD))this;
      *(_QWORD *)this = 0LL;
      v3 = *v2;
      *v2 = 0LL;
      (*v3)(v3);
    }
  }
}
