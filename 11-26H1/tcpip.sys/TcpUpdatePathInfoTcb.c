/*
 * XREFs of TcpUpdatePathInfoTcb
 * Callers:
 *     TcpApplySynOptionsToTcb
 *     TcpContinueCreateAndConnect
 *     TcpContinueSpuriousRtoDetection
 *     TcpEnterLossRecovery
 *     TcpLimitedTransmitTcbSend
 *     TcpNotifyTcbDelay
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpSackRetransmitTcbSend
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExitBHMode
 *     IpNlpQueryPathInformation
 *     IpNlpQuerySessionInfo
 *     McTemplateK0pqqz_EtwWriteTransfer
 *     OlmQuerySegmentationOffloadSupport
 *     TcpBwStartInboundEstimation
 *     TcpBwStartOutboundEstimation
 *     TcpBwStopOutboundEstimation
 *     TcpMppIsCandidate
 *     TcpRecomputeMss
 *     TcpRefreshMssForTcb
 *     TcpTcbSelectDelAckParameters
 *     TcpUpdateTcbEstats
 *     WPP_SF_q
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpUpdatePathInfoTcb(unsigned __int64 a1, __int64 a2, _BYTE *a3)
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
  __int64 (__fastcall *v17)(__int64); // rax
  int SessionInfo; // eax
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
  int v33; // eax
  int v34; // ecx
  unsigned int v35; // ecx
  __int64 result; // rax
  ULONG UserDataCount[2]; // [rsp+28h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-D8h]
  char v39; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v40; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v41; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v42; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v44; // [rsp+68h] [rbp-A0h]
  __int128 v45; // [rsp+78h] [rbp-90h]
  __int128 v46; // [rsp+88h] [rbp-80h]
  __int128 v47; // [rsp+98h] [rbp-70h]
  __int128 v48; // [rsp+A8h] [rbp-60h]
  __int128 v49; // [rsp+B8h] [rbp-50h]
  __int128 v50; // [rsp+C8h] [rbp-40h]
  __int64 v51; // [rsp+D8h] [rbp-30h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-20h] BYREF
  __int128 *v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  int v55; // [rsp+108h] [rbp+0h]
  int v56; // [rsp+10Ch] [rbp+4h]
  char *v57; // [rsp+110h] [rbp+8h]
  __int64 v58; // [rsp+118h] [rbp+10h]
  _EVENT_DATA_DESCRIPTOR v59; // [rsp+128h] [rbp+20h] BYREF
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
  v51 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  if ( !v3 || *(_WORD *)(a1 + 812) )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(v3 + 8);
  }
  HIDWORD(v43) = 1;
  *(_QWORD *)&v50 = v3;
  if ( a2 )
  {
    *(_QWORD *)&v43 = a2;
    BYTE8(v43) = 17;
  }
  *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(a1 + 32);
  v53 = &v43;
  EventDescriptor.Keyword = *(_QWORD *)(a1 + 912);
  v8 = *(_QWORD *)(a1 + 24);
  v54 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v8 + 48) + 80LL);
  if ( v9 == IpNlpQueryPathInformation )
  {
    PathInformation = IpNlpQueryPathInformation((__int64)&EventDescriptor);
  }
  else
  {
    PathInformation = v9((__int64)&EventDescriptor);
  }
  if ( PathInformation >= 0 )
  {
    v6 = v54;
  }
  if ( (_QWORD)v43 && a3 )
  {
    *a3 = 1;
  }
  if ( PathInformation < 0 )
  {
    *(_DWORD *)(a1 + 808) |= 4u;
    TcpRefreshMssForTcb(a1, 0);
    goto LABEL_88;
  }
  v11 = BYTE8(v50);
  v12 = v50;
  *(_DWORD *)(a1 + 184) = HIDWORD(v50);
  v13 = 1;
  *(_WORD *)(a1 + 816) = v44;
  v39 = 0;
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
          if ( unk_140236821 < 0 )
          {
            *(_QWORD *)&EventDescriptor.Id = a1;
            McTemplateK0pqqz_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_BLACKHOLE_DETECTION_EXIT,
              (const GUID *)&EventDescriptor,
              a1,
              *(_DWORD *)(a1 + 176),
              *(_DWORD *)(a1 + 192),
              L"next hop change on TCB");
          }
        }
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 24);
  v53 = 0LL;
  v58 = 1LL;
  v55 = 0;
  *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(v15 + 40);
  v54 = *(_QWORD *)(a1 + 912);
  v16 = *(_QWORD *)(a1 + 32);
  v56 = 14;
  EventDescriptor.Keyword = **(_QWORD **)(*(_QWORD *)v16 + 8LL);
  v57 = &v39;
  v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v15 + 48) + 248LL);
  if ( v17 == IpNlpQuerySessionInfo )
  {
    SessionInfo = IpNlpQuerySessionInfo((__int64)&EventDescriptor);
  }
  else
  {
    SessionInfo = v17((__int64)&EventDescriptor);
  }
  if ( SessionInfo >= 0 )
  {
    v19 = v39;
  }
  else
  {
    v19 = 0;
    v39 = 0;
  }
  v20 = BYTE9(v50);
  if ( BYTE9(v50) || (v21 = v19 == 0, v22 = 0, v21) )
  {
    v22 = 0x4000;
  }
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
    TcpRecomputeMss(a1, DWORD1(v44), v6);
    v23 = *(_DWORD *)(a1 + 808);
  }
  v25 = *(_QWORD *)(a1 + 32);
  if ( v25
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 8LL) + 48LL) + 12LL) == 131
    && (unsigned __int64)v49 <= 0x3B9AC9FF
    || (unsigned __int64)v49 < 0x3B9ACA00 )
  {
    v26 = v23 & 0xF1FFFFFF;
  }
  else if ( (unsigned __int64)v49 >= 0x9502F9000LL )
  {
    if ( (unsigned __int64)v49 >= 0x174876E800LL )
    {
      v26 = v23 & 0xF1FFFFFF | 0x6000000;
    }
    else
    {
      v26 = v23 & 0xF1FFFFFF | 0x4000000;
    }
  }
  else
  {
    v26 = v23 & 0xF1FFFFFF | 0x2000000;
  }
  *(_DWORD *)(a1 + 808) = v26;
  v27 = *(_WORD *)(a1 + 776) & 0x40;
  if ( BYTE8(v45) )
  {
    if ( !v27 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) )
    {
      TcpBwStartOutboundEstimation(a1, 1);
    }
  }
  else if ( v27 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) )
  {
    TcpBwStopOutboundEstimation(a1, 1);
  }
  v28 = *(_WORD *)(a1 + 776) & 0x80;
  if ( (_BYTE)v47 )
  {
    if ( !v28 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 44LL) )
    {
      TcpBwStartInboundEstimation(a1, 1);
    }
  }
  else if ( v28 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
    if ( *(_BYTE *)(v29 + 44) )
    {
      *(_BYTE *)(v29 + 44) = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(UserData) = 1;
        UserDataCount[0] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL);
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x19u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          *(_QWORD *)UserDataCount,
          UserData);
      }
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL),
             0xFFFFFFFF) == 1 )
      {
        *(_WORD *)(a1 + 776) &= ~0x80u;
        TcpUpdateTcbEstats(a1);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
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
  {
    goto LABEL_85;
  }
  if ( !v7 )
  {
    if ( !(v20 | *(_BYTE *)(a1 + 808) & 4) )
    {
      v42 = 0LL;
      v41 = 0;
      v40 = 0;
      v33 = OlmQuerySegmentationOffloadSupport(
              a1,
              (_DWORD *)&v42 + 1,
              &v42,
              (__int64)&v41,
              (__int64)&v40,
              (bool *)&v40 + 1);
      v34 = *(_DWORD *)(a1 + 808);
      if ( v33 < 0 )
      {
        *(_DWORD *)(a1 + 808) = v34 & 0xFFFFFFFD;
      }
      else
      {
        *(_DWORD *)(a1 + 808) = v34 | 2;
      }
    }
    goto LABEL_86;
  }
  if ( v7 != v32 )
  {
    goto LABEL_85;
  }
LABEL_86:
  if ( (unsigned int)dword_14022C448 > 5 )
  {
    v35 = *(_DWORD *)(a1 + 808);
    v63 = &v40;
    LOBYTE(v40) = v20;
    HIDWORD(v42) = (v35 >> 1) & 1;
    LODWORD(v42) = (v35 >> 2) & 1;
    v65 = (char *)&v42 + 4;
    v64 = 1LL;
    v67 = &v42;
    v59.Ptr = (ULONGLONG)off_14022C450;
    v66 = 4LL;
    v68 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    v59.Size = *(unsigned __int16 *)off_14022C450;
    v60 = &unk_1401FC6B9;
    v59.Reserved = 2;
    v61 = 90;
    v62 = 1;
    v41 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &v59);
  }
LABEL_88:
  result = *(unsigned int *)(a1 + 176);
  if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 196) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 200) < (unsigned int)result )
    {
      *(_DWORD *)(a1 + 200) = result;
    }
  }
  return result;
}
