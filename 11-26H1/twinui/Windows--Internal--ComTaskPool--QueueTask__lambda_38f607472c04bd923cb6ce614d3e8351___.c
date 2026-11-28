/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_38f607472c04bd923cb6ce614d3e8351___ @ 0x180177324
 * Callers:
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x180182300 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____ @ 0x180101264 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1a5.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351_____lambda_38f607472c04bd923cb6ce614d3e8351___ @ 0x1801751F4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_38f607472c04bd923cb6ce614d3e8351___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  void *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10[0] = v7;
  if ( v7 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351_____lambda_38f607472c04bd923cb6ce614d3e8351___(
           v7,
           a4);
    v10[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____(v10);
  v10[0] = v4;
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v8;
}
