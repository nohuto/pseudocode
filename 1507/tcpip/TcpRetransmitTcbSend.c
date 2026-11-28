/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C003F2D8
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C003FCF0 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpScheduleFlushDelay @ 0x1C006C72C (TcpScheduleFlushDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerReschedule @ 0x1C0071EA4 (TcpTimerReschedule.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0072EE0 (OlmQueryBindingHandleByTcb.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00762B8 (TcpAllocateRecoveryTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00A14D8 (TcpComputeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pq @ 0x1C011BABC (Template_pq.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqq @ 0x1C011BD60 (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C011BE04 (Template_pqqqqqq.c)
 *     Template_pqqqqqqqqqqqq @ 0x1C011BFAC (Template_pqqqqqqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     TcpLogPerformanceImpactedTcb @ 0x1C011E850 (TcpLogPerformanceImpactedTcb.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r13d
  __int64 v4; // r8
  int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // r9d
  char v12; // al
  bool v13; // zf
  char v14; // al
  unsigned __int8 v15; // al
  bool v16; // bl
  __int64 v17; // rcx
  unsigned __int16 v18; // ax
  _DWORD *v19; // rcx
  _QWORD **v20; // rdx
  unsigned int v21; // r8d
  unsigned int v22; // edx
  unsigned int v23; // eax
  int v24; // r9d
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  char v28; // cl
  char *v29; // rcx
  __int64 v30; // rdx
  unsigned __int64 v31; // r8
  char *v32; // rcx
  KSPIN_LOCK v33; // rbx
  KSPIN_LOCK *v34; // rdi
  unsigned __int64 v35; // rbx
  int v36; // ebx
  KSPIN_LOCK *v37; // rdi
  int v38; // ecx
  int v39; // r11d
  __int64 *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rbx
  unsigned __int64 v43; // r10
  __int64 *v44; // r8
  int v45; // r9d
  __int64 result; // rax
  unsigned int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int16 v51; // ax
  TraceLoggingHProvider v52; // rcx
  __int64 v53; // rcx
  int v54; // eax
  char v55; // cl
  char v56; // cl
  __int64 v57; // rcx
  _QWORD **v58; // rcx
  int v59; // ecx
  _QWORD *v60; // r14
  char *v61; // rax
  unsigned __int64 v62; // rcx
  int v63; // r8d
  unsigned int v64; // eax
  int v65; // ebx
  char v66; // al
  ADDRESS_FAMILY v67; // r12
  int v68; // ecx
  ADDRESS_FAMILY v69; // di
  bool v70; // r15
  int v71; // edx
  __int64 v72; // rax
  char v73; // bl
  __int64 v74; // rsi
  UCHAR v75; // al
  __int64 v76; // rdx
  int v77; // edi
  UCHAR v78; // al
  int v79; // ecx
  __int64 v80; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v82; // rdx
  ADDRESS_FAMILY v83; // r12
  int v84; // ecx
  ADDRESS_FAMILY v85; // di
  bool v86; // r13
  int v87; // edx
  __int64 v88; // rax
  char v89; // bl
  __int64 v90; // rsi
  UCHAR v91; // al
  __int64 v92; // rdx
  int v93; // edi
  UCHAR v94; // al
  int v95; // ecx
  __int64 v96; // r8
  unsigned int v97; // edx
  unsigned int v98; // ecx
  __int64 v99; // rdx
  __int64 v100; // rcx
  unsigned int v101; // eax
  unsigned int v102; // eax
  __int64 v103; // rcx
  unsigned __int64 v104; // rbx
  int v105; // [rsp+28h] [rbp-E0h]
  unsigned int v106; // [rsp+8Ch] [rbp-7Ch]
  _QWORD v107[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v108[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v109[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v110[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v111[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v112[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v113[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v114[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v115[2]; // [rsp+128h] [rbp+20h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v106 = LockArray_high;
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
    if ( *(_BYTE *)(a1 + 528) )
      ++*(_DWORD *)(a2 + 8);
    else
      ++*(_DWORD *)(a2 + 4);
    if ( !*(_BYTE *)(a1 + 164) )
      ++*(_DWORD *)(a2 + 12);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v59 = *(_DWORD *)(a2 + 100);
      if ( v59 != -1 )
      {
        *(_DWORD *)(a2 + 40) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 44) += v59;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 36LL);
      }
      *(_BYTE *)(a2 + 56) = 1;
    }
  }
  v4 = *(unsigned __int16 *)(a1 + 554);
  if ( (_WORD)v4 != 300 && !*(_BYTE *)(a1 + 528) && *(int *)(a1 + 108) >= 4 && (*(_WORD *)(a1 + 120) & 0x4000) == 0 )
  {
    v5 = *(_DWORD *)(a1 + 496) >> 3;
    v6 = (unsigned int)(v5 + *(_DWORD *)(a1 + 500)) >> 10;
    if ( (_WORD)v4 )
    {
      v7 = (unsigned __int16)v4;
      if ( v6 > (unsigned __int16)v4 )
        v7 = (unsigned int)(v5 + *(_DWORD *)(a1 + 500)) >> 10;
      v6 = v7;
    }
    else
    {
      v63 = *(_DWORD *)(a1 + 532) << 8;
      if ( v63 >> 8 == 7 )
        v64 = 300;
      else
        v64 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v63 >> 8));
      if ( v6 <= v64 )
      {
        if ( v63 >> 8 == 7 )
          v6 = 300;
        else
          v6 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v63 >> 8));
      }
    }
    if ( (*(_BYTE *)(a1 + 571) & 8) != 0 )
    {
      v8 = 1;
      if ( *(_DWORD *)(a1 + 496) >> 14 > 1u )
        v8 = *(_DWORD *)(a1 + 496) >> 14;
      if ( v8 >= *(unsigned __int16 *)(a1 + 560) )
        v8 = *(unsigned __int16 *)(a1 + 560);
    }
    else
    {
      v8 = *(unsigned __int16 *)(a1 + 560);
    }
    if ( v6 < ((unsigned int)(v5 + *(_DWORD *)(a1 + 500)) >> 10) + v8 + 1 )
      v6 += v8 + 1;
    v9 = *(_DWORD *)(a1 + 548);
    if ( v6 > 0xEA60 )
      v6 = 60000;
    if ( v9 - 1 > 0xFFFFFFFD || (v10 = *(_DWORD *)(a1 + 524), v9 >= v10 + v6) )
    {
      v10 = *(_DWORD *)(a1 + 524);
      if ( v10 >= 0x49D4 || v10 + v6 < 0x49D4 )
      {
        v4 = v6;
LABEL_20:
        a2 = 0x49D4 % (unsigned int)v4;
        v11 = 0x49D4 / (unsigned int)v4 + 1;
        if ( 0x49D4 / (unsigned int)v4 == -1 )
        {
          LOBYTE(v4) = 0;
        }
        else
        {
          v4 = 32LL;
          if ( (v11 & 0xFFFF0000) == 0 )
            v4 = 16LL;
          while ( 1 )
          {
            a2 = (unsigned int)(255 << (v4 - 8));
            if ( ((unsigned int)a2 & v11) != 0 )
              break;
            LOBYTE(v4) = v4 - 8;
          }
          while ( !_bittest((const int *)&v11, (unsigned __int8)(v4 - 1)) )
            LOBYTE(v4) = v4 - 1;
          LOBYTE(v4) = v4 - 1;
        }
        *(_BYTE *)(a1 + 564) = v4;
        goto LABEL_29;
      }
      *(_BYTE *)(a1 + 564) = 0;
      v9 = 18900;
    }
    v4 = v9 - v10;
    goto LABEL_20;
  }
LABEL_29:
  v12 = *(_BYTE *)(a1 + 528);
  v13 = v12 == -1;
  v14 = v12 + 1;
  *(_BYTE *)(a1 + 528) = v14;
  if ( v13 )
    *(_BYTE *)(a1 + 528) = v14 - 1;
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    v65 = *(_DWORD *)(a1 + 496) >> 13;
    v114[1] = 0LL;
    v114[0] = a1;
    v66 = TcpComputeRtoTcbSend(a1);
    Template_pqqqq(
      *(unsigned __int8 *)(a1 + 528),
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v114,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_BYTE *)(a1 + 528),
      v65,
      v66);
  }
  v15 = *(_BYTE *)(a1 + 528);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v16 = 0;
    if ( v15 == 1 )
    {
      v17 = *(_QWORD *)(a1 + 632);
      if ( (*(_DWORD *)(v17 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v17 + 424) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v17 + 36), 0x20000u);
    }
    else
    {
      if ( v15 >= 3u && (*(_WORD *)(a1 + 578) & 0x400) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1, a2, v4);
        LOBYTE(v82) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v82, BindingHandleByTcb);
        *(_WORD *)(a1 + 578) &= ~0x400u;
      }
      if ( *(_BYTE *)(a1 + 528) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v48 = *(_QWORD *)(a1 + 632);
        if ( (*(_DWORD *)(v48 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v48 + 424);
      }
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v83 = 23;
      v84 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v84 )
        v85 = 23;
      else
        v85 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v86 = v84 != 0;
      if ( !v84 )
        v83 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v87 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v87) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v88 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v87,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v89 = *(_BYTE *)(a1 + 528);
      v90 = v88;
      v110[0] = a1;
      v110[1] = 0LL;
      v91 = SOCKADDR_SIZE(v85);
      LOBYTE(v92) = v86;
      v93 = v91;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v92,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v94 = SOCKADDR_SIZE(v83);
      Template_pqbqbqq(
        v95,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)v110,
        a1,
        v94,
        v96,
        v93,
        v90,
        0,
        v89);
      LockArray_high = v106;
      v16 = 0;
    }
    v18 = *(_WORD *)(a1 + 558);
    if ( v18 > 4u && *(_BYTE *)(a1 + 528) == 1 && *(_DWORD *)(a1 + 196) == -1 )
    {
      v97 = *(_DWORD *)(a1 + 192);
      v98 = 2 * v18 * *(_DWORD *)(a1 + 168);
      if ( v97 <= v98 )
      {
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          v108[1] = 0LL;
          v108[0] = a1;
          Template_pqqqqqq(v98, (unsigned int)&TCP_INITIAL_CWND_ADJUSTED, (unsigned int)v108, a1, v97, 4, 0, 0, 0);
        }
        *(_WORD *)(a1 + 558) = 4;
        TcpLogPerformanceImpactedTcb();
      }
    }
    if ( (*(_WORD *)(a1 + 120) & 0x600) == 0
      && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 264) - *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 132) >= 0 )
    {
      if ( TcpAllocateRecoveryTcb(a1) )
      {
        v49 = *(_QWORD *)(a1 + 688);
        *(_WORD *)(a1 + 120) |= 0x600u;
        *(_DWORD *)(v49 + 8) = *(_DWORD *)(a1 + 132);
        v50 = *(_QWORD *)(a1 + 688);
        *(_DWORD *)(v50 + 12) = *(_DWORD *)(a1 + 196);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        {
          v112[0] = a1;
          v112[1] = 0LL;
          v105 = *(_DWORD *)(a1 + 124);
          Template_pq(v50, &TCP_SPURIOUS_RTO_DETECTION_BEGIN, v112, a1);
        }
      }
    }
    v19 = *(_DWORD **)(a1 + 688);
    if ( v19 )
    {
      *v19 = *(_DWORD *)(a1 + 132);
      v20 = (_QWORD **)(*(_QWORD *)(a1 + 688) + 16LL);
      v16 = *v20 != 0LL;
      if ( *v20 )
      {
        do
        {
          v58 = (_QWORD **)*v20;
          *v20 = (_QWORD *)**v20;
          FsbFree(v58);
          v20 = (_QWORD **)(*(_QWORD *)(a1 + 688) + 16LL);
        }
        while ( *v20 );
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0;
        v19 = *(_DWORD **)(a1 + 688);
        v19[11] = *(_DWORD *)(a1 + 124);
      }
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v109[1] = 0LL;
        v109[0] = a1;
        Template_pqqzq(
          v19,
          &TCP_FLUSH_SACK,
          v109,
          a1,
          *(_DWORD *)(a1 + 124),
          0,
          L"Send retransmit exiting loss recovery",
          0);
      }
    }
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(a1, 1, 0, 0, v105, 0);
    }
    else
    {
      v21 = *(_DWORD *)(a1 + 192);
      v22 = *(_DWORD *)(a1 + 152);
      v23 = v22;
      v24 = *(_DWORD *)(a1 + 168);
      if ( v21 < v22 )
        v23 = *(_DWORD *)(a1 + 192);
      v25 = 2 * v24;
      if ( 2 * v24 <= v23 >> 1 )
      {
        v47 = *(_DWORD *)(a1 + 152);
        if ( v21 < v22 )
          v47 = *(_DWORD *)(a1 + 192);
        v25 = v47 >> 1;
      }
      v26 = *(_DWORD *)(a1 + 132) - 1;
      *(_DWORD *)(a1 + 196) = v25;
      *(_DWORD *)(a1 + 648) = v26;
      v27 = *(_DWORD *)(a1 + 580);
      *(_DWORD *)(a1 + 192) = v24;
      if ( (v27 & 0x8000) != 0 )
        *(_DWORD *)(a1 + 580) = v27 | 0x20000;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
      {
        v111[1] = 0LL;
        v111[0] = a1;
        Template_pqqqqqqqqqqqq(v25, v22, (unsigned int)v111, a1, v24, v25);
      }
    }
    if ( *(_BYTE *)(a1 + 164) )
    {
      *(_DWORD *)(a1 + 116) &= ~0x8000000u;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_BYTE *)(a1 + 164) = 0;
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v113[0] = a1;
      v113[1] = 0LL;
      Template_pqq(
        v25,
        (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
        (unsigned int)v113,
        a1,
        *(_DWORD *)(a1 + 124),
        *(_DWORD *)(a1 + 132));
    }
    v28 = *(_BYTE *)(a1 + 568);
    if ( (v28 & 4) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 212LL)
      || (v28 & 0x10) != 0
      || *(_WORD *)(a1 + 554) < 0x12Cu )
    {
      goto LABEL_70;
    }
    v51 = *(_WORD *)(a1 + 120) & 0xCFFF | 0x1000;
    *(_WORD *)(a1 + 120) = v51;
    if ( (v51 & 0x4000) != 0 )
    {
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_70;
      }
      v99 = 17LL;
    }
    else
    {
      if ( !v16 )
      {
        v52 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v99 = 19LL;
          goto LABEL_228;
        }
LABEL_70:
        if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
        {
          v100 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
          v101 = *(_DWORD *)(a1 + 196);
          if ( v101 > *(_DWORD *)(v100 + 76) )
            *(_DWORD *)(v100 + 76) = v101;
          v102 = *(_DWORD *)(a1 + 196);
          if ( v102 < *(_DWORD *)(v100 + 80) )
            *(_DWORD *)(v100 + 80) = v102;
        }
        goto LABEL_71;
      }
      *(_WORD *)(a1 + 120) = v51 & 0xCFFF;
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_70;
      }
      v99 = 18LL;
    }
