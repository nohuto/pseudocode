/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c577ba1f9eb318f18bab3b4a06832320___ @ 0x1801FCB74
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180201E88 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___ @ 0x1800FF6F8 (Microsoft--WRL--Details--MakeAllocator_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320_____lambda_c577ba1f9eb318f18bab3b4a06832320___ @ 0x1801FC330 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___--CTaskW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c577ba1f9eb318f18bab3b4a06832320___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x560uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320_____lambda_c577ba1f9eb318f18bab3b4a06832320___(
           (__int64)v3,
           a2);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___(&v8);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
