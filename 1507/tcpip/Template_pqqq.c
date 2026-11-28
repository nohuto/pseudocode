/*
 * XREFs of Template_pqqq @ 0x1C011BCDC
 * Callers:
 *     CTcpGammaTuningByEmulation @ 0x1C00019F4 (CTcpGammaTuningByEmulation.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpDeplumbWakePattern @ 0x1C011D820 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C011E970 (TcpPlumbWakePattern.c)
 *     NdkpiControlCqInterruptModeration @ 0x1C01873A0 (NdkpiControlCqInterruptModeration.c)
 *     NdkpiGetListenerLocalAddress @ 0x1C0188790 (NdkpiGetListenerLocalAddress.c)
 *     NdkpiGetLocalAddress @ 0x1C0188890 (NdkpiGetLocalAddress.c)
 *     NdkpiGetLocalTokenFromMr @ 0x1C0188990 (NdkpiGetLocalTokenFromMr.c)
 *     NdkpiGetPeerAddress @ 0x1C0188A20 (NdkpiGetPeerAddress.c)
 *     NdkpiGetPrivilegedMemoryRegionToken @ 0x1C0188B20 (NdkpiGetPrivilegedMemoryRegionToken.c)
 *     NdkpiGetRemoteTokenFromMr @ 0x1C0188BC0 (NdkpiGetRemoteTokenFromMr.c)
 *     NdkpiGetRemoteTokenFromMw @ 0x1C0188C50 (NdkpiGetRemoteTokenFromMw.c)
 *     NdkpiGetSharedEndpointLocalAddress @ 0x1C0188CE0 (NdkpiGetSharedEndpointLocalAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v5; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v7; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v9; // [rsp+B8h] [rbp+38h] BYREF
  va_list va2; // [rsp+B8h] [rbp+38h]
  va_list va3; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
