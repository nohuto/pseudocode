/*
 * XREFs of TcpipTraceActivityIDStart @ 0x1C0022CA4
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0020FC0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C00212E0 (TcpTlProviderEndpoint.c)
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 *     TcpCreateSynTcb @ 0x1C01278B0 (TcpCreateSynTcb.c)
 *     UdpCreateEndpoint @ 0x1C0132584 (UdpCreateEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpipTraceActivityIDStart(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[0] = a1;
    v2[1] = 0LL;
    return EtwEx_tidActivityInfo(a1, &ActivityStart, v2);
  }
  return result;
}
