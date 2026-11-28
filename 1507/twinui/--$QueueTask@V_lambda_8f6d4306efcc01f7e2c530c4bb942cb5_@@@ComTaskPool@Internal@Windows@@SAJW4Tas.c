/*
 * XREFs of ??$QueueTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@Z @ 0x18056B4B4
 * Callers:
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18056C1B4 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@Z @ 0x18056B608 (--$WrapWithTask@V_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  IUnknown **v6; // rax
  unsigned __int32 v7; // ebx
  volatile int *v8; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[1] = (Windows::Internal::ComTaskPool::CRemoteTask *)-2LL;
  v6 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_8f6d4306efcc01f7e2c530c4bb942cb5_>(v10, a4);
  v7 = Windows::Internal::ComTaskPool::RunTask(3u, a2, a3, 0, *v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10, v8);
  return v7;
}
