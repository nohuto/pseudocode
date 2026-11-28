/*
 * XREFs of InetFastSendDatagramsOnPathAf @ 0x140055D80
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpLimitedTransmitTcbSend @ 0x1400B3AB4 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     WfpAleCheckOutboundDatagramEndpointContextStatus @ 0x1400B8700 (WfpAleCheckOutboundDatagramEndpointContextStatus.c)
 *     InetFastSendDatagramsOnPathAf_scrap @ 0x1400B88F0 (InetFastSendDatagramsOnPathAf_scrap.c)
 *     InetSendDatagramsOnPathAf @ 0x1400B8FE0 (InetSendDatagramsOnPathAf.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetFastSendDatagramsOnPathAf(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        KSPIN_LOCK *SpinLock,
        __int16 *a10,
        int a11,
        __int16 a12,
        unsigned __int16 a13,
        int a14,
        unsigned __int16 a15,
        int a16,
        unsigned __int8 a17,
        char a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // r12
  _QWORD *v22; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 result; // rax
  __int16 v25; // di
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  void (__fastcall *v28)(__int64, _QWORD, _QWORD *); // rax
  __int64 v29; // rcx
  __int64 (__fastcall *v30)(__int64, _QWORD, _QWORD *); // rax
  _QWORD v33[6]; // [rsp+C0h] [rbp-60h] BYREF
  __int16 v34; // [rsp+F0h] [rbp-30h]
  __int16 v35; // [rsp+F2h] [rbp-2Eh]
  int v36; // [rsp+F4h] [rbp-2Ch]
  __int16 v37; // [rsp+F8h] [rbp-28h]
  __int16 v38; // [rsp+FAh] [rbp-26h]
  int v39; // [rsp+FCh] [rbp-24h]
  int v40; // [rsp+100h] [rbp-20h]
  int v41; // [rsp+104h] [rbp-1Ch]
  int v42; // [rsp+108h] [rbp-18h]
  int v43; // [rsp+10Ch] [rbp-14h]
  __int64 v44; // [rsp+110h] [rbp-10h]
  __int128 v45; // [rsp+118h] [rbp-8h]
  __int128 v46; // [rsp+128h] [rbp+8h]
  __int128 v47; // [rsp+138h] [rbp+18h]
  __int128 v48; // [rsp+148h] [rbp+28h]
  __int128 v49; // [rsp+158h] [rbp+38h]
  __int128 v50; // [rsp+168h] [rbp+48h]
  __int128 v51; // [rsp+178h] [rbp+58h]
  __int64 v52; // [rsp+188h] [rbp+68h]
  _QWORD v53[2]; // [rsp+190h] [rbp+70h] BYREF

  v20 = a7;
  v22 = a2;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
    return InetFastSendDatagramsOnPathAf_scrap(a1, v22);
  v53[0] = 0LL;
  v53[1] = a20;
  if ( a19 )
    PsUpdateNetworkCounters(a19, v53, 16LL);
  result = a13;
  if ( !a6 || !a7 || a13 && a14 != 1 )
  {
    v25 = a8;
LABEL_23:
    if ( v22 )
      return InetSendDatagramsOnPathAf(
               a1,
               (_DWORD)v22,
               a3,
               a4,
               a5,
               a6,
               v20,
               v25,
               (__int64)SpinLock,
               (__int64)a10,
               a11,
               a12,
               result,
               a15,
               a16,
               0LL,
               0LL);
    return result;
  }
  v25 = a8;
  if ( v22[21] )
    goto LABEL_23;
  if ( (unsigned __int8)WfpAleCheckOutboundDatagramEndpointContextStatus(
                          SpinLock,
                          a2,
                          (unsigned int)EQoSPolicyEpoch,
                          a8) != 1 )
  {
LABEL_22:
    result = a13;
    goto LABEL_23;
  }
  v33[0] = v22;
  v35 = 0;
  v38 = 0;
  v40 = 0;
  v43 = 0;
  v52 = 0LL;
  v33[3] = a5;
  v36 = a15;
  v39 = a11;
  v34 = a12;
  v41 = a16;
  v44 = a3;
  v42 = a4;
  v33[1] = SpinLock;
  v33[4] = a6;
  v33[5] = a7;
  v37 = a8;
  v33[2] = a10;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  if ( a8 == 17 )
  {
    v26 = 0LL;
    do
    {
      if ( !(unsigned __int8)WfpAleFastUdpInspection(SpinLock, *a10, a10[1], 1, a18, (__int64)v22, 0) )
        break;
      v26 = v22;
      v22 = (_QWORD *)*v22;
    }
    while ( v22 );
    if ( v26 )
    {
      *v26 = 0LL;
      v27 = *(_QWORD *)(a1 + 40);
      v28 = *(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)(a1 + 48) + 24LL);
      if ( (char *)v28 == (char *)IpNlpFastSendDatagram )
        IpNlpFastSendDatagram(v27, a17, v33);
      else
        v28(v27, a17, v33);
    }
    v25 = a8;
    v20 = a7;
    goto LABEL_22;
  }
  v29 = *(_QWORD *)(a1 + 40);
  v30 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)(a1 + 48) + 24LL);
  if ( (char *)v30 == (char *)IpNlpFastSendDatagram )
    return IpNlpFastSendDatagram(v29, a17, v33);
  else
    return v30(v29, a17, v33);
}
