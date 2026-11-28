/*
 * XREFs of ??$WrapWithTask@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_21fc13c291539fc948445870aa02c7b5_@@@Z @ 0x18000F424
 * Callers:
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x18000F320 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_21fc13c291539fc948445870aa02c7b5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_21fc13c291539fc948445870aa02c7b5_@@@Z @ 0x18000F474 (--$Make@V-$CTaskWrapper@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Window.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_21fc13c291539fc948445870aa02c7b5_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_21fc13c291539fc948445870aa02c7b5_>,_lambda_21fc13c291539fc948445870aa02c7b5_ const &>(&v6);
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
