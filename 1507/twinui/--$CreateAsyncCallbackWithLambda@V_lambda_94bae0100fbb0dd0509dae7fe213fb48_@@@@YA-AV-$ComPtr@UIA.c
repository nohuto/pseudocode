/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@Z @ 0x180499A78
 * Callers:
 *     ??$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@Z @ 0x180499D84 (--$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@AEBV_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@@12@AEBV_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@Z @ 0x180499ADC (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@AEBV_lambda_94.c)
 */

_QWORD *__fastcall CreateAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>,_lambda_94bae0100fbb0dd0509dae7fe213fb48_ const &>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
