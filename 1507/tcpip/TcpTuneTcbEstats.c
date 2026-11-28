/*
 * XREFs of TcpTuneTcbEstats @ 0x1C0120944
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     TcpTcbStartFineRttEstimation @ 0x1C0072780 (TcpTcbStartFineRttEstimation.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C0072F1C (TcpTcbIssueOrCancelPathBwEstimation.c)
 */

void __fastcall TcpTuneTcbEstats(__int64 a1)
{
  if ( InetWorkstationSku )
  {
    if ( (int)TcpTcbIssueOrCancelPathBwEstimation(a1, 1) >= 0 )
    {
      *(_WORD *)(a1 + 578) |= 0x40u;
      TcpTcbStartFineRttEstimation(a1);
    }
  }
}
