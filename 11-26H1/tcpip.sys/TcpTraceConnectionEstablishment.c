/*
 * XREFs of TcpTraceConnectionEstablishment
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 * Callees:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     InetTraceConnectionDataCore
 *     NetioHistogramLog
 */

void __fastcall TcpTraceConnectionEstablishment(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  LONGLONG v5; // rdx
  char v7; // cl
  __int16 v8; // si
  LARGE_INTEGER v9; // [rsp+A0h] [rbp+8h] BYREF

  v9.QuadPart = 0LL;
  KeQuerySystemTimePrecise(&v9);
  v4 = *(_QWORD *)(a1 + 872);
  if ( v4 )
  {
    if ( v9.QuadPart - v4 < 0xA00000000LL )
    {
      v5 = (v9.QuadPart - v4) / 10;
    }
    else
    {
      LODWORD(v5) = -1;
    }
    *(_DWORD *)(a1 + 880) = v5;
    if ( !((Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0
         ? Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1
         : Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline()) )
    {
      NetioHistogramLog((__int64)&TcpConnectionSetupTimeHistogram, *(_DWORD *)(a1 + 880));
    }
  }
  if ( qword_140236468 )
  {
    v8 = -1;
    if ( *(_DWORD *)(a1 + 176) < 0xFFFFu )
    {
      v8 = *(_DWORD *)(a1 + 176);
    }
    v7 = *(_BYTE *)(a1 + 793);
    InetTraceConnectionDataCore(
      (__int64)&TcpInetTransport,
      a2,
      *(_KPROCESS **)(a1 + 848),
      *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
      **(_DWORD ***)(**(_QWORD **)(a1 + 32) + 16LL),
      *(_DWORD **)(*(_QWORD *)(a1 + 32) + 16LL),
      *(_WORD *)(a1 + 116),
      *(_WORD *)(a1 + 118),
      v8,
      v7 & 1,
      (v7 & 4) != 0,
      (v7 & 0x10) != 0,
      *(_DWORD *)(a1 + 760),
      *(unsigned __int8 *)(a1 + 801),
      *(unsigned __int8 *)(a1 + 800));
  }
}
