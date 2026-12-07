/*
 * XREFs of ?await_suspend@awaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4DispatcherQueuePriority@563@@Z@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 * Callers:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?TryEnqueue@?$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@AEBW4DispatcherQueuePriority@System@Windows@3@AEBUDispatcherQueueHandler@563@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall `winrt::resume_foreground'::`2'::awaitable::await_suspend(__int64 a1, __int64 a2)
{
  __int64 **v4; // rsi
  _DWORD *v5; // rax
  char v6; // bl
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(__int64 ***)a1;
  v5 = operator new(0x20uLL);
  v8[0] = (__int64)v5;
  if ( v5 )
  {
    v5[2] = 1;
    *((_QWORD *)v5 + 2) = a2;
    *((_QWORD *)v5 + 3) = a1;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v5 = &winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_f475742c0de8d0f2b24fd9d946f0a567_>::`vftable';
  }
  v8[0] = (__int64)v5;
  v6 = winrt::impl::consume_Windows_System_IDispatcherQueue<winrt::Windows::System::IDispatcherQueue>::TryEnqueue(
         v4,
         (unsigned int *)(a1 + 8),
         v8);
  if ( v8[0] )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v8);
  }
  return v6;
}
