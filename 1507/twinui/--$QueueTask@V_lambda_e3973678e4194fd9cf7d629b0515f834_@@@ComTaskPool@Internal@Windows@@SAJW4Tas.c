/*
 * XREFs of ??$QueueTask@V_lambda_e3973678e4194fd9cf7d629b0515f834_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_e3973678e4194fd9cf7d629b0515f834_@@@Z @ 0x18039B85C
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B50C (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_e3973678e4194fd9cf7d629b0515f834_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_e3973678e4194fd9cf7d629b0515f834_@@@Z @ 0x18039B93C (--0-$CTaskWrapper@V_lambda_e3973678e4194fd9cf7d629b0515f834_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_e3973678e4194fd9cf7d629b0515f834_>(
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
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = (Windows::Internal::ComTaskPool::CRemoteTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e3973678e4194fd9cf7d629b0515f834_>::CTaskWrapper<_lambda_e3973678e4194fd9cf7d629b0515f834_>(
                                                          v5,
                                                          a2);
  v10 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (IUnknown *)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v8);
  return v7;
}
