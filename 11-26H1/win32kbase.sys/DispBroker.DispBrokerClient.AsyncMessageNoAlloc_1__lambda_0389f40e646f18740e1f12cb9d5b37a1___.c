/*
 * XREFs of DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___
 * Callers:
 *     ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     __security_check_cookie
 *     DrvDxgkSendDisplayBrokerMessage
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1__&DrvSampleDisplayState_
 *     memset
 */

__int64 __fastcall DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___(
        __int64 a1,
        const void *a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  int v5; // [rsp+28h] [rbp-A0h]
  const void *v6; // [rsp+40h] [rbp-88h] BYREF
  _DWORD v7[24]; // [rsp+50h] [rbp-78h] BYREF

  v6 = a2;
  memset(v7, 0, sizeof(v7));
  result = InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1___DrvSampleDisplayState_(
             v7,
             a2);
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      DisplayScenarioContextHolding((__int64)&v6);
    }
    return DrvDxgkSendDisplayBrokerMessage(0x10000LL, (__int64)v7, v4, 0LL, 0LL, v5, 0LL);
  }
  return result;
}
