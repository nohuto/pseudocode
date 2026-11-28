/*
 * XREFs of _lambda_d8fff33cdc0de26f563a418292abd24d_::_lambda_d8fff33cdc0de26f563a418292abd24d__0 @ 0x18046B260
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@$00@Details@WRL@Microsoft@@AEAV_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@@Z @ 0x18046AE64 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@$00@Det.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@$00@Details@WRL@Microsoft@@AEAV_lambda_d8fff33cdc0de26f563a418292abd24d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_d8fff33cdc0de26f563a418292abd24d_@@@Z @ 0x18046AEF8 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@$00@Det.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_d8fff33cdc0de26f563a418292abd24d_::_lambda_d8fff33cdc0de26f563a418292abd24d__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rsi

  *(_OWORD *)a1 = *(_OWORD *)a2;
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
