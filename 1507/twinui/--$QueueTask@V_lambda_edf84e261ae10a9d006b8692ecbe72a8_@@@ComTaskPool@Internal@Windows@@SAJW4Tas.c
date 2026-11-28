/*
 * XREFs of ??$QueueTask@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@Z @ 0x1803B38C0
 * Callers:
 *     ?RuntimeClassInitialize@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z @ 0x1803C8460 (-RuntimeClassInitialize@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@Z @ 0x1803B3C98 (--$WrapWithTask@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_edf84e261ae10a9d006b8692ecbe72a8_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IUnknown **v4; // rax
  unsigned __int32 v5; // ebx
  volatile int *v6; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v8[1] = (Windows::Internal::ComTaskPool::CRemoteTask *)-2LL;
  v4 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_edf84e261ae10a9d006b8692ecbe72a8_>(v8, a4);
  v5 = Windows::Internal::ComTaskPool::RunTask(0, 0x20u, 0, 0, *v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v8, v6);
  return v5;
}
