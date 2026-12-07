/*
 * XREFs of DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___
 * Callers:
 *     ?DispBrokerAsyncRefreshOrientation@@YAJIKW4ORIENTATION_PREFERENCE@@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     __security_check_cookie
 *     DrvDxgkSendDisplayBrokerMessage
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_875a4a1f2c10e7b2fa0649a176de5115__&DrvSampleDisplayState_
 *     memset
 */

__int64 __fastcall DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___(
        __int64 a1,
        const void *a2,
        _DWORD **a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  int v7; // [rsp+28h] [rbp-A0h]
  const void *v8; // [rsp+40h] [rbp-88h] BYREF
  _DWORD v9[24]; // [rsp+50h] [rbp-78h] BYREF

  v8 = a2;
  memset(v9, 0, sizeof(v9));
  result = InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_875a4a1f2c10e7b2fa0649a176de5115___DrvSampleDisplayState_(
             v9,
             a2,
             a3);
  if ( (int)result >= 0 )
  {
    if ( v8 )
    {
      DisplayScenarioContextHolding((__int64)&v8);
    }
    return DrvDxgkSendDisplayBrokerMessage(0x10000LL, (__int64)v9, v6, 0LL, 0LL, v7, 0LL);
  }
  return result;
}
