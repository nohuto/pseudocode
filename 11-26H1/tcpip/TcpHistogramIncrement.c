/*
 * XREFs of TcpHistogramIncrement @ 0x1401507A0
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 * Callees:
 *     NetioHistogramLog @ 0x1400D9BB0 (NetioHistogramLog.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     NetioHistogramUpload @ 0x1401362F0 (NetioHistogramUpload.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x140150980 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x140150F60 (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall TcpHistogramIncrement(__int64 a1, unsigned __int32 a2, unsigned int a3)
{
  unsigned __int32 v3; // edi
  __int64 v5; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONG MaximumProcessorCount; // r15d
  int v11; // eax
  __int64 v12; // rdx
  char *v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int16 v19; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-138h] BYREF
  __int16 *v21; // [rsp+60h] [rbp-118h]
  __int64 v22; // [rsp+68h] [rbp-110h]
  _QWORD *v23; // [rsp+70h] [rbp-108h]
  __int64 v24; // [rsp+78h] [rbp-100h]
  _QWORD v25[24]; // [rsp+80h] [rbp-F8h] BYREF

  v3 = dword_140230808;
  v5 = a3;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v11 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( v11 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7, v9);
  v12 = (*(_WORD *)(a1 + 128) & 0x1F) + 24 * v5;
  ++*((_QWORD *)qword_140230800 + v12);
  NetioHistogramLog((__int64)&TcpCongestionAlgorithmHistogram, *(_BYTE *)(a1 + 792) & 7);
  if ( a2 > v3 && v3 == _InterlockedCompareExchange(&dword_140230808, a2 + 7200000, v3) )
  {
    memset(v25, 0, sizeof(v25));
    v13 = (char *)qword_140230800;
    v14 = 0LL;
    do
    {
      v15 = 0LL;
      if ( MaximumProcessorCount )
      {
        v16 = v25[v14];
        do
        {
          v17 = 3 * v15;
          v15 = (unsigned int)(v15 + 1);
          v18 = 8 * v14 + (v17 << 6);
          v16 += *(_QWORD *)&v13[v18];
          *(_QWORD *)&v13[v18] = 0LL;
        }
        while ( (unsigned int)v15 < MaximumProcessorCount );
        v25[v14] = v16;
      }
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < 0x18 );
    if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
    {
      v19 = 24;
      v21 = &v19;
      v22 = 2LL;
      v23 = v25;
      v24 = 192LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_14022C448,
        byte_1401FBEA3,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v20);
    }
    NetioHistogramUpload((__int64)&TcpCongestionAlgorithmHistogram);
    NetioHistogramUpload((__int64)&TcpConnectionSetupTimeHistogram);
  }
}
