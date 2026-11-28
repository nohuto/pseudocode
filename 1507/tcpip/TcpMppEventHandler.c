/*
 * XREFs of TcpMppEventHandler @ 0x1C01291A8
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1C01292DC (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x1C0128FD8 (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x1C0129678 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C0129834 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C0129B70 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C0129D74 (TcpMppStopEpoch.c)
 */

void __fastcall TcpMppEventHandler(int *a1)
{
  int v2; // ecx
  signed __int32 v3; // edi
  signed __int32 v4; // eax
  int v5; // ecx
  int v6; // edx
  unsigned __int32 v7; // eax
  unsigned __int32 v8; // ecx
  int v9; // eax

  v2 = *a1;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_1C01C5E20 & 1) + 1]) || !dword_1C01C5E38 )
        TcpMppStartEpoch((unsigned int)a1[1], (unsigned int)a1[2], 0LL);
      else
        TcpMppStopEpisode();
    }
    return;
  }
  v3 = _InterlockedCompareExchange(&dword_1C01C5E38, a1[4], a1[4] == 0);
  v4 = _InterlockedCompareExchange(&dword_1C01C5E34, a1[3], a1[3] == 0);
  v5 = a1[3];
  v6 = a1[4];
  if ( v4 != v5 )
  {
    if ( !v5 )
      goto LABEL_15;
LABEL_13:
    if ( TcpMppEvaluateFootprint() )
      TcpMppStartEpisode((unsigned int)a1[1], (unsigned int)a1[2]);
    goto LABEL_15;
  }
  v7 = _InterlockedExchangeAdd(&dword_1C01C5EC0, 0);
  v8 = _InterlockedExchangeAdd(&dword_1C01C5EC4, 0);
  if ( !v6 && v7 && v8 > v7 )
    goto LABEL_13;
LABEL_15:
  v9 = a1[4];
  if ( v9 != v3 && v9 && !_InterlockedExchangeAdd(&dword_1C01C5E6C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C01C6B60 + 1);
}
