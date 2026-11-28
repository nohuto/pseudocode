/*
 * XREFs of ?RegisterDebuggingHotkey@OOBEExperienceManager@@AEAAJXZ @ 0x1804F3090
 * Callers:
 *     ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804F36F0 (-_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapWithTask@V_lambda_7493af22f98de2f84c3c9f8a294e09ac_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_7493af22f98de2f84c3c9f8a294e09ac_@@@Z @ 0x1804F2D54 (--$WrapWithTask@V_lambda_7493af22f98de2f84c3c9f8a294e09ac_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::RegisterDebuggingHotkey(OOBEExperienceManager *this)
{
  IUnknown *v1; // rbx
  DWORD CurrentThreadId; // eax
  HRESULT v3; // ebx
  volatile int *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  OOBEExperienceManager *v7; // [rsp+50h] [rbp+8h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = this;
  v1 = (IUnknown *)*Windows::Internal::ComTaskPool::WrapWithTask<_lambda_7493af22f98de2f84c3c9f8a294e09ac_>(&v8, &v7);
  CurrentThreadId = GetCurrentThreadId();
  v3 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8, v4);
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x132,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