LABEL_228:
    WPP_SF_q(*((_QWORD *)v52 + 3), v99, &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids, a1);
    goto LABEL_70;
  }
  if ( v15 == 1 )
  {
    v53 = *(_QWORD *)(a1 + 632);
    if ( (*(_DWORD *)(v53 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v53 + 424) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v53 + 36), 0x20000u);
  }
  else if ( v15 >= *(_BYTE *)(a1 + 565) )
  {
    v57 = *(_QWORD *)(a1 + 632);
    if ( (*(_DWORD *)(v57 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v57 + 424);
  }
  if ( !*(_DWORD *)(a1 + 152) )
    *(_DWORD *)(a1 + 116) |= 0x200000u;
  v54 = *(_DWORD *)(a1 + 580);
  if ( (v54 & 0x8000) != 0 && *(_BYTE *)(a1 + 528) > 1u )
    *(_DWORD *)(a1 + 580) = v54 & 0xFFFC7FFF;
  v55 = *(_BYTE *)(a1 + 568);
  if ( (v55 & 0x20) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 213LL) && *(_BYTE *)(a1 + 528) > 1u )
  {
    *(_WORD *)(a1 + 578) |= 1u;
    *(_BYTE *)(a1 + 568) = v55 & 0xDF;
    *(_BYTE *)(a1 + 577) = 0;
    if ( *(_DWORD *)(a1 + 536) > 0xFFFFu )
    {
      *(_DWORD *)(a1 + 536) = 0xFFFF;
      *(_DWORD *)(a1 + 332) = 0xFFFF;
    }
  }
  v56 = *(_BYTE *)(a1 + 568);
  if ( (v56 & 0x10) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 528) > 1u )
    *(_BYTE *)(a1 + 568) = v56 & 0xEF;
  if ( *(_WORD *)(a1 + 552) )
    *(_BYTE *)(*(_QWORD *)(a1 + 664) + 80LL) ^= (*(_BYTE *)(a1 + 528) ^ *(_BYTE *)(*(_QWORD *)(a1 + 664) + 80LL)) & 7;
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v67 = 23;
    v68 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v68 )
      v69 = 23;
    else
      v69 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v70 = v68 != 0;
    if ( !v68 )
      v67 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v71 = *(unsigned __int16 *)(a1 + 114);
    LOBYTE(v71) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
    v72 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            v71,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v73 = *(_BYTE *)(a1 + 528);
    v74 = v72;
    v115[0] = a1;
    v115[1] = 0LL;
    v75 = SOCKADDR_SIZE(v69);
    LOBYTE(v76) = v70;
    v77 = v75;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v76,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v78 = SOCKADDR_SIZE(v67);
    Template_pqbqbqq(v79, (unsigned int)&TCP_CONNECT_RETRANSMIT, (unsigned int)v115, a1, v78, v80, v77, v74, 0, v73);
  }
