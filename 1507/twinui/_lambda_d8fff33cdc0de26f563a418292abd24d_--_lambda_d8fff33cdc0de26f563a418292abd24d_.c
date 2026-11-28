/*
 * XREFs of _lambda_d8fff33cdc0de26f563a418292abd24d_::_lambda_d8fff33cdc0de26f563a418292abd24d_ @ 0x18046B20C
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18046C990 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_d8fff33cdc0de26f563a418292abd24d_::_lambda_d8fff33cdc0de26f563a418292abd24d_(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rsi

  *(_OWORD *)a1 = *a2;
  v4 = *a3;
  *(_QWORD *)(a1 + 16) = *a3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
