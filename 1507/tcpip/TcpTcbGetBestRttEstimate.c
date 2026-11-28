/*
 * XREFs of TcpTcbGetBestRttEstimate @ 0x1C006A7AC
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C006A0A0 (TcpGetTcbConnectionObject.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00B0398 (TcpBwIsBandwidthEstimatePeaked.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C00B272C (TcpBwGetBestNonZeroRttEstimate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbGetBestRttEstimate(__int64 a1)
{
  unsigned int v1; // eax

  if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v1 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
    v1 = *(_DWORD *)(a1 + 496);
  return v1 >> 3;
}
