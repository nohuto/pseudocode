/*
 * XREFs of TcpipTraceActivityIDStart
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateListener
 *     TcpCreateSynTcb
 *     TcpCreateTimeWaitTcb
 *     UdpCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     EtwEx_tidActivityInfo
 */

NTSTATUS __fastcall TcpipTraceActivityIDStart(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1;
    LODWORD(v5) = a2;
    return EtwEx_tidActivityInfo(a1, &ActivityStart, &v6, a4, v5);
  }
  return result;
}
