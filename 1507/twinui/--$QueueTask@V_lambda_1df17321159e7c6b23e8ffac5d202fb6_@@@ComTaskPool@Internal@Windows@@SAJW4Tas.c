/*
 * XREFs of ??$QueueTask@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@Z @ 0x18004D704
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18006DDA4 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@Z @ 0x18004D760 (--$WrapWithTask@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_1df17321159e7c6b23e8ffac5d202fb6_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  IUnknown **v5; // rax
  unsigned __int32 v6; // ebx
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v9 = -2LL;
  v4 = dword_18072F968;
  v5 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1df17321159e7c6b23e8ffac5d202fb6_>(v8, a4);
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 2u, v4, 0, *v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v8);
  return v6;
}
