/*
 * XREFs of TcpipHealthTelemetryTimerRoutine @ 0x140159650
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4 (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpGetAverageInSegSize @ 0x1401604FC (TcpGetAverageInSegSize.c)
 *     UdpGetAverageInNetBufferSize @ 0x14016B294 (UdpGetAverageInNetBufferSize.c)
 *     IpGetFragmentationSuccessPercent @ 0x140187088 (IpGetFragmentationSuccessPercent.c)
 *     IpGetIpv6OutUsagePercent @ 0x14018714C (IpGetIpv6OutUsagePercent.c)
 *     IpGetReassemblyFragmentDropPercent @ 0x1401871E4 (IpGetReassemblyFragmentDropPercent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 TcpipHealthTelemetryTimerRoutine()
{
  signed __int64 v0; // rdi
  KIRQL v1; // dl
  signed __int64 v2; // xmm2_8
  int IsEnabledDeviceUsageNoInline; // eax
  int Ipv6OutUsagePercent; // [rsp+30h] [rbp-D0h] BYREF
  int FragmentationSuccessPercent; // [rsp+34h] [rbp-CCh] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  int ReassemblyFragmentDropPercent; // [rsp+3Ch] [rbp-C4h] BYREF
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+68h] [rbp-98h] BYREF
  __int64 AverageInSegSize; // [rsp+78h] [rbp-88h] BYREF
  __int64 AverageInNetBufferSize; // [rsp+80h] [rbp-80h] BYREF
  __int128 v16; // [rsp+88h] [rbp-78h] BYREF
  __int128 v17; // [rsp+98h] [rbp-68h]
  __int128 v18; // [rsp+A8h] [rbp-58h]
  _BYTE v19[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  __int64 *v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]
  char *v24; // [rsp+100h] [rbp+0h]
  __int64 v25; // [rsp+108h] [rbp+8h]
  __int128 *v26; // [rsp+110h] [rbp+10h]
  __int64 v27; // [rsp+118h] [rbp+18h]
  char *v28; // [rsp+120h] [rbp+20h]
  __int64 v29; // [rsp+128h] [rbp+28h]
  __int64 *p_AverageInSegSize; // [rsp+130h] [rbp+30h]
  __int64 v31; // [rsp+138h] [rbp+38h]
  __int64 *p_AverageInNetBufferSize; // [rsp+140h] [rbp+40h]
  __int64 v33; // [rsp+148h] [rbp+48h]
  int *p_Ipv6OutUsagePercent; // [rsp+150h] [rbp+50h]
  __int64 v35; // [rsp+158h] [rbp+58h]
  int *p_FragmentationSuccessPercent; // [rsp+160h] [rbp+60h]
  __int64 v37; // [rsp+168h] [rbp+68h]
  int *v38; // [rsp+170h] [rbp+70h]
  __int64 v39; // [rsp+178h] [rbp+78h]
  int *p_ReassemblyFragmentDropPercent; // [rsp+180h] [rbp+80h]
  __int64 v41; // [rsp+188h] [rbp+88h]
  int *v42; // [rsp+190h] [rbp+90h]
  __int64 v43; // [rsp+198h] [rbp+98h]

  v0 = MEMORY[0xFFFFF78000000014];
  v1 = KeAcquireSpinLockRaiseToDpc(&TcpipHealthTelemetrySpinLock);
  v16 = TcpipHealthTelemetry;
  v2 = _mm_srli_si128((__m128i)TcpipHealthTelemetry, 8).m128i_u64[0];
  v17 = xmmword_1402367F0;
  v18 = xmmword_140236800;
  if ( v0 <= v2 || (unsigned __int64)(v0 - v2) < 0xC92A69C000LL )
  {
    KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v1);
  }
  else
  {
    TcpipHealthTelemetry = 0LL;
    LODWORD(TcpipHealthTelemetry) = 1;
    *((_QWORD *)&TcpipHealthTelemetry + 1) = v0;
    xmmword_1402367F0 = 0LL;
    xmmword_140236800 = 0LL;
    KeReleaseSpinLock(&TcpipHealthTelemetrySpinLock, v1);
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
      {
        v11 = 2048LL;
        v20 = &v11;
        v12 = v17;
        v22 = (__int64 *)&v12;
        v24 = (char *)&v12 + 8;
        v13 = v18;
        v26 = &v13;
        v28 = (char *)&v13 + 8;
        v21 = 8LL;
        v23 = 8LL;
        v25 = 8LL;
        v27 = 8LL;
        v29 = 8LL;
        AverageInSegSize = TcpGetAverageInSegSize();
        p_AverageInSegSize = &AverageInSegSize;
        v31 = 8LL;
        AverageInNetBufferSize = UdpGetAverageInNetBufferSize();
        p_AverageInNetBufferSize = &AverageInNetBufferSize;
        v33 = 8LL;
        Ipv6OutUsagePercent = IpGetIpv6OutUsagePercent();
        v35 = 4LL;
        p_Ipv6OutUsagePercent = &Ipv6OutUsagePercent;
        FragmentationSuccessPercent = IpGetFragmentationSuccessPercent(2LL, &unk_14022D228, &unk_14022D1E0);
        v37 = 4LL;
        p_FragmentationSuccessPercent = &FragmentationSuccessPercent;
        v7 = IpGetFragmentationSuccessPercent(23LL, &unk_14022D1F8, &unk_14022D200);
        v39 = 4LL;
        v38 = &v7;
        ReassemblyFragmentDropPercent = IpGetReassemblyFragmentDropPercent(2LL, &unk_14022D1C0, &unk_14022D1E8);
        v41 = 4LL;
        p_ReassemblyFragmentDropPercent = &ReassemblyFragmentDropPercent;
        v9 = IpGetReassemblyFragmentDropPercent(23LL, &unk_14022D1C8, &unk_14022D208);
        v43 = 4LL;
        v42 = &v9;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_14022C448,
          byte_1401FB5DD,
          0LL,
          0LL,
          0xEu,
          (PEVENT_DATA_DESCRIPTOR)v19);
      }
    }
    else if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
    {
      AverageInNetBufferSize = 2048LL;
      v20 = &AverageInNetBufferSize;
      AverageInSegSize = v17;
      v22 = &AverageInSegSize;
      *((_QWORD *)&v13 + 1) = *((_QWORD *)&v17 + 1);
      v24 = (char *)&v13 + 8;
      *(_QWORD *)&v13 = v18;
      v26 = &v13;
      *((_QWORD *)&v12 + 1) = *((_QWORD *)&v18 + 1);
      v28 = (char *)&v12 + 8;
      v21 = 8LL;
      v23 = 8LL;
      v25 = 8LL;
      v27 = 8LL;
      v29 = 8LL;
      *(_QWORD *)&v12 = TcpGetAverageInSegSize();
      p_AverageInSegSize = (__int64 *)&v12;
      v31 = 8LL;
      v11 = UdpGetAverageInNetBufferSize();
      v33 = 8LL;
      p_AverageInNetBufferSize = &v11;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_14022C448,
        byte_1401FB509,
        0LL,
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v19);
    }
    *(_QWORD *)&v16 = 1LL;
    *((_QWORD *)&v16 + 1) = v0;
    v17 = 0LL;
    v18 = 0LL;
  }
  v10 = 0LL;
  if ( (int)NetioOpenKey(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x40000000LL,
              &v10) >= 0 )
  {
    NetioWriteKey(v10, L"Health", 3LL, &v16, 48);
    NetioCloseKey(&v10);
  }
  return NetioTimerWorkItemStart(&unk_1402305D0, 3600000LL);
}
