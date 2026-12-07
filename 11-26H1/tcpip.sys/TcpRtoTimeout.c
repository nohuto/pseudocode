/*
 * XREFs of TcpRtoTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientTimeout
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     SOCKADDR_SIZE
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpSendTrackerRto
 *     TcpTcbChangeCongestionState
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpUpdateTcbSend
 */

void __fastcall TcpRtoTimeout(__int64 a1)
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
  int v13; // ebx
  char v14; // si
  unsigned int v15; // r10d
  unsigned int v16; // edx
  unsigned int v17; // r10d
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // ecx
  __int64 *v21; // r12
  int v22; // ecx
  ADDRESS_FAMILY v23; // si
  char v24; // r15
  IN_ADDR *v25; // rax
  int v26; // edi
  IN_ADDR *v27; // r14
  int v28; // esi
  int v29; // ebx
  IN_ADDR *v30; // rax
  __int64 v31; // rdx
  unsigned __int8 v32; // al
  __int64 v33; // rcx
  int v34; // eax
  unsigned int v35; // edx
  __int64 v36; // rdx
  int v37; // ecx
  __int64 v38; // rcx
  unsigned int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // rcx
  __int64 *v42; // r12
  int v43; // ecx
  ADDRESS_FAMILY v44; // si
  char v45; // r15
  IN_ADDR *v46; // rax
  int v47; // edi
  IN_ADDR *v48; // r14
  int v49; // esi
  int v50; // ebx
  IN_ADDR *v51; // rax
  int v52; // r9d
  int v53; // r8d
  int v54; // eax
  __int64 v55; // rcx
  __int16 v56; // ax
  __int16 v57; // ax
  __int64 BindingHandleByTcb; // rax
  __int64 v59; // rdx
  int v60; // ecx
  int v61; // ecx
  int v62; // r10d
  __int64 v63; // [rsp+20h] [rbp-69h]
  int v64; // [rsp+20h] [rbp-69h]
  __int64 v65; // [rsp+20h] [rbp-69h]
  __int64 v66; // [rsp+20h] [rbp-69h]
  __int64 v67; // [rsp+28h] [rbp-61h]
  int v68; // [rsp+28h] [rbp-61h]
  __int64 v69; // [rsp+30h] [rbp-59h]
  unsigned int v70; // [rsp+30h] [rbp-59h]
  __int64 v71; // [rsp+40h] [rbp-49h]
  int v72; // [rsp+40h] [rbp-49h]
  __int64 v73; // [rsp+48h] [rbp-41h]
  int v74; // [rsp+48h] [rbp-41h]
  int v75; // [rsp+50h] [rbp-39h]
  int v76; // [rsp+58h] [rbp-31h]
  int v77; // [rsp+60h] [rbp-29h]
  int v78; // [rsp+68h] [rbp-21h]
  int v79; // [rsp+70h] [rbp-19h]
  unsigned int v80; // [rsp+80h] [rbp-9h]
  unsigned __int128 v81; // [rsp+88h] [rbp-1h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *(_BYTE *)(a1 + 752);
  v80 = LockArray_high;
  if ( !v3 )
  {
    ++*(_DWORD *)(a1 + 1132);
  }
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( v3 )
    {
      ++*(_DWORD *)(v31 + 4);
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x3FC00) == 0 )
    {
      ++*(_DWORD *)(v31 + 8);
    }
    if ( *(int *)(a1 + 112) >= 4 )
    {
      v60 = *(_DWORD *)(v31 + 88);
      if ( v60 != -1 )
      {
        *(_DWORD *)(v31 + 28) += *(_DWORD *)(a1 + 196);
        *(_DWORD *)(v31 + 32) += v60;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 24LL);
      }
      *(_BYTE *)(v31 + 44) = 1;
    }
    LockArray_high = v80;
  }
  v4 = *(_BYTE *)(a1 + 752);
  *(_BYTE *)(a1 + 752) = v4 + 1;
  if ( v4 == -1 )
  {
    *(_BYTE *)(a1 + 752) = -1;
  }
  v5 = LockArray_high;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * LockArray_high + 12);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 2) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 112);
    v14 = *(_BYTE *)(a1 + 752);
    if ( v13 < 4 )
    {
      v17 = *(unsigned __int16 *)(a1 + 780) << v14;
    }
    else
    {
      v15 = *(unsigned __int16 *)(a1 + 778);
      v16 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
      if ( v15 <= v16 )
      {
        v15 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
      }
      v17 = v15 << v14;
      if ( v16 + 56 > v17 )
      {
        v17 = v16 + 56;
      }
    }
    v18 = *(_DWORD *)(a1 + 772);
    if ( v18 - 1 > 0xFFFFFFFD || (v61 = *(_DWORD *)(a1 + 748), v18 >= v61 + v17) )
    {
      if ( v13 >= 4 )
      {
        goto LABEL_36;
      }
      if ( *(_WORD *)(a1 + 780) != 1000 )
      {
        goto LABEL_36;
      }
      if ( *(_BYTE *)(a1 + 789) != 4 )
      {
        goto LABEL_36;
      }
      v61 = *(_DWORD *)(a1 + 748);
      if ( v61 + v17 <= 0x5208 )
      {
        goto LABEL_36;
      }
      v62 = 21000;
    }
    else
    {
      v62 = *(_DWORD *)(a1 + 772);
    }
    v17 = v62 - v61;
