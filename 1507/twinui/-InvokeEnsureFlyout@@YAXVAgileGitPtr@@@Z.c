/*
 * XREFs of ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1804E4538
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@UEAAX$$QEAPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@$$QEAK@Z @ 0x1804E4940 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_@@$0A@@wistd@@.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_1d6e5b3988a928b8529295681bfdeeb2_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_1d6e5b3988a928b8529295681bfdeeb2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1d6e5b3988a928b8529295681bfdeeb2_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_1d6e5b3988a928b8529295681bfdeeb2_@@@Z @ 0x1804E42CC (--$Make@V-$CTaskWrapper@V_lambda_1d6e5b3988a928b8529295681bfdeeb2_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall InvokeEnsureFlyout(const struct AgileGitPtr *a1)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v2; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v3; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  volatile int *v6; // rdx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // [rsp+60h] [rbp+18h] BYREF

  AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v9, a1);
  v2 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1d6e5b3988a928b8529295681bfdeeb2_>,_lambda_1d6e5b3988a928b8529295681bfdeeb2_ const &>(
                                                         &v8,
                                                         (const struct AgileGitPtr *)&v9);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  v10 = v3;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (IUnknown *)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
