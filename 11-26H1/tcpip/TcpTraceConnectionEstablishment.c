/*
 * XREFs of TcpTraceConnectionEstablishment @ 0x1400BF68C
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     NetioHistogramLog @ 0x1400D9BB0 (NetioHistogramLog.c)
 *     InetTraceConnectionDataCore @ 0x14010CF50 (InetTraceConnectionDataCore.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x140150F60 (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall TcpTraceConnectionEstablishment(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  char v6; // cl
  __int16 v7; // si
  __int64 v8; // [rsp+A0h] [rbp+8h] BYREF

  v8 = 0LL;
  KeQuerySystemTimePrecise(&v8);
  result = *(_QWORD *)(a1 + 872);
  if ( result )
  {
    if ( v8 - result < 0xA00000000LL )
      v5 = (v8 - result) / 10;
    else
      LODWORD(v5) = -1;
    *(_DWORD *)(a1 + 880) = v5;
    result = (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0
           ? Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1
           : Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
    if ( !(_DWORD)result )
      result = NetioHistogramLog(&TcpConnectionSetupTimeHistogram, *(unsigned int *)(a1 + 880));
  }
  if ( qword_140236468 )
  {
    v7 = -1;
    if ( *(_DWORD *)(a1 + 176) < 0xFFFFu )
      v7 = *(_DWORD *)(a1 + 176);
    v6 = *(_BYTE *)(a1 + 793);
    return InetTraceConnectionDataCore(
             &TcpInetTransport,
             a2,
             *(_QWORD *)(a1 + 848),
             *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
             **(_QWORD **)(**(_QWORD **)(a1 + 32) + 16LL),
             *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
             *(_WORD *)(a1 + 116),
             *(_WORD *)(a1 + 118),
             v7,
             v6 & 1,
             (v6 & 4) != 0,
             (v6 & 0x10) != 0,
             *(_DWORD *)(a1 + 760),
             *(unsigned __int8 *)(a1 + 801),
             *(unsigned __int8 *)(a1 + 800));
  }
  return result;
}
