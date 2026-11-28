/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@Z @ 0x18050A668
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18050AF10 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@Z @ 0x18050A848 (--0-$CTaskWrapper@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_8001666b13dd19fbe1f2a15f549c5f2b_>(
        __int64 a1,
        int a2,
        Windows::Internal::ComTaskPool::CRemoteTask *a3,
        __int64 a4)
{
  Windows::Internal::ComTaskPool::CRemoteTask *v5; // rbx
  void *v7; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v9; // ebx
  volatile int *v10; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v5 = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v5 = (Windows::Internal::ComTaskPool::CRemoteTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8001666b13dd19fbe1f2a15f549c5f2b_>::CTaskWrapper<_lambda_8001666b13dd19fbe1f2a15f549c5f2b_>(
                                                          v7,
                                                          a4);
  v12 = v5;
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, a2, (IUnknown *)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12, v10);
  return v9;
}
