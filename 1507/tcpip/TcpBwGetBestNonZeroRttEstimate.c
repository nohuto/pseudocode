/*
 * XREFs of TcpBwGetBestNonZeroRttEstimate @ 0x1C00B272C
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00B267C (TcpBwInitializeBandwidthBlock.c)
 * Callees:
 *     TcpTcbGetBestRttEstimate @ 0x1C006A7AC (TcpTcbGetBestRttEstimate.c)
 */

__int64 __fastcall TcpBwGetBestNonZeroRttEstimate(__int64 a1)
{
  unsigned int BestRttEstimate; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
  v3 = 1000;
  if ( BestRttEstimate > 0x3E8 )
    return (unsigned int)TcpTcbGetBestRttEstimate(v2);
  return v3;
}
