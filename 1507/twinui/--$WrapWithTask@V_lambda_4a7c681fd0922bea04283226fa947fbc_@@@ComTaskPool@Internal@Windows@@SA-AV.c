/*
 * XREFs of ??$WrapWithTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_4a7c681fd0922bea04283226fa947fbc_@@@Z @ 0x18037C910
 * Callers:
 *     ??$QueueTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_4a7c681fd0922bea04283226fa947fbc_@@@Z @ 0x18037C7A4 (--$QueueTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_4a7c681fd0922bea04283226fa947fbc_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_4a7c681fd0922bea04283226fa947fbc_@@@Z @ 0x18037C71C (--$Make@V-$CTaskWrapper@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_4a7c681fd0922bea04283226fa947fbc_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4a7c681fd0922bea04283226fa947fbc_>,_lambda_4a7c681fd0922bea04283226fa947fbc_ const &>(&v7);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
