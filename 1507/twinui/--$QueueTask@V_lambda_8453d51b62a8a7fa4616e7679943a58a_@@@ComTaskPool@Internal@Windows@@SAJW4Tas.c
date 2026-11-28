/*
 * XREFs of ??$QueueTask@V_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@Z @ 0x1804AF680
 * Callers:
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B3E4C (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@Z @ 0x1804AFA08 (--0-$CTaskWrapper@V_lambda_8453d51b62a8a7fa4616e7679943a58a_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_8453d51b62a8a7fa4616e7679943a58a_>(
        __int64 a1,
        __int64 a2)
{
  Windows::Internal::ComTaskPool::CRemoteTask *v3; // rbx
  void *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  volatile int *v7; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (Windows::Internal::ComTaskPool::CRemoteTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8453d51b62a8a7fa4616e7679943a58a_>::CTaskWrapper<_lambda_8453d51b62a8a7fa4616e7679943a58a_>(
                                                          v4,
                                                          a2);
  v9 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (IUnknown *)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9, v7);
  return v6;
}
