/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C00B2A14
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C00B2950 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C011A828 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011AFD4 (TcpRestartTcbSend.c)
 * Callees:
 *     TcpComputeRtoTcb @ 0x1C009F85C (TcpComputeRtoTcb.c)
 *     TcpComputeLogarithm @ 0x1C00B2A54 (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v2; // al
  unsigned __int8 v3; // r11

  v1 = TcpComputeRtoTcb(a1);
  v2 = TcpComputeLogarithm(0xEA60 / v1);
  if ( v3 > v2 )
    return 60000;
  else
    return v1 << v3;
}
