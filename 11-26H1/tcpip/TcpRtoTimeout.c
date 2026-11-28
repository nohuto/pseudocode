/*
 * XREFs of TcpRtoTimeout @ 0x14004502C
 * Callers:
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x140033878 (OlmQueryBindingHandleByTcb.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x140043A8C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140043BB0 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     CcmClientTimeout @ 0x140043C74 (CcmClientTimeout.c)
 *     TcpTcbChangeFastopenState @ 0x140043D90 (TcpTcbChangeFastopenState.c)
 *     TcpSendTrackerRto @ 0x140044CA0 (TcpSendTrackerRto.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpTcbChangeCongestionState @ 0x14004DF38 (TcpTcbChangeCongestionState.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x14004E1E8 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpUpdateTcbSend @ 0x14004E790 (TcpUpdateTcbSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer @ 0x14013445C (McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     Bbr2SetCongestionState @ 0x1401569BC (Bbr2SetCongestionState.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpRtoTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edx
  char v3; // cl
  char v4; // cl
  __int64 v5; // rdi
  ADDRESS_FAMILY v6; // bx
  unsigned __int8 v7; // al
  __int64 v8; // rcx
  int v9; // eax
  char v10; // cl
  __int16 v11; // cx
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v15; // ebx
  char v16; // si
  unsigned int v17; // r10d
  unsigned int v18; // edx
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // ecx
  _QWORD *v23; // r12
  int v24; // ecx
  ADDRESS_FAMILY v25; // si
  bool v26; // r15
  __int64 v27; // rax
  int v28; // edi
  __int64 v29; // r14
  int v30; // esi
  UCHAR v31; // al
  __int64 v32; // rdx
  int v33; // ebx
  __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int8 v36; // al
  __int64 v37; // rcx
  int v38; // eax
  unsigned int v39; // edx
  int v40; // edx
  int v41; // ecx
  __int64 v42; // rcx
  unsigned int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rcx
  _QWORD *v46; // r12
  int v47; // ecx
  ADDRESS_FAMILY v48; // si
  bool v49; // r15
  __int64 v50; // rax
  int v51; // edi
  __int64 v52; // r14
  int v53; // esi
  UCHAR v54; // al
  __int64 v55; // rdx
  int v56; // ebx
  __int64 v57; // rax
  int v58; // r9d
  int v59; // r8d
  int v60; // eax
  __int64 v61; // rcx
  __int16 v62; // ax
  __int16 v63; // ax
  __int64 BindingHandleByTcb; // rax
  __int64 v65; // rdx
  int v66; // ecx
  int v67; // ecx
  int v68; // r10d
  int v69; // [rsp+20h] [rbp-69h]
  __int64 v70; // [rsp+20h] [rbp-69h]
  int v71; // [rsp+20h] [rbp-69h]
  __int64 v72; // [rsp+20h] [rbp-69h]
  int v73; // [rsp+20h] [rbp-69h]
  __int64 v74; // [rsp+28h] [rbp-61h]
  int v75; // [rsp+28h] [rbp-61h]
  int v76; // [rsp+28h] [rbp-61h]
  __int64 v77; // [rsp+30h] [rbp-59h]
  unsigned int v78; // [rsp+30h] [rbp-59h]
  __int64 v79; // [rsp+40h] [rbp-49h]
  int v80; // [rsp+40h] [rbp-49h]
  __int64 v81; // [rsp+48h] [rbp-41h]
  int v82; // [rsp+48h] [rbp-41h]
  int v83; // [rsp+50h] [rbp-39h]
  int v84; // [rsp+58h] [rbp-31h]
  int v85; // [rsp+60h] [rbp-29h]
  int v86; // [rsp+68h] [rbp-21h]
  int v87; // [rsp+70h] [rbp-19h]
  unsigned int v88; // [rsp+80h] [rbp-9h]
  unsigned __int128 v89; // [rsp+88h] [rbp-1h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *(_BYTE *)(a1 + 752);
  v88 = LockArray_high;
  if ( !v3 )
    ++*(_DWORD *)(a1 + 1132);
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( v3 )
      ++*(_DWORD *)(v35 + 4);
    if ( (*(_DWORD *)(a1 + 124) & 0x3FC00) == 0 )
      ++*(_DWORD *)(v35 + 8);
    if ( *(int *)(a1 + 112) >= 4 )
    {
      v66 = *(_DWORD *)(v35 + 88);
      if ( v66 != -1 )
      {
        *(_DWORD *)(v35 + 28) += *(_DWORD *)(a1 + 196);
        *(_DWORD *)(v35 + 32) += v66;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 24LL);
      }
      *(_BYTE *)(v35 + 44) = 1;
    }
    LockArray_high = v88;
  }
  v4 = *(_BYTE *)(a1 + 752);
  *(_BYTE *)(a1 + 752) = v4 + 1;
  if ( v4 == -1 )
    *(_BYTE *)(a1 + 752) = -1;
  v5 = LockArray_high;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * LockArray_high + 12);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 2) != 0 )
  {
    v15 = *(_DWORD *)(a1 + 112);
    v16 = *(_BYTE *)(a1 + 752);
    if ( v15 < 4 )
    {
      v19 = *(unsigned __int16 *)(a1 + 780) << v16;
    }
    else
    {
      v17 = *(unsigned __int16 *)(a1 + 778);
      v18 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
      if ( v17 <= v18 )
        v17 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
      v19 = v17 << v16;
      if ( v18 + 56 > v19 )
        v19 = v18 + 56;
    }
    v20 = *(_DWORD *)(a1 + 772);
    if ( v20 - 1 > 0xFFFFFFFD || (v67 = *(_DWORD *)(a1 + 748), v20 >= v67 + v19) )
    {
      if ( v15 >= 4 )
        goto LABEL_36;
      if ( *(_WORD *)(a1 + 780) != 1000 )
        goto LABEL_36;
      if ( *(_BYTE *)(a1 + 789) != 4 )
        goto LABEL_36;
      v67 = *(_DWORD *)(a1 + 748);
      if ( v67 + v19 <= 0x5208 )
        goto LABEL_36;
      v68 = 21000;
    }
    else
    {
      v68 = *(_DWORD *)(a1 + 772);
    }
    v19 = v68 - v67;
LABEL_36:
    v87 = *(_DWORD *)(a1 + 772);
    if ( v19 > 0xEA60 )
      v19 = 60000;
    v86 = *(_DWORD *)(a1 + 748);
    v85 = (*(_DWORD *)(a1 + 124) >> 7) & 3;
    v84 = (*(_DWORD *)(a1 + 124) >> 18) & 3;
    v83 = *(_DWORD *)(a1 + 112);
    v82 = *(_DWORD *)(a1 + 944);
    v80 = *(_DWORD *)(a1 + 144);
    v78 = *(_DWORD *)(a1 + 712) / 0x1F40u;
    v75 = *(unsigned __int8 *)(a1 + 752);
    v69 = *(_DWORD *)(a1 + 136);
    v89 = (unsigned __int64)a1;
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_RETRANSMIT_ROUND_V1,
      (const GUID *)&v89,
      a1,
      v69,
      v75,
      v78,
      v19,
      v80,
      v82,
      v83,
      v84,
      v85,
      v86,
      v87);
  }
  if ( (*(_BYTE *)(a1 + 128) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState((_BYTE *)a1, 12);
  v6 = 23;
  if ( *(int *)(a1 + 112) >= 4 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v63 = *(_WORD *)(a1 + 804);
      if ( (v63 & 0x1000) != 0 )
        *(_WORD *)(a1 + 804) = v63 | 0x4000;
    }
    v36 = *(_BYTE *)(a1 + 752);
    if ( v36 == 1 )
    {
      v37 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v37 + 52) & 0x20000) != 0 )
        *(_DWORD *)(v37 + 464) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v37 + 52), 0x20000u);
    }
    else
    {
      if ( v36 >= 3u && (*(_BYTE *)(a1 + 804) & 0x20) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v65) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v65, BindingHandleByTcb);
        *(_WORD *)(a1 + 804) &= ~0x20u;
      }
      if ( *(_BYTE *)(a1 + 752) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 24) + 163LL) >> 1) )
      {
        v61 = *(_QWORD *)(a1 + 904);
        if ( (*(_DWORD *)(v61 + 52) & 0x20000) != 0 )
          ++*(_DWORD *)(v61 + 464);
      }
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v89 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v46 = (_QWORD *)(a1 + 24);
        v47 = *(_DWORD *)(a1 + 120) & 8;
        if ( v47 )
        {
          v48 = 23;
        }
        else
        {
          v48 = *(_WORD *)(*v46 + 24LL);
          v6 = v48;
        }
        v49 = v47 != 0;
        LOBYTE(LockArray_high) = v47 != 0;
        v50 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*v46 + 24LL),
                LockArray_high,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        v51 = *(unsigned __int8 *)(a1 + 752);
        v52 = v50;
        v89 = (unsigned __int64)a1;
        v53 = SOCKADDR_SIZE(v48);
        v54 = SOCKADDR_SIZE(v6);
        LOBYTE(v55) = v49;
        v56 = v54;
        v57 = InetFormatLocalSockAddrAtDispatchLevel(*v46, v55, **(_QWORD **)(a1 + 32), *(unsigned __int16 *)(a1 + 116));
        LODWORD(v81) = v51;
        LODWORD(v79) = 0;
        LODWORD(v77) = v53;
        LODWORD(v72) = v56;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RETRANSMIT,
          (const GUID *)&v89,
          a1,
          v72,
          v57,
          v77,
          v52,
          v79,
          v81);
      }
    }
    if ( *(_BYTE *)(a1 + 752) == 1 )
      TcpCheckAndThrottleInitialCwndTcb(a1);
    v38 = *(_DWORD *)(a1 + 124);
    v39 = v38 & 0xFFFFFE7F;
    *(_DWORD *)(a1 + 124) = v38 & 0xFFFFFE7F;
    if ( (v38 & 0xC0000) == 0 || *(_BYTE *)(a1 + 752) > 1u )
    {
      v58 = *(_DWORD *)(a1 + 136);
      v59 = v58 - *(_DWORD *)(a1 + 144);
      if ( v59 + *(_DWORD *)(a1 + 448) - *(_DWORD *)(a1 + 176) >= 0 && v59 < 0 )
      {
        v60 = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 808) &= ~0x400000u;
        *(_DWORD *)(a1 + 948) = v60;
        *(_DWORD *)(a1 + 952) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(a1 + 124) = v39 | 0x180;
        if ( dword_14022C424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 2) != 0 )
          {
            v89 = (unsigned __int64)a1;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
              &v89,
              a1,
              v58);
          }
        }
      }
    }
    *(_DWORD *)(a1 + 944) = *(_DWORD *)(a1 + 144);
    TcpSendTrackerRto(a1 + 968);
    *(_DWORD *)(a1 + 808) &= ~0x800000u;
    CcmClientTimeout(a1);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 0x20) != 0 )
    {
      v76 = *(_DWORD *)(a1 + 200);
      v71 = *(_DWORD *)(a1 + 196);
      v89 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v40,
        (unsigned int)&v89,
        a1,
        v71,
        v76);
    }
    v41 = *(_DWORD *)(a1 + 124) & 0xC0000;
    *(_DWORD *)(a1 + 124) &= 0xFFFC03FF;
    if ( v41 == 0x40000
      && dword_14022C424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (byte_140236823 & 4) != 0 )
    {
      LODWORD(v74) = *(_DWORD *)(a1 + 144);
      v73 = *(_DWORD *)(a1 + 136);
      v89 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
        (unsigned int)&v89,
        a1,
        v73,
        v74);
    }
    TcpTcbChangeCongestionState(a1, 2LL);
    if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
      Bbr2SetCongestionState(a1, 2LL);
    if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
    {
      v42 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL);
      v43 = *(_DWORD *)(a1 + 200);
      if ( v43 > *(_DWORD *)(v42 + 20) )
        *(_DWORD *)(v42 + 20) = v43;
      v44 = *(_DWORD *)(a1 + 200);
      if ( v44 < *(_DWORD *)(v42 + 24) )
        *(_DWORD *)(v42 + 24) = v44;
    }
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v62 = *(_WORD *)(a1 + 804);
      if ( (v62 & 0x2000) != 0 )
        *(_WORD *)(a1 + 804) = v62 | 0x4000;
    }
    ++*(_BYTE *)(a1 + 1140);
    v7 = *(_BYTE *)(a1 + 752);
    if ( v7 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192 * v5 + 116);
      v8 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v8 + 52) & 0x20000) != 0 )
        *(_DWORD *)(v8 + 464) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v8 + 52), 0x20000u);
    }
    else if ( v7 >= *(_BYTE *)(a1 + 789) )
    {
      v45 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v45 + 52) & 0x20000) != 0 )
        ++*(_DWORD *)(v45 + 464);
    }
    if ( !*(_DWORD *)(a1 + 160) )
      *(_DWORD *)(a1 + 120) |= 0x40000u;
    v9 = *(_DWORD *)(a1 + 808);
    if ( (v9 & 0x400) != 0 && *(_BYTE *)(a1 + 752) > 1u )
      *(_DWORD *)(a1 + 808) = v9 & 0xFFFFE3FF;
    v10 = *(_BYTE *)(a1 + 793);
    if ( (v10 & 0x10) != 0
      && ((int)(*(_DWORD *)(a1 + 756) << 8) >> 8 == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 217LL))
      && *(_BYTE *)(a1 + 752) > 1u )
    {
      *(_BYTE *)(a1 + 801) = 0;
      *(_BYTE *)(a1 + 793) = v10 & 0xEF;
      v21 = 0xFFFF;
      v22 = *(_DWORD *)(a1 + 760);
      if ( v22 < 0xFFFF )
      {
        v21 = *(_DWORD *)(a1 + 760);
        if ( v22 <= 1 )
          v21 = 1;
      }
      *(_DWORD *)(a1 + 760) = v21;
    }
    v11 = *(_WORD *)(a1 + 128) & 0x1F;
    if ( (unsigned __int16)(v11 - 4) > 1u )
    {
      if ( ((v11 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 752) == 1 )
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192 * v5 + 120);
    }
    else
    {
      TcpTcbChangeFastopenState((_BYTE *)a1, 16);
      v12 = 192 * v5;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v12 + 112);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v12 + 120);
    }
    TcpSendTrackerRto(a1 + 968);
    if ( *(_WORD *)(a1 + 776) )
    {
      v13 = *(_QWORD *)(a1 + 928);
      *(_BYTE *)(v13 + 64) ^= (*(_BYTE *)(a1 + 752) ^ *(_BYTE *)(v13 + 64)) & 7;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v89 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v23 = (_QWORD *)(a1 + 24);
        v24 = *(_DWORD *)(a1 + 120) & 8;
        if ( v24 )
        {
          v25 = 23;
        }
        else
        {
          v25 = *(_WORD *)(*v23 + 24LL);
          v6 = v25;
        }
        v26 = v24 != 0;
        LOBYTE(v13) = v24 != 0;
        v27 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*v23 + 24LL),
                v13,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        v28 = *(unsigned __int8 *)(a1 + 752);
        v29 = v27;
        v89 = (unsigned __int64)a1;
        v30 = SOCKADDR_SIZE(v25);
        v31 = SOCKADDR_SIZE(v6);
        LOBYTE(v32) = v26;
        v33 = v31;
        v34 = InetFormatLocalSockAddrAtDispatchLevel(*v23, v32, **(_QWORD **)(a1 + 32), *(unsigned __int16 *)(a1 + 116));
        LODWORD(v81) = v28;
        LODWORD(v79) = 0;
        LODWORD(v77) = v30;
        LODWORD(v70) = v33;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_RETRANSMIT,
          (const GUID *)&v89,
          a1,
          v70,
          v34,
          v77,
          v29,
          v79,
          v81);
      }
    }
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    *(_DWORD *)(a1 + 120) |= 0x20000u;
    TcpTcbDelay(a1, v88);
  }
  TcpUpdateTcbSend(a1, *(unsigned int *)(a1 + 136));
  *(_DWORD *)(a1 + 120) |= 0x2000u;
  return TcpTcbDelay(a1, v88);
}
