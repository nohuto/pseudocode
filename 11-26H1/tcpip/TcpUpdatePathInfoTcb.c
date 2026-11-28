/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x140055630
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpLimitedTransmitTcbSend @ 0x1400B3AB4 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400CA5F0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     TcpMppIsCandidate @ 0x140024840 (TcpMppIsCandidate.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     TcpBwStartInboundEstimation @ 0x14003E290 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x14003E360 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x14003E630 (TcpBwStopOutboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     IpNlpQuerySessionInfo @ 0x1400E2B90 (IpNlpQuerySessionInfo.c)
 *     TcpRecomputeMss @ 0x1400E3260 (TcpRecomputeMss.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1400E3708 (McTemplateK0pqqz_EtwWriteTransfer.c)
 *     ExitBHMode @ 0x1400E3B10 (ExitBHMode.c)
 *     TcpTcbSelectDelAckParameters @ 0x1400EE780 (TcpTcbSelectDelAckParameters.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x140100D00 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpRefreshMssForTcb @ 0x140102A60 (TcpRefreshMssForTcb.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rdi
  unsigned int v6; // r15d
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64); // rax
  int PathInformation; // eax
  __int16 v11; // cx
  __int64 v12; // rdx
  char v13; // r14
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(EVENT_DESCRIPTOR *); // rax
  int v18; // eax
  char v19; // al
  unsigned __int8 v20; // si
  bool v21; // zf
  int v22; // eax
  unsigned int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // edx
  __int16 v27; // ax
  __int16 v28; // ax
  __int64 v29; // rcx
  bool IsCandidate; // al
  __int64 v31; // rdi
  __int64 v32; // rdi
  int SegmentationOffloadSupport; // eax
  int v34; // ecx
  unsigned int v35; // ecx
  __int64 result; // rax
  char v37; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v38; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v39; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v42; // [rsp+68h] [rbp-A0h]
  __int128 v43; // [rsp+78h] [rbp-90h]
  __int128 v44; // [rsp+88h] [rbp-80h]
  __int128 v45; // [rsp+98h] [rbp-70h]
  __int128 v46; // [rsp+A8h] [rbp-60h]
  __int128 v47; // [rsp+B8h] [rbp-50h]
  __int128 v48; // [rsp+C8h] [rbp-40h]
  __int64 v49; // [rsp+D8h] [rbp-30h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-20h] BYREF
  __int128 *v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]
  int v53; // [rsp+108h] [rbp+0h]
  int v54; // [rsp+10Ch] [rbp+4h]
  char *v55; // [rsp+110h] [rbp+8h]
  __int64 v56; // [rsp+118h] [rbp+10h]
  void *UserData; // [rsp+128h] [rbp+20h] BYREF
  int v58; // [rsp+130h] [rbp+28h]
  int v59; // [rsp+134h] [rbp+2Ch]
  void *v60; // [rsp+138h] [rbp+30h]
  int v61; // [rsp+140h] [rbp+38h]
  int v62; // [rsp+144h] [rbp+3Ch]
  __int16 *v63; // [rsp+148h] [rbp+40h]
  __int64 v64; // [rsp+150h] [rbp+48h]
  char *v65; // [rsp+158h] [rbp+50h]
  __int64 v66; // [rsp+160h] [rbp+58h]
  __int64 *v67; // [rsp+168h] [rbp+60h]
  __int64 v68; // [rsp+170h] [rbp+68h]

  v3 = *(_QWORD *)(a1 + 920);
  v6 = 0;
  v49 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( !v3 || *(_WORD *)(a1 + 812) )
    v7 = 0LL;
  else
    v7 = *(_QWORD *)(v3 + 8);
  HIDWORD(v41) = 1;
  *(_QWORD *)&v48 = v3;
  if ( a2 )
  {
    *(_QWORD *)&v41 = a2;
    BYTE8(v41) = 17;
  }
  *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(a1 + 32);
  v51 = &v41;
  EventDescriptor.Keyword = *(_QWORD *)(a1 + 912);
  v8 = *(_QWORD *)(a1 + 24);
  v52 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v8 + 48) + 80LL);
  if ( v9 == IpNlpQueryPathInformation )
    PathInformation = IpNlpQueryPathInformation((__int64)&EventDescriptor);
  else
    PathInformation = v9((__int64)&EventDescriptor);
  if ( PathInformation >= 0 )
    v6 = v52;
  if ( (_QWORD)v41 && a3 )
    *a3 = 1;
  if ( PathInformation < 0 )
  {
    *(_DWORD *)(a1 + 808) |= 4u;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_88;
  }
  v11 = BYTE8(v48);
  v12 = v48;
  *(_DWORD *)(a1 + 184) = HIDWORD(v48);
  v13 = 1;
  *(_WORD *)(a1 + 816) = v42;
  v37 = 0;
  *(_QWORD *)(a1 + 920) = v12;
  *(_WORD *)(a1 + 812) = v11;
  if ( v11 )
  {
    *(_DWORD *)(a1 + 120) &= 0xFFFCFFFF;
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 124);
    if ( (v14 & 0x200) != 0 )
    {
      if ( v12 == v3 )
      {
        v13 = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 808) &= ~0x10000u;
        *(_DWORD *)(a1 + 120) &= ~0x2000000u;
        *(_DWORD *)(a1 + 124) = v14 & 0xFFFFFDFF;
        *(_BYTE *)(a1 + 181) = 0;
        ExitBHMode(a1);
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          EventDescriptor = 0LL;
          if ( byte_140236821 < 0 )
          {
            *(_QWORD *)&EventDescriptor.Id = a1;
            McTemplateK0pqqz_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BLACKHOLE_DETECTION_EXIT,
              (unsigned int)&EventDescriptor,
              a1,
              *(_DWORD *)(a1 + 176),
              *(_DWORD *)(a1 + 192),
              (__int64)L"next hop change on TCB");
          }
        }
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 24);
  v51 = 0LL;
  v56 = 1LL;
  v53 = 0;
  *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(v15 + 40);
  v52 = *(_QWORD *)(a1 + 912);
  v16 = *(_QWORD *)(a1 + 32);
  v54 = 14;
  EventDescriptor.Keyword = **(_QWORD **)(*(_QWORD *)v16 + 8LL);
  v55 = &v37;
  v17 = *(__int64 (__fastcall **)(EVENT_DESCRIPTOR *))(*(_QWORD *)(v15 + 48) + 248LL);
  if ( (char *)v17 == (char *)IpNlpQuerySessionInfo )
    v18 = IpNlpQuerySessionInfo(&EventDescriptor);
  else
    v18 = v17(&EventDescriptor);
  if ( v18 >= 0 )
  {
    v19 = v37;
  }
  else
  {
    v19 = 0;
    v37 = 0;
  }
  v20 = BYTE9(v48);
  if ( BYTE9(v48) || (v21 = v19 == 0, v22 = 0, v21) )
    v22 = 0x4000;
  v23 = v22 | *(_DWORD *)(a1 + 808) & 0xFFFFBFFF;
  v24 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 808) = v23;
  if ( *(_WORD *)(v24 + 24) == 23 )
  {
    if ( v20 )
    {
      v23 &= ~2u;
      *(_DWORD *)(a1 + 808) = v23;
    }
  }
  else
  {
    v20 = 0;
  }
  if ( v13 == 1 )
  {
    TcpRecomputeMss(a1, DWORD1(v42), v6);
    v23 = *(_DWORD *)(a1 + 808);
  }
  v25 = *(_QWORD *)(a1 + 32);
  if ( v25
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 8LL) + 48LL) + 12LL) == 131
    && (unsigned __int64)v47 <= 0x3B9AC9FF
    || (unsigned __int64)v47 < 0x3B9ACA00 )
  {
    v26 = v23 & 0xF1FFFFFF;
  }
  else if ( (unsigned __int64)v47 >= 0x9502F9000LL )
  {
    if ( (unsigned __int64)v47 >= 0x174876E800LL )
      v26 = v23 & 0xF1FFFFFF | 0x6000000;
    else
      v26 = v23 & 0xF1FFFFFF | 0x4000000;
  }
  else
  {
    v26 = v23 & 0xF1FFFFFF | 0x2000000;
  }
  *(_DWORD *)(a1 + 808) = v26;
  v27 = *(_WORD *)(a1 + 776) & 0x40;
  if ( BYTE8(v43) )
  {
    if ( !v27 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) )
      TcpBwStartOutboundEstimation(a1, 1);
  }
  else if ( v27 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) )
  {
    TcpBwStopOutboundEstimation(a1, 1);
  }
  v28 = *(_WORD *)(a1 + 776) & 0x80;
  if ( (_BYTE)v45 )
  {
    if ( !v28 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 44LL) )
      TcpBwStartInboundEstimation(a1, 1);
  }
  else if ( v28 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
    if ( *(_BYTE *)(v29 + 44) )
    {
      *(_BYTE *)(v29 + 44) = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          25LL,
          &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL),
          1);
      }
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL),
             0xFFFFFFFF) == 1 )
      {
        *(_WORD *)(a1 + 776) &= ~0x80u;
        TcpUpdateTcbEstats(a1);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
        }
      }
    }
  }
  IsCandidate = TcpMppIsCandidate(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 116), *(_WORD *)(a1 + 812) != 0);
  v31 = *(_QWORD *)(a1 + 920);
  *(_WORD *)(a1 + 804) = IsCandidate | *(_WORD *)(a1 + 804) & 0xFFFE;
  if ( !v31 || *(_WORD *)(a1 + 812) )
  {
    v21 = *(_WORD *)(a1 + 812) == 0;
    *(_WORD *)(a1 + 784) = 200;
    *(_BYTE *)(a1 + 787) = v21 + 1;
LABEL_85:
    *(_DWORD *)(a1 + 808) |= 4u;
    goto LABEL_86;
  }
  v32 = *(_QWORD *)(v31 + 8);
  TcpTcbSelectDelAckParameters(a1);
  if ( !v32 )
    goto LABEL_85;
  if ( !v7 )
  {
    if ( !(v20 | *(_BYTE *)(a1 + 808) & 4) )
    {
      v40 = 0LL;
      v39 = 0;
      v38 = 0;
      SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                     a1,
                                     (unsigned int)&v40 + 4,
                                     (unsigned int)&v40,
                                     (unsigned int)&v39,
                                     (__int64)&v38,
                                     (__int64)&v38 + 1);
      v34 = *(_DWORD *)(a1 + 808);
      if ( SegmentationOffloadSupport < 0 )
        *(_DWORD *)(a1 + 808) = v34 & 0xFFFFFFFD;
      else
        *(_DWORD *)(a1 + 808) = v34 | 2;
    }
    goto LABEL_86;
  }
  if ( v7 != v32 )
    goto LABEL_85;
LABEL_86:
  if ( (unsigned int)dword_14022C448 > 5 )
  {
    v35 = *(_DWORD *)(a1 + 808);
    v63 = &v38;
    LOBYTE(v38) = v20;
    HIDWORD(v40) = (v35 >> 1) & 1;
    LODWORD(v40) = (v35 >> 2) & 1;
    v65 = (char *)&v40 + 4;
    v64 = 1LL;
    v67 = &v40;
    UserData = off_14022C450;
    v66 = 4LL;
    v68 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    v58 = *(unsigned __int16 *)off_14022C450;
    v60 = &unk_1401FC6B9;
    v59 = 2;
    v61 = 90;
    v62 = 1;
    v39 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
LABEL_88:
  result = *(unsigned int *)(a1 + 176);
  if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 196) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 200) < (unsigned int)result )
      *(_DWORD *)(a1 + 200) = result;
  }
  return result;
}
