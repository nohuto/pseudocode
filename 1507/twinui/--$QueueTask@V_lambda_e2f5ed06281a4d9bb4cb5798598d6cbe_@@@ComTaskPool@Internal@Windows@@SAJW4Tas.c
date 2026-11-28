/*
 * XREFs of ??$QueueTask@V_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@Z @ 0x18056B528
 * Callers:
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18056C1B4 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@Z @ 0x18056B66C (--$WrapWithTask@V_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        ...)
{
  IUnknown **v5; // rax
  unsigned __int32 v6; // ebx
  volatile int *v7; // rdx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e2f5ed06281a4d9bb4cb5798598d6cbe_>((Windows::Internal::ComTaskPool::CRemoteTask **)va);
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, a2, a3, 0, *v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(
    (Windows::Internal::ComTaskPool::CRemoteTask **)va,
    v7);
  return v6;
}
