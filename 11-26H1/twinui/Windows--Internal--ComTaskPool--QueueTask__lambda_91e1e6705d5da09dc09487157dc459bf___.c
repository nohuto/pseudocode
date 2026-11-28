/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_91e1e6705d5da09dc09487157dc459bf___ @ 0x1801AB42C
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801B1CE0 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____ @ 0x180101264 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1a5.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf_____lambda_91e1e6705d5da09dc09487157dc459bf___ @ 0x1801A9E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_91e1e6705d5da09dc09487157dc459bf___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rbx
  void *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v3 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf_____lambda_91e1e6705d5da09dc09487157dc459bf___(
                   (__int64)v4,
                   a2);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____(&v8);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v6;
}
