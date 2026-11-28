/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle @ 0x1C0001B70
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0001C90 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C01410D0 (WfpAleCancelEndpointDeleteNotification.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0001B9C (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  result = WfpAleAcquireEndpoint(a1, &v4);
  if ( !result )
    *a2 = v4;
  return result;
}
