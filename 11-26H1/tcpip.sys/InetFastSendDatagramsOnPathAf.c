/*
 * XREFs of InetFastSendDatagramsOnPathAf
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpLimitedTransmitTcbSend
 *     TcpPtoTimeout
 *     TcpSackRetransmitTcbSend
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     UdpSendMessagesOnPath
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     InetFastSendDatagramsOnPathAf_scrap
 *     InetSendDatagramsOnPathAf
 *     IpNlpFastSendDatagram
 *     WfpAleCheckOutboundDatagramEndpointContextStatus
 *     WfpAleFastUdpInspection
 */

void __fastcall InetFastSendDatagramsOnPathAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        PKSPIN_LOCK SpinLock,
        unsigned __int16 *a10,
        int a11,
        __int16 a12,
        __int16 a13,
        int a14,
        unsigned __int16 a15,
        int a16,
        unsigned __int8 a17,
        char a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // r12
  __int64 v22; // rcx
  __int64 *v23; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v25; // ax
  __int16 v26; // di
  __int64 *v27; // rdi
  __int64 *v28; // rcx
  void (__fastcall *v29)(__int64 *, unsigned __int8, __int64); // rax
  __int64 *v30; // rcx
  void (__fastcall *v31)(__int64 *, unsigned __int8, __int64); // rax
  int v32; // [rsp+A0h] [rbp-80h]
  __int64 v33; // [rsp+B8h] [rbp-68h]
  _QWORD v34[6]; // [rsp+C0h] [rbp-60h] BYREF
  __int16 v35; // [rsp+F0h] [rbp-30h]
  __int16 v36; // [rsp+F2h] [rbp-2Eh]
  int v37; // [rsp+F4h] [rbp-2Ch]
  __int16 v38; // [rsp+F8h] [rbp-28h]
  __int16 v39; // [rsp+FAh] [rbp-26h]
  int v40; // [rsp+FCh] [rbp-24h]
  int v41; // [rsp+100h] [rbp-20h]
  int v42; // [rsp+104h] [rbp-1Ch]
  int v43; // [rsp+108h] [rbp-18h]
  int v44; // [rsp+10Ch] [rbp-14h]
  __int64 v45; // [rsp+110h] [rbp-10h]
  __int128 v46; // [rsp+118h] [rbp-8h]
  __int128 v47; // [rsp+128h] [rbp+8h]
  __int128 v48; // [rsp+138h] [rbp+18h]
  __int128 v49; // [rsp+148h] [rbp+28h]
  __int128 v50; // [rsp+158h] [rbp+38h]
  __int128 v51; // [rsp+168h] [rbp+48h]
  __int128 v52; // [rsp+178h] [rbp+58h]
  __int64 v53; // [rsp+188h] [rbp+68h]
  _QWORD v54[2]; // [rsp+190h] [rbp+70h] BYREF

  v20 = a7;
  v22 = a5;
  v23 = (__int64 *)a2;
  v32 = a4;
  v33 = a3;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    a3 = v33;
    a4 = v32;
    v22 = a5;
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    InetFastSendDatagramsOnPathAf_scrap(
      a1,
      (__int64)v23,
      a3,
      a4,
      v22,
      a6,
      a7,
      a8,
      SpinLock,
      a10,
      a11,
      a12,
      a13,
      a14,
      a15,
      a16,
      a17,
      a18,
      a19,
      a20);
    return;
  }
  v54[0] = 0LL;
  v54[1] = a20;
  if ( a19 )
  {
    PsUpdateNetworkCounters(a19, (__int64)v54, 16LL);
  }
  v25 = a13;
  if ( !a6 || !a7 || a13 && a14 != 1 )
  {
    v26 = a8;
LABEL_23:
    if ( v23 )
    {
      InetSendDatagramsOnPathAf(
        a1,
        v23,
        v33,
        v32,
        a5,
        a6,
        v20,
        v26,
        (__int64)SpinLock,
        (__int64)a10,
        a11,
        a12,
        v25,
        a15,
        a16,
        0LL,
        0LL);
    }
    return;
  }
  v26 = a8;
  if ( v23[21] )
  {
    goto LABEL_23;
  }
  if ( !WfpAleCheckOutboundDatagramEndpointContextStatus((__int64)SpinLock, a2, EQoSPolicyEpoch, a8) )
  {
LABEL_22:
    v25 = a13;
    goto LABEL_23;
  }
  v34[0] = v23;
  v36 = 0;
  v39 = 0;
  v41 = 0;
  v44 = 0;
  v53 = 0LL;
  v34[3] = a5;
  v37 = a15;
  v40 = a11;
  v35 = a12;
  v42 = a16;
  v45 = v33;
  v43 = v32;
  v34[1] = SpinLock;
  v34[4] = a6;
  v34[5] = a7;
  v38 = a8;
  v34[2] = a10;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  if ( a8 == 17 )
  {
    v27 = 0LL;
    do
    {
      if ( !WfpAleFastUdpInspection(
              SpinLock,
              *(_WORD *)(a1 + 24),
              *(_QWORD *)a6,
              *(_DWORD **)(a6 + 16),
              *a10,
              a10[1],
              1,
              a18,
              (__int64)v23,
              0) )
      {
        break;
      }
      v27 = v23;
      v23 = (__int64 *)*v23;
    }
    while ( v23 );
    if ( v27 )
    {
      *v27 = 0LL;
      v28 = *(__int64 **)(a1 + 40);
      v29 = *(void (__fastcall **)(__int64 *, unsigned __int8, __int64))(*(_QWORD *)(a1 + 48) + 24LL);
      if ( v29 == IpNlpFastSendDatagram )
      {
        IpNlpFastSendDatagram(v28, a17, (__int64)v34);
      }
      else
      {
        v29(v28, a17, (__int64)v34);
      }
    }
    v26 = a8;
    v20 = a7;
    goto LABEL_22;
  }
  v30 = *(__int64 **)(a1 + 40);
  v31 = *(void (__fastcall **)(__int64 *, unsigned __int8, __int64))(*(_QWORD *)(a1 + 48) + 24LL);
  if ( v31 == IpNlpFastSendDatagram )
  {
    IpNlpFastSendDatagram(v30, a17, (__int64)v34);
  }
  else
  {
    v31(v30, a17, (__int64)v34);
  }
}
