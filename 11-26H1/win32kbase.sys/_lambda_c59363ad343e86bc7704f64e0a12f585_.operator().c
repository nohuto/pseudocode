/*
 * XREFs of _lambda_c59363ad343e86bc7704f64e0a12f585_::operator()
 * Callers:
 *     W32ExecuteUsingSessionGlobal__lambda_c59363ad343e86bc7704f64e0a12f585___
 * Callees:
 *     ?SendMessageToEndpoint@CoreMessagingKPort@@QEBAJW4COREMESSAGINGK_ENDPOINT_ID@@PEBXI@Z
 *     Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall lambda_c59363ad343e86bc7704f64e0a12f585_::operator()(const void **a1, __int64 a2)
{
  if ( !(unsigned int)Feature_TSR61092462__private_IsEnabledDeviceUsageNoInline() || *(_QWORD *)(a2 + 73448) )
  {
    return CoreMessagingKPort::SendMessageToEndpoint(*(_QWORD *)(a2 + 73448), 0, *a1, 0x18u);
  }
  else
  {
    return 0LL;
  }
}
