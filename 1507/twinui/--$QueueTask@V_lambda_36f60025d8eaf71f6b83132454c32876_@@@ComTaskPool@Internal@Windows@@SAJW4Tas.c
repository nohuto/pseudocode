/*
 * XREFs of ??$QueueTask@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_36f60025d8eaf71f6b83132454c32876_@@@Z @ 0x1803F0BA4
 * Callers:
 *     ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@@STAThreadPool@@SAJV_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x1803F0A04 (--$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_36f60025d8eaf71f6b83132454c32876_@@@Z @ 0x1803F0F08 (--$WrapWithTask@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_36f60025d8eaf71f6b83132454c32876_>()
{
  IUnknown *v0; // rbx
  DWORD CurrentThreadId; // eax
  volatile int *v2; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_36f60025d8eaf71f6b83132454c32876_>(&v4);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v4, v2);
  return (unsigned int)v0;
}