LABEL_71:
  if ( (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v29 = (char *)TcpDelayQueue;
      v30 = a1 + 488;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v31 = (unsigned __int64)LockArray_high << 6;
      v32 = &v29[v31];
      *(_QWORD *)(a1 + 488) = 0LL;
      if ( *((_QWORD *)v32 + 1) )
      {
        **((_QWORD **)v32 + 2) = v30;
        v32 = (char *)TcpDelayQueue + v31;
      }
      else
      {
        *((_QWORD *)v32 + 1) = v30;
      }
      *((_QWORD *)v32 + 2) = v30;
      if ( !*(_DWORD *)v32 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v33 = MEMORY[0xFFFFF78000000008];
          v34 = &TimerTable[48 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v34[3] )
          {
            v34[2] = TcpConvertPerformanceCounterToMicroseconds(
                       &TimerTable[48 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v34[3] = v33;
          }
          v35 = v34[2];
        }
        else
        {
          v35 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v36 = v35 / 0x3E8 + 10;
        if ( !v36 )
          v36 = 1;
        v37 = &TimerTable[48 * LockArray_high];
        KeAcquireSpinLockAtDpcLevel(v37);
        if ( (v37[1] & 8) != 0 )
        {
          v38 = *((_DWORD *)v37 + 81);
          if ( !v38 || v36 - v38 < 0 )
          {
            *((_DWORD *)v37 + 81) = v36;
            v103 = *((unsigned __int16 *)v37 + 4);
            if ( (v103 & 2) == 0 )
            {
              if ( (v103 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                    ((char *)v37 - (char *)TimerTable) / 384,
                    0);
                }
              }
              else
              {
                *((_WORD *)v37 + 4) = v103 | 4;
                LODWORD(v103) = HIDWORD(KeGetPcr()[1].LockArray);
                v104 = TcpQueryMicrosecondCount(v103, 0LL) / 0x3E8uLL;
                *((_DWORD *)v37 + 81) = v104 + 10;
                if ( (_DWORD)v104 == -10 )
                  *((_DWORD *)v37 + 81) = 1;
                TcpTimerReschedule(v37, (unsigned int)v104);
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                    ((char *)v37 - (char *)TimerTable) / 384,
                    v104);
                }
              }
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel(v37);
      }
    }
  }
  memset(v107, 0, sizeof(v107));
  v39 = *(_DWORD *)(a1 + 124);
  v40 = *(__int64 **)(a1 + 272);
  v41 = 0LL;
  v42 = *(_QWORD *)(a1 + 264);
  v107[0] = v40;
  if ( v40 )
  {
    v43 = v40[3];
    v44 = (__int64 *)v40[1];
    v45 = *((_DWORD *)v40 + 4);
    v107[1] = v43;
    v107[2] = v44;
    LODWORD(v107[3]) = v45;
  }
  else
  {
    v45 = v107[3];
    v44 = (__int64 *)v107[2];
    v43 = v107[1];
  }
  result = 0LL;
  if ( v42 )
  {
    if ( !v43 )
    {
      do
      {
        v40 = (__int64 *)*v40;
        v41 = (unsigned int)(v41 - LODWORD(v107[1]));
        result = (unsigned int)v41;
        v43 = v40[3];
        v44 = (__int64 *)v40[1];
        v45 = *((_DWORD *)v40 + 4);
        v107[1] = v43;
        v107[2] = v44;
        LODWORD(v107[3]) = v45;
      }
      while ( (unsigned int)v41 >= v43 );
      v107[0] = v40;
    }
    if ( (_DWORD)v41 )
    {
      v43 -= (unsigned int)v41;
      result = (unsigned int)(*((_DWORD *)v44 + 10) - v45);
      v107[1] = v43;
      if ( (unsigned int)v41 >= (unsigned int)result )
      {
        do
        {
          v44 = (__int64 *)*v44;
          v41 = (unsigned int)(v41 - result);
          result = *((unsigned int *)v44 + 10);
        }
        while ( (unsigned int)v41 >= (unsigned int)result );
        v107[2] = v44;
        v45 = v41;
        LODWORD(v107[3]) = v41;
      }
      else
      {
        v45 += v41;
        LODWORD(v107[3]) = v45;
      }
    }
  }
  else
  {
    v40 = 0LL;
    v107[0] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v39;
  *(_QWORD *)(a1 + 288) = v40;
  if ( v40 )
  {
    *(_QWORD *)(a1 + 296) = v43;
    *(_QWORD *)(a1 + 304) = v44;
    *(_DWORD *)(a1 + 312) = v45;
  }
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v60 = (_QWORD *)(a1 + 488);
    v61 = (char *)TcpDelayQueue;
    v62 = (unsigned __int64)LockArray_high << 6;
    *v60 = 0LL;
    if ( *(_QWORD *)&v61[v62 + 8] )
    {
      **(_QWORD **)&v61[v62 + 16] = v60;
      v61 = (char *)TcpDelayQueue;
    }
    else
    {
      *(_QWORD *)&v61[v62 + 8] = v60;
    }
    *(_QWORD *)&v61[v62 + 16] = v60;
    return TcpScheduleFlushDelay(LockArray_high, v41, v44);
  }
  return result;
}
