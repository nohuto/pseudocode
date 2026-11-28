/*
 * XREFs of ??$QueueTask@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_80aab0b46e7541934910792bde887f8c_@@@Z @ 0x18044BD2C
 * Callers:
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18044D240 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_80aab0b46e7541934910792bde887f8c_@@@Z @ 0x18044BE34 (--$WrapWithTask@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_80aab0b46e7541934910792bde887f8c_>()
{
  IUnknown *v0; // rbx
  DWORD CurrentThreadId; // eax
  volatile int *v2; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_80aab0b46e7541934910792bde887f8c_>(&v4);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v4, v2);
  return (unsigned int)v0;
}