LABEL_36:
    v79 = *(_DWORD *)(a1 + 772);
    if ( v17 > 0xEA60 )
    {
      v17 = 60000;
    }
    v78 = *(_DWORD *)(a1 + 748);
    v77 = (*(_DWORD *)(a1 + 124) >> 7) & 3;
    v76 = (*(_DWORD *)(a1 + 124) >> 18) & 3;
    v75 = *(_DWORD *)(a1 + 112);
    v74 = *(_DWORD *)(a1 + 944);
    v72 = *(_DWORD *)(a1 + 144);
    v70 = *(_DWORD *)(a1 + 712) / 0x1F40u;
    v68 = *(unsigned __int8 *)(a1 + 752);
    v64 = *(_DWORD *)(a1 + 136);
    v81 = (unsigned __int64)a1;
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_RETRANSMIT_ROUND_V1,
      (const GUID *)&v81,
      a1,
      v64,
      v68,
      v70,
      v17,
      v72,
      v74,
      v75,
      v76,
      v77,
      v78,
      v79);
  }
  if ( (*(_BYTE *)(a1 + 128) & 0x1F) == 0xD )
  {
    TcpTcbChangeFastopenState(a1, 12);
  }
  v6 = 23;
  if ( *(int *)(a1 + 112) >= 4 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v57 = *(_WORD *)(a1 + 804);
      if ( (v57 & 0x1000) != 0 )
      {
        *(_WORD *)(a1 + 804) = v57 | 0x4000;
      }
    }
    v32 = *(_BYTE *)(a1 + 752);
    if ( v32 == 1 )
    {
      v33 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v33 + 52) & 0x20000) != 0 )
      {
        *(_DWORD *)(v33 + 464) = 0;
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v33 + 52), 0x20000u);
      }
    }
    else
    {
      if ( v32 >= 3u && (*(_BYTE *)(a1 + 804) & 0x20) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v59) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v59, BindingHandleByTcb);
        *(_WORD *)(a1 + 804) &= ~0x20u;
      }
      if ( *(_BYTE *)(a1 + 752) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 24) + 163LL) >> 1) )
      {
        v55 = *(_QWORD *)(a1 + 904);
        if ( (*(_DWORD *)(v55 + 52) & 0x20000) != 0 )
        {
          ++*(_DWORD *)(v55 + 464);
        }
      }
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v81 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v42 = (__int64 *)(a1 + 24);
        v43 = *(_DWORD *)(a1 + 120) & 8;
        if ( v43 )
        {
          v44 = 23;
        }
        else
        {
          v44 = *(_WORD *)(*v42 + 24);
          v6 = v44;
        }
        v45 = v43 != 0;
        v46 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*v42 + 24),
                v43 != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        v47 = *(unsigned __int8 *)(a1 + 752);
        v48 = v46;
        v81 = (unsigned __int64)a1;
        v49 = SOCKADDR_SIZE(v44);
        v50 = SOCKADDR_SIZE(v6);
        v51 = InetFormatLocalSockAddrAtDispatchLevel(*v42, v45, **(_QWORD **)(a1 + 32), *(_WORD *)(a1 + 116));
        LODWORD(v73) = v47;
        LODWORD(v71) = 0;
        LODWORD(v69) = v49;
        LODWORD(v66) = v50;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RETRANSMIT,
          (const GUID *)&v81,
          a1,
          v66,
          v51,
          v69,
          v48,
          v71,
          v73);
      }
    }
    if ( *(_BYTE *)(a1 + 752) == 1 )
    {
      TcpCheckAndThrottleInitialCwndTcb(a1);
    }
    v34 = *(_DWORD *)(a1 + 124);
    v35 = v34 & 0xFFFFFE7F;
    *(_DWORD *)(a1 + 124) = v34 & 0xFFFFFE7F;
    if ( (v34 & 0xC0000) == 0 || *(_BYTE *)(a1 + 752) > 1u )
    {
      v52 = *(_DWORD *)(a1 + 136);
      v53 = v52 - *(_DWORD *)(a1 + 144);
      if ( v53 + *(_DWORD *)(a1 + 448) - *(_DWORD *)(a1 + 176) >= 0 && v53 < 0 )
      {
        v54 = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 808) &= ~0x400000u;
        *(_DWORD *)(a1 + 948) = v54;
        *(_DWORD *)(a1 + 952) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(a1 + 124) = v35 | 0x180;
        if ( dword_14022C424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 2) != 0 )
          {
            LODWORD(v63) = v52;
            v81 = (unsigned __int64)a1;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
              (const GUID *)&v81,
              a1,
              v63);
          }
        }
      }
    }
    *(_DWORD *)(a1 + 944) = *(_DWORD *)(a1 + 144);
    TcpSendTrackerRto(a1 + 968);
    *(_DWORD *)(a1 + 808) &= ~0x800000u;
    CcmClientTimeout(a1);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236822 & 0x20) != 0 )
    {
      LODWORD(v67) = *(_DWORD *)(a1 + 200);
      LODWORD(v63) = *(_DWORD *)(a1 + 196);
      v81 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v36,
        (const GUID *)&v81,
        a1,
        v63,
        v67);
    }
    v37 = *(_DWORD *)(a1 + 124) & 0xC0000;
    *(_DWORD *)(a1 + 124) &= 0xFFFC03FF;
    if ( v37 == 0x40000
      && dword_14022C424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (unk_140236823 & 4) != 0 )
    {
      LODWORD(v67) = *(_DWORD *)(a1 + 144);
      LODWORD(v63) = *(_DWORD *)(a1 + 136);
      v81 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_LOSS_RECOVERY_EXIT,
        (const GUID *)&v81,
        a1,
        v63,
        v67);
    }
    TcpTcbChangeCongestionState(a1, 2);
    if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
    {
      Bbr2SetCongestionState((_DWORD *)a1, 2LL);
    }
    if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
    {
      v38 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL);
      v39 = *(_DWORD *)(a1 + 200);
      if ( v39 > *(_DWORD *)(v38 + 20) )
      {
        *(_DWORD *)(v38 + 20) = v39;
      }
      v40 = *(_DWORD *)(a1 + 200);
      if ( v40 < *(_DWORD *)(v38 + 24) )
      {
        *(_DWORD *)(v38 + 24) = v40;
      }
    }
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
    {
      v56 = *(_WORD *)(a1 + 804);
      if ( (v56 & 0x2000) != 0 )
      {
        *(_WORD *)(a1 + 804) = v56 | 0x4000;
      }
    }
    ++*(_BYTE *)(a1 + 1140);
    v7 = *(_BYTE *)(a1 + 752);
    if ( v7 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192 * v5 + 116);
      v8 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v8 + 52) & 0x20000) != 0 )
      {
        *(_DWORD *)(v8 + 464) = 0;
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v8 + 52), 0x20000u);
      }
    }
    else if ( v7 >= *(_BYTE *)(a1 + 789) )
    {
      v41 = *(_QWORD *)(a1 + 904);
      if ( (*(_DWORD *)(v41 + 52) & 0x20000) != 0 )
      {
        ++*(_DWORD *)(v41 + 464);
      }
    }
    if ( !*(_DWORD *)(a1 + 160) )
    {
      *(_DWORD *)(a1 + 120) |= 0x40000u;
    }
    v9 = *(_DWORD *)(a1 + 808);
    if ( (v9 & 0x400) != 0 && *(_BYTE *)(a1 + 752) > 1u )
    {
      *(_DWORD *)(a1 + 808) = v9 & 0xFFFFE3FF;
    }
    v10 = *(_BYTE *)(a1 + 793);
    if ( (v10 & 0x10) != 0
      && ((int)(*(_DWORD *)(a1 + 756) << 8) >> 8 == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 217LL))
      && *(_BYTE *)(a1 + 752) > 1u )
    {
      *(_BYTE *)(a1 + 801) = 0;
      *(_BYTE *)(a1 + 793) = v10 & 0xEF;
      v19 = 0xFFFF;
      v20 = *(_DWORD *)(a1 + 760);
      if ( v20 < 0xFFFF )
      {
        v19 = *(_DWORD *)(a1 + 760);
        if ( v20 <= 1 )
        {
          v19 = 1;
        }
      }
      *(_DWORD *)(a1 + 760) = v19;
    }
    v11 = *(_WORD *)(a1 + 128) & 0x1F;
    if ( (unsigned __int16)(v11 - 4) > 1u )
    {
      if ( ((v11 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 752) == 1 )
      {
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 192 * v5 + 120);
      }
    }
    else
    {
      TcpTcbChangeFastopenState(a1, 16);
      v12 = 192 * v5;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v12 + 112);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + v12 + 120);
    }
    TcpSendTrackerRto(a1 + 968);
    if ( *(_WORD *)(a1 + 776) )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 928) + 64LL) ^= (*(_BYTE *)(a1 + 752) ^ *(_BYTE *)(*(_QWORD *)(a1 + 928) + 64LL)) & 7;
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v81 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
      {
        v21 = (__int64 *)(a1 + 24);
        v22 = *(_DWORD *)(a1 + 120) & 8;
        if ( v22 )
        {
          v23 = 23;
        }
        else
        {
          v23 = *(_WORD *)(*v21 + 24);
          v6 = v23;
        }
        v24 = v22 != 0;
        v25 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*v21 + 24),
                v22 != 0,
                1,
                *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        v26 = *(unsigned __int8 *)(a1 + 752);
        v27 = v25;
        v81 = (unsigned __int64)a1;
        v28 = SOCKADDR_SIZE(v23);
        v29 = SOCKADDR_SIZE(v6);
        v30 = InetFormatLocalSockAddrAtDispatchLevel(*v21, v24, **(_QWORD **)(a1 + 32), *(_WORD *)(a1 + 116));
        LODWORD(v73) = v26;
        LODWORD(v71) = 0;
        LODWORD(v69) = v28;
        LODWORD(v65) = v29;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_RETRANSMIT,
          (const GUID *)&v81,
          a1,
          v65,
          v30,
          v69,
          v27,
          v71,
          v73);
      }
    }
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    *(_DWORD *)(a1 + 120) |= 0x20000u;
    TcpTcbDelay(a1, v80);
  }
  TcpUpdateTcbSend(a1, *(_DWORD *)(a1 + 136));
  *(_DWORD *)(a1 + 120) |= 0x2000u;
  TcpTcbDelay(a1, v80);
}
