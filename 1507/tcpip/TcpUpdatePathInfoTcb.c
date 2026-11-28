/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C001E080
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001590 (TcpLimitedTransmitTcbSend.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C001A3F0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C001DD4C (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0046AB8 (TcpNotifyTcbDelay.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011A9B4 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011AEE0 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C001D4C0 (OlmQuerySegmentationOffloadSupport.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C001E94C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpBwStopInboundEstimation @ 0x1C0061830 (TcpBwStopInboundEstimation.c)
 *     TcpRefreshMssForTcb @ 0x1C0071250 (TcpRefreshMssForTcb.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B117C (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01312E8 (TcpExitBHModeDuetoNextHopChange.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // si
  __int64 v4; // r12
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // al
  char v14; // r15
  int v15; // eax
  __int64 v16; // r11
  unsigned __int16 v17; // r8
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // edx
  int v22; // r8d
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  unsigned int v26; // r8d
  __int64 v27; // r10
  unsigned int v28; // r11d
  unsigned int v29; // r9d
  __int64 v30; // rcx
  __int16 v31; // dx
  __int16 v32; // dx
  __int16 v33; // si
  __int64 v34; // rax
  char v35; // di
  KIRQL v36; // r14
  __int64 v37; // rcx
  int v38; // esi
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // r8
  int v42; // r9d
  int v43; // ecx
  char v44; // r11
  __int64 v45; // r10
  _BYTE *v46; // rcx
  __int64 result; // rax
  __int64 v48; // rcx
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned __int16 v51; // si
  unsigned __int16 v52; // dx
  __int16 v53; // ax
  char v54; // [rsp+48h] [rbp-C0h] BYREF
  bool v55; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v56; // [rsp+50h] [rbp-B8h] BYREF
  bool v57; // [rsp+58h] [rbp-B0h] BYREF
  int v58; // [rsp+5Ch] [rbp-ACh]
  int v59; // [rsp+60h] [rbp-A8h] BYREF
  int v60; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v61; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v62[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v63[7]; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v65[16]; // [rsp+E8h] [rbp-20h] BYREF

  memset(v65, 0, 120);
  v2 = *(_QWORD *)(a1 + 656);
  v3 = 1;
  if ( v2 && (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
    v4 = *(_QWORD *)(v2 + 8);
  else
    v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 656);
  v6 = *(_QWORD *)(a1 + 16);
  v65[12] = v5;
  memset(&v62[1], 0, 0x20uLL);
  v62[0] = *(_QWORD *)(a1 + 24);
  v62[2] = v65;
  v62[1] = *(_QWORD *)(a1 + 640);
  v62[4] = *(_QWORD *)(a1 + 632);
  if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 88LL))(v62) < 0 )
  {
    *(_DWORD *)(a1 + 580) |= 8u;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_98;
  }
  v7 = v65[12];
  *(_DWORD *)(a1 + 652) = HIDWORD(v65[13]);
  *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (LOBYTE(v65[13]) << 7)) & 0x80;
  v8 = *(_DWORD *)(a1 + 580);
  *(_WORD *)(a1 + 584) = v65[0];
  v54 = 0;
  *(_QWORD *)(a1 + 656) = v7;
  if ( (v8 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFE7FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
  {
    if ( v7 == v5 )
      v3 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1, v7, 2048LL);
  }
  v9 = *(_QWORD *)(a1 + 16);
  memset(&v63[1], 0, 0x30uLL);
  v63[0] = *(_QWORD *)(v9 + 40);
  v63[3] = *(_QWORD *)(a1 + 640);
  v10 = *(_QWORD *)(a1 + 24);
  v63[4] = 0xE00000000LL;
  LODWORD(v63[6]) = 1;
  v11 = **(_QWORD **)(*(_QWORD *)v10 + 8LL);
  v63[5] = &v54;
  v12 = *(_QWORD *)(v9 + 48);
  v63[1] = v11;
  if ( (*(int (__fastcall **)(_QWORD *))(v12 + 280))(v63) < 0 )
  {
    v13 = 0;
    v54 = 0;
  }
  else
  {
    v13 = v54;
  }
  v14 = BYTE1(v65[13]);
  v15 = BYTE1(v65[13]) || !v13;
  v16 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (v15 << 20)) & 0x100000;
  if ( *(_WORD *)(v16 + 24) == 23 )
  {
    if ( v14 )
      *(_DWORD *)(a1 + 580) &= ~4u;
  }
  else
  {
    v14 = 0;
  }
  if ( v3 == 1 )
  {
    v17 = *(_WORD *)(a1 + 166);
    v18 = HIDWORD(v65[0]);
    v56 = HIDWORD(v65[0]);
    if ( (unsigned __int16)(v17 + 20) >= v17
      && (unsigned __int64)v17 + 20 >= LODWORD(v62[3])
      && HIDWORD(v65[0]) >= v17 - (unsigned __int64)LODWORD(v62[3]) + 20 )
    {
      v18 = v17 - LODWORD(v62[3]) + 20;
      v56 = v18;
    }
    v19 = *(unsigned __int16 *)(v16 + 24);
    if ( v19 == 2 )
    {
      v20 = 0;
    }
    else
    {
      if ( v19 != 23 )
      {
LABEL_23:
        v21 = 20;
        v22 = 556;
        if ( (*(_BYTE *)(a1 + 570) & 4) == 0 || !v18 )
        {
          v18 = 556;
          if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
            v18 = 1240;
        }
        if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
          v21 = 32;
        if ( v18 <= v21 )
        {
          if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
            v22 = 1240;
          *(_DWORD *)(a1 + 168) = v22 - v21;
        }
        else
        {
          *(_DWORD *)(a1 + 168) = v18 - v21;
        }
        if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
        {
          v48 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
          v49 = *(_DWORD *)(a1 + 168);
          if ( *(_DWORD *)(v48 + 132) < v49 )
            *(_DWORD *)(v48 + 132) = v49;
          v50 = *(_DWORD *)(a1 + 168);
          if ( *(_DWORD *)(v48 + 136) > v50 )
            *(_DWORD *)(v48 + 136) = v50;
        }
        goto LABEL_30;
      }
      v20 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v20,
      *(_QWORD *)(a1 + 632),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 632),
      v18,
      (__int64)&v56);
    v18 = v56;
    goto LABEL_23;
  }
LABEL_30:
  v23 = *(_QWORD *)(a1 + 24);
  v24 = v65[10];
  if ( v23 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 8LL) + 40LL);
    if ( *(_DWORD *)(v25 + 20) == 131 && *(_DWORD *)(v25 + 24) == 15 )
      v24 = 0x2540BE3FFLL;
  }
  if ( (*(_DWORD *)(a1 + 580) & 0x80u) != 0 && v24 <= 0x5F5E100 )
    v24 = 100000000LL;
  if ( (*(_BYTE *)(a1 + 568) & 2) == 0 && v24 )
  {
    if ( v24 < 0x186A0 )
    {
      v26 = 0x2000;
    }
    else if ( v24 < 0x5F5E100 )
    {
      v26 = 0x4000;
    }
    else
    {
      v26 = 0x20000;
      if ( v24 < 0x2540BE400LL )
        v26 = 0xFFFF;
    }
    if ( (*(_DWORD *)(a1 + 532) & 0xFFFFFF) == 1 )
      v26 *= 8;
    if ( v26 <= *(_DWORD *)(a1 + 536) )
      v26 = *(_DWORD *)(a1 + 536);
    if ( (*(_WORD *)(a1 + 552) & 0x200) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL) = v26;
    }
    else if ( v26 != *(_DWORD *)(a1 + 536) )
    {
      v27 = *(unsigned int *)(a1 + 168);
      v28 = 0xFFFF << *(_BYTE *)(a1 + 577);
      *(_DWORD *)(a1 + 536) = v26;
      if ( (_DWORD)v27 )
      {
        v29 = v26 / (unsigned int)v27;
        if ( v26 / (unsigned int)v27 < 4 )
        {
          v30 = (unsigned int)(4 * v27);
        }
        else if ( v26 == (_DWORD)v27 * (v26 / (unsigned int)v27) )
        {
          v30 = v26;
        }
        else
        {
          v30 = v27 * ++v29;
        }
        if ( v30 > v28 )
        {
          if ( v28 == (_DWORD)v27 * v29 )
            LODWORD(v30) = v28;
          else
            LODWORD(v30) = v27 * (v28 / (unsigned int)v27);
        }
        *(_DWORD *)(a1 + 536) = v30;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  if ( LOBYTE(v65[3]) )
  {
    v31 = *(_WORD *)(a1 + 552);
    if ( (v31 & 0x80u) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 552) = v31 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( *(char *)(a1 + 552) < 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) + 44LL) )
  {
    TcpBwStopOutboundEstimation(a1, 1LL);
  }
  if ( LOBYTE(v65[6]) )
  {
    v32 = *(_WORD *)(a1 + 552);
    if ( (v32 & 0x100) == 0 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) )
    {
      *(_WORD *)(a1 + 552) = v32 | 0x100;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            26LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( (*(_BYTE *)(a1 + 553) & 1) != 0 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) )
  {
    TcpBwStopInboundEstimation(a1, 1LL);
  }
  v33 = *(_WORD *)(a1 + 112);
  v34 = *(_QWORD *)(a1 + 24);
  v35 = 1;
  if ( (*(_DWORD *)(a1 + 580) & 0x80u) != 0 )
  {
    v35 = 0;
  }
  else if ( v34 && dword_1C01C5E74 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v34 + 8LL) + 48LL) != 1 )
  {
    v35 = 0;
  }
  else
  {
    v36 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01C6D88);
    if ( !KeTestSpinLock(&qword_1C01C6D80) )
    {
      _InterlockedDecrement(&dword_1C01C6D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6D80, &LockHandle);
      _InterlockedIncrement(&dword_1C01C6D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v37 = qword_1C01C7700;
    if ( (__int64 *)qword_1C01C7700 == &qword_1C01C7700 )
      goto LABEL_75;
    v51 = __ROR2__(v33, 8);
    while ( 1 )
    {
      v52 = __ROR2__(*(_WORD *)(v37 + 16), 8);
      if ( v52 <= v51 && v51 < (unsigned __int16)(v52 + *(_WORD *)(v37 + 18)) )
        break;
      v37 = *(_QWORD *)v37;
      if ( (__int64 *)v37 == &qword_1C01C7700 )
        goto LABEL_75;
    }
    if ( (__int64 *)v37 == &qword_1C01C7700 || !v37 )
    {
LABEL_75:
      v38 = -1073741275;
    }
    else
    {
      v38 = 0;
      v58 = *(_DWORD *)(v37 + 20);
    }
    _InterlockedDecrement(&dword_1C01C6D88);
    KeLowerIrql(v36);
    if ( v38 >= 0 && !v58 )
      v35 = 0;
  }
  v39 = *(_QWORD *)(a1 + 656);
  *(_WORD *)(a1 + 578) = *(_WORD *)(a1 + 578) & 0xFFF7 | (8 * (v35 & 1));
  if ( !v39 || (v40 = *(_DWORD *)(a1 + 580), (v40 & 0x80u) != 0) )
  {
    v40 = *(_DWORD *)(a1 + 580);
    *(_WORD *)(a1 + 560) = 200;
    if ( (v40 & 0x80u) == 0 )
      *(_BYTE *)(a1 + 563) = 2;
    else
      *(_BYTE *)(a1 + 563) = 1;
LABEL_117:
    *(_DWORD *)(a1 + 580) = v40 | 8;
    goto LABEL_98;
  }
  v41 = *(_QWORD *)(v39 + 8);
  v42 = *(_DWORD *)(a1 + 532);
  v43 = v42 << 8 >> 8;
  if ( v43 < 5 )
  {
    v44 = *(_BYTE *)(a1 + 571);
    v45 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 532) << 8) >> 8);
    *(_WORD *)(a1 + 560) = *(_WORD *)((char *)&TcpTemplates + v45 + 8);
    if ( v44 >= 0 )
      *(_BYTE *)(a1 + 563) = *((_BYTE *)&TcpTemplates + v45 + 13);
    if ( v43 == 2 || (unsigned int)(v43 - 3) <= 1 && *(_DWORD *)((char *)&TcpTemplates + v45 + 8) != 1 )
      *(_BYTE *)(a1 + 571) = v44 & 0xF7;
    if ( !TcpSupplementalRos && (v42 & 0x1000000) == 0 && (unsigned int)(v43 - 3) > 1 )
    {
      v46 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v46 )
      {
        if ( v46 != (_BYTE *)-152LL )
        {
          if ( v46[160] )
          {
            v53 = (unsigned __int8)v46[154];
            *(_BYTE *)(a1 + 571) &= ~8u;
            *(_WORD *)(a1 + 560) = v53;
          }
          if ( v46[164] && *(char *)(a1 + 571) >= 0 )
            *(_BYTE *)(a1 + 563) = v46[152];
        }
      }
    }
  }
  if ( !v41 )
    goto LABEL_117;
  if ( v4 )
  {
    if ( v4 == v41 )
      goto LABEL_98;
    goto LABEL_117;
  }
  if ( (v40 & 8) == 0 && !v14 )
  {
    if ( (int)OlmQuerySegmentationOffloadSupport(a1, &v60, &v61, &v59, &v55, &v57) < 0 )
      *(_DWORD *)(a1 + 580) &= ~4u;
    else
      *(_DWORD *)(a1 + 580) |= 4u;
  }
LABEL_98:
  result = *(unsigned int *)(a1 + 168);
  if ( *(_DWORD *)(a1 + 192) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 192) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
      *(_DWORD *)(a1 + 196) = result;
  }
  return result;
}
