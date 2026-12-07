/*
 * XREFs of TcpHistogramIncrement
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NetioHistogramLog
 *     NetioHistogramUpload
 */

void __fastcall TcpHistogramIncrement(__int64 a1, unsigned __int32 a2, unsigned int a3)
{
  unsigned __int32 v3; // edi
  __int64 v5; // r14
  ULONG MaximumProcessorCount; // r15d
  int v8; // eax
  __int64 v9; // rdx
  char *v10; // r11
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int16 v17; // [rsp+30h] [rbp-148h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-138h] BYREF
  __int16 *v19; // [rsp+60h] [rbp-118h]
  __int64 v20; // [rsp+68h] [rbp-110h]
  _QWORD *v21; // [rsp+70h] [rbp-108h]
  __int64 v22; // [rsp+78h] [rbp-100h]
  _QWORD v23[24]; // [rsp+80h] [rbp-F8h] BYREF

  v3 = dword_140230808;
  v5 = a3;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v8 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v8 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v9 = (*(_WORD *)(a1 + 128) & 0x1F) + 24 * v5;
  ++*((_QWORD *)qword_140230800 + v9);
  NetioHistogramLog((__int64)&TcpCongestionAlgorithmHistogram, *(_BYTE *)(a1 + 792) & 7);
  if ( a2 > v3 && v3 == _InterlockedCompareExchange(&dword_140230808, a2 + 7200000, v3) )
  {
    memset(v23, 0, sizeof(v23));
    v10 = (char *)qword_140230800;
    v11 = 0LL;
    do
    {
      v12 = 0LL;
      if ( MaximumProcessorCount )
      {
        v13 = v23[v11];
        do
        {
          v14 = 3 * v12;
          v12 = (unsigned int)(v12 + 1);
          v15 = 8 * v11 + (v14 << 6);
          v13 += *(_QWORD *)&v10[v15];
          *(_QWORD *)&v10[v15] = 0LL;
        }
        while ( (unsigned int)v12 < MaximumProcessorCount );
        v23[v11] = v13;
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < 0x18 );
    if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
    {
      v17 = 24;
      v19 = &v17;
      v20 = 2LL;
      v21 = v23;
      v22 = 192LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FBEA3, 0LL, 0LL, 4u, &v18);
    }
    NetioHistogramUpload((__int64)&TcpCongestionAlgorithmHistogram, v11, (__int64)"TcpCongestionAlgorithm");
    NetioHistogramUpload((__int64)&TcpConnectionSetupTimeHistogram, v16, (__int64)"TcpConnectionSetupTime");
  }
}
