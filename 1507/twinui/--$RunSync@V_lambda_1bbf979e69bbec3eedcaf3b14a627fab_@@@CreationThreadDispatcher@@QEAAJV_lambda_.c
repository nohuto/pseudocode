/*
 * XREFs of ??$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@Z @ 0x180499D84
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x18049A320 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 * Callees:
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180007948 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062818 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@Z @ 0x180499A78 (--$CreateAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@YA-AV-$ComPtr@UIA.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync<_lambda_1bbf979e69bbec3eedcaf3b14a627fab_>(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  volatile int *v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  volatile int *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  char *v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v1 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>((AgileGitPtr *)(a1 + 32), &v10);
  v2 = v1;
  if ( v1 >= 0 )
  {
    CreateAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>(&v11);
    if ( v11 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v10 + 24LL))(v10, v11);
      v2 = v6;
      if ( v6 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v11, v7);
        goto LABEL_9;
      }
      v5 = (unsigned int)v6;
      v4 = 47LL;
    }
    else
    {
      v2 = -2147024882;
      v4 = 44LL;
      v5 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"Shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v5);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x25,
    (__int64)"Shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v1);
LABEL_9:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((_DWORD **)&v10, v3);
  return v2;
}
