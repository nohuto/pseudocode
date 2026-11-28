/*
 * XREFs of Bbr2GenerateRateSample @ 0x14004B088
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall Bbr2GenerateRateSample(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // esi
  unsigned int v8; // eax

  v5 = *(_DWORD *)(a1 + 1084);
  if ( v5 && (int)(*(_QWORD *)(a1 + 1072) / (unsigned __int64)*(unsigned int *)(a1 + 176) - v5) > 0 )
    *(_DWORD *)(a1 + 1084) = 0;
  if ( a3[9] )
    *(_DWORD *)(a1 + 1088) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  if ( *a3 )
  {
    v6 = *(_DWORD *)(a1 + 176);
    v7 = a3[6];
    a3[5] = *(_QWORD *)(a1 + 1072) / (unsigned __int64)v6 - a3[2];
    a3[4] = *(_DWORD *)(a1 + 1080) / v6 - a3[1];
    if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL) - *a3) <= 0 )
      v8 = 0;
    else
      v8 = TcpConvertPerformanceCounterToMicroseconds(0LL) - *a3;
    if ( v7 <= v8 )
      v7 = v8;
    a3[6] = v7;
    if ( (signed int)v7 < *(_DWORD *)(a1 + 720) )
      a3[6] = -1;
  }
  else
  {
    *(_QWORD *)(a3 + 5) = -1LL;
  }
}
