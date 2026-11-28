/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@Z @ 0x180033888
 * Callers:
 *     ??$RunSync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@Z @ 0x180033738 (--$RunSync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 * Callees:
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@AEBV_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@@12@AEBV_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@Z @ 0x1800338D8 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@AEBV_lambda_3d.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall CreateAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>,_lambda_3dc77c49d02b39724d10a3f91fc9897b_ const &>(&v6);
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
