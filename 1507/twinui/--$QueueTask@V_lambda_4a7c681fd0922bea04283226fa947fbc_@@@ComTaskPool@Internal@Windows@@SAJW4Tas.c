/*
 * XREFs of ??$QueueTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_4a7c681fd0922bea04283226fa947fbc_@@@Z @ 0x18037C7A4
 * Callers:
 *     ?_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ @ 0x18037E720 (-_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_4a7c681fd0922bea04283226fa947fbc_@@@Z @ 0x18037C910 (--$WrapWithTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_4a7c681fd0922bea04283226fa947fbc_>(
        __int64 a1,
        Windows::Internal::ComTaskPool::CRemoteTask *a2)
{
  IUnknown *v2; // rbx
  DWORD CurrentThreadId; // eax
  volatile int *v4; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_4a7c681fd0922bea04283226fa947fbc_>(&v6);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v2) = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v2, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v6, v4);
  return (unsigned int)v2;
}
