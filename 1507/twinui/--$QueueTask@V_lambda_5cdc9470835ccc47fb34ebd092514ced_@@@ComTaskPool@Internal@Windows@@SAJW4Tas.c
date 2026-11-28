/*
 * XREFs of ??$QueueTask@V_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@Z @ 0x180396E80
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@Z @ 0x1803970B8 (--0-$CTaskWrapper@V_lambda_5cdc9470835ccc47fb34ebd092514ced_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_5cdc9470835ccc47fb34ebd092514ced_>(
        unsigned int a1,
        __int64 a2)
{
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // rbx
  void *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v7; // ebx
  volatile int *v8; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = (Windows::Internal::ComTaskPool::CRemoteTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5cdc9470835ccc47fb34ebd092514ced_>::CTaskWrapper<_lambda_5cdc9470835ccc47fb34ebd092514ced_>(
                                                          v5,
                                                          a2);
  v10 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (IUnknown *)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v8);
  return v7;
}
