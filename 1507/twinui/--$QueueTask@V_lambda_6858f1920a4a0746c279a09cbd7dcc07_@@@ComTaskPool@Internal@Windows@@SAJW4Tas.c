/*
 * XREFs of ??$QueueTask@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@Z @ 0x1804B7B9C
 * Callers:
 *     ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x1804B86A0 (-NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@Z @ 0x1804B7DBC (--$WrapWithTask@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_6858f1920a4a0746c279a09cbd7dcc07_>()
{
  IUnknown *v0; // rbx
  DWORD CurrentThreadId; // eax
  volatile int *v2; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_6858f1920a4a0746c279a09cbd7dcc07_>(&v4);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v4, v2);
  return (unsigned int)v0;
}
