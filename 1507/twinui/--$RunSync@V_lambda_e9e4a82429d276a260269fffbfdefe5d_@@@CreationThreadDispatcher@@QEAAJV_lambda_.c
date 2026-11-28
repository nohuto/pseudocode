/*
 * XREFs of ??$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@Z @ 0x18000751C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x1800074E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_@@$0A@@wistd@@.c)
 * Callees:
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@AEBV_lambda_2af5073f435c36fe887e0e449135a87b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@@12@AEBV_lambda_2af5073f435c36fe887e0e449135a87b_@@@Z @ 0x180007864 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@AEBV_lambda_2a.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180007948 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062818 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync<_lambda_e9e4a82429d276a260269fffbfdefe5d_>(__int64 a1, _OWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>((AgileGitPtr *)(a1 + 32), &v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v3,
      v12[0]);
    goto LABEL_7;
  }
  *(_OWORD *)v12 = *a2;
  v5 = (__int64 *)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_2af5073f435c36fe887e0e449135a87b_>,_lambda_2af5073f435c36fe887e0e449135a87b_ const &>(
                    &v15,
                    v12);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v15;
  v16 = v6;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v6 )
  {
    v4 = -2147024882;
    v10 = 44LL;
    v11 = 2147942414LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v11,
      v12[0]);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 24LL))(v14, v6);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v10 = 47LL;
    goto LABEL_11;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v16);
LABEL_7:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v14);
  return v4;
}
