/*
 * XREFs of TcpDequeueTcbSend @ 0x1C00164A0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpDequeueTcbSack @ 0x1C000178C (TcpDequeueTcbSack.c)
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C00684C0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0072EE0 (OlmQueryBindingHandleByTcb.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00755E4 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00990E0 (TcpUpdateBacklogTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C009F85C (TcpComputeRtoTcb.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B39B8 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpUpdateRtoTcbSend @ 0x1C011B9F0 (TcpUpdateRtoTcbSend.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqq @ 0x1C011BCDC (Template_pqqq.c)
 *     Template_pqqqq @ 0x1C011BD60 (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C011BE04 (Template_pqqqqqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     Template_pzqq @ 0x1C011C2BC (Template_pzqq.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0124DDC (OlmSetConnectionOffloadCandidate.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

void __fastcall TcpDequeueTcbSend(
        unsigned __int64 a1,
        int a2,
        __int64 a3,
        __int64 **a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned __int64 v6; // rdi
  int v7; // r15d
  __int64 v8; // rbx
  BOOL v9; // eax
  unsigned int v10; // esi
  __int64 v11; // r14
  unsigned __int64 v12; // r13
  int *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  KSPIN_LOCK v19; // rbx
  KSPIN_LOCK *v20; // r14
  __int64 v21; // r14
  unsigned __int64 v22; // r14
  char v23; // r12
  int v24; // ecx
  int v25; // eax
  __int16 v26; // ax
  __int64 v27; // r11
  __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // r13
  _QWORD *v32; // rax
  void (__fastcall *v33)(__int64, _DWORD *, __int64, _QWORD); // rsi
  __int16 v34; // r9
  char *v35; // r14
  char *v36; // r12
  bool v37; // zf
  unsigned int v38; // r12d
  unsigned int v39; // r13d
  __int64 v40; // rcx
  __int64 v41; // r15
  int v42; // ecx
  int v43; // eax
  unsigned __int64 v44; // r14
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  unsigned int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r12
  KSPIN_LOCK v51; // rbx
  KSPIN_LOCK *v52; // r14
  KSPIN_LOCK v53; // rbx
  unsigned int *v54; // r13
  KSPIN_LOCK *v55; // rcx
  KSPIN_LOCK v56; // rbx
  KSPIN_LOCK v57; // rax
  unsigned int v58; // eax
  int v59; // r8d
  __int64 v60; // rax
  int v61; // ecx
  int v62; // eax
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned __int64 v65; // rcx
  __int64 v66; // r8
  unsigned int v67; // eax
  unsigned int v68; // edx
  unsigned int v69; // ecx
  int v70; // r9d
  unsigned int v71; // ecx
  unsigned int v72; // ebx
  int v73; // eax
  __int64 v74; // rcx
  int v75; // edx
  __int64 v76; // r14
  _QWORD *v77; // rax
  void (__fastcall *v78)(__int64, _DWORD *, __int64); // r12
  __int16 v79; // r9
  char *v80; // r13
  _DWORD *v81; // rax
  struct _KPROCESS *v82; // rcx
  LARGE_INTEGER v83; // rax
  LARGE_INTEGER v84; // r9
  LARGE_INTEGER v85; // r8
  unsigned __int16 v86; // dx
  unsigned __int64 v87; // rcx
  unsigned __int16 v88; // ax
  unsigned __int16 v89; // ax
  char *v90; // rcx
  unsigned __int64 v91; // rdx
  char *v92; // rcx
  __int64 v93; // r14
  __int64 v94; // rcx
  __int64 *v95; // rax
  __int64 v96; // rax
  unsigned int v97; // eax
  int *v98; // rcx
  _DWORD *v99; // rcx
  unsigned int ProcessId; // eax
  __int64 v101; // rcx
  __int64 v102; // r8
  _DWORD *v103; // rdx
  unsigned int v104; // eax
  unsigned int v105; // r11d
  unsigned int v106; // eax
  signed __int64 v107; // r12
  _DWORD *v108; // rcx
  __int64 v109; // r10
  signed __int64 v110; // r14
  int v111; // ecx
  __int64 BindingHandleByTcb; // rax
  __int64 v113; // rdx
  unsigned int v114; // r11d
  unsigned int v115; // eax
  __int64 v116; // r10
  signed __int64 v117; // r13
  _DWORD *v118; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v120; // rax
  int v121; // ecx
  int v122; // ecx
  int v123; // r9d
  unsigned int v124; // eax
  unsigned __int16 v125; // dx
  KSPIN_LOCK *v126; // r9
  __int16 v127; // ax
  __int64 *v128; // [rsp+20h] [rbp-E0h]
  int v129; // [rsp+20h] [rbp-E0h]
  __int16 v130; // [rsp+60h] [rbp-A0h]
  __int16 v131; // [rsp+60h] [rbp-A0h]
  __int16 v132; // [rsp+62h] [rbp-9Eh]
  __int16 v133; // [rsp+62h] [rbp-9Eh]
  int v134; // [rsp+68h] [rbp-98h]
  int v135; // [rsp+68h] [rbp-98h]
  unsigned int v136; // [rsp+6Ch] [rbp-94h]
  unsigned int v137; // [rsp+6Ch] [rbp-94h]
  KSPIN_LOCK *v139; // [rsp+78h] [rbp-88h]
  _DWORD *v140; // [rsp+78h] [rbp-88h]
  __int64 v143; // [rsp+90h] [rbp-70h]
  _DWORD v144[4]; // [rsp+98h] [rbp-68h] BYREF
  __int16 v145; // [rsp+A8h] [rbp-58h]
  __int16 v146; // [rsp+AAh] [rbp-56h]
  unsigned int v147; // [rsp+ACh] [rbp-54h]
  unsigned int v148; // [rsp+B0h] [rbp-50h]
  int v149; // [rsp+B4h] [rbp-4Ch]
  __int64 v150; // [rsp+B8h] [rbp-48h]
  _DWORD v151[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v152; // [rsp+D0h] [rbp-30h]
  __int16 v153; // [rsp+D2h] [rbp-2Eh]
  unsigned int v154; // [rsp+D4h] [rbp-2Ch]
  unsigned int v155; // [rsp+D8h] [rbp-28h]
  int v156; // [rsp+DCh] [rbp-24h]
  __int64 v157; // [rsp+E0h] [rbp-20h]
  __int64 v158; // [rsp+E8h] [rbp-18h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v161[6]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v162[16]; // [rsp+128h] [rbp+28h] BYREF
  __int16 v163; // [rsp+138h] [rbp+38h]
  __int16 v164; // [rsp+13Ah] [rbp+3Ah]
  unsigned int v165; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v166; // [rsp+140h] [rbp+40h]
  int v167; // [rsp+144h] [rbp+44h]
  __int64 v168; // [rsp+148h] [rbp+48h]
  _DWORD v169[6]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v170[16]; // [rsp+168h] [rbp+68h] BYREF
  __int16 v171; // [rsp+178h] [rbp+78h]
  __int16 v172; // [rsp+17Ah] [rbp+7Ah]
  unsigned int v173; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v174; // [rsp+180h] [rbp+80h]
  int v175; // [rsp+184h] [rbp+84h]
  __int64 v176; // [rsp+188h] [rbp+88h]
  _QWORD v177[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v178[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v179[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v180[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v181[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v182[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v183[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v6 = a1;
  v7 = a2;
  v8 = a3;
  v9 = (*(_BYTE *)(a1 + 120) & 4) != 0 && a2 == *(_DWORD *)(a1 + 132);
  v10 = a2 - *(_DWORD *)(a1 + 124) - ((TcpThFlags[*(int *)(a1 + 108)] & 2) != 0) - v9;
  v11 = a5;
  v12 = v10;
  *(_QWORD *)(((unsigned __int64)a5 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 64) -= v10;
  HIDWORD(a1) = 0;
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v179[0] = v6;
    v179[1] = 0LL;
    v128 = qword_1C00B56E0;
    Template_pzqq(4096LL, &TCP_SEND_ADVANCE, v179, v6);
  }
  if ( *(char *)(v6 + 552) < 0 )
  {
    LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
    v50 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v51 = MEMORY[0xFFFFF78000000008];
      v52 = &TimerTable[48 * a1];
      if ( MEMORY[0xFFFFF78000000008] != v52[3] )
      {
        v52[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * a1], MEMORY[0xFFFFF78000000008]);
        v52[3] = v51;
      }
      v53 = v52[2];
      v11 = a5;
    }
    else
    {
      LODWORD(v53) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, v6, v10);
    }
    TcpBwManageTrackedData(v6, v50, (unsigned int)v53);
    if ( *(char *)(v6 + 552) < 0 )
      *(_DWORD *)(*(_QWORD *)(v50 + 32) + 4LL * *(unsigned __int8 *)(v50 + 17)) += v10;
    v8 = a3;
  }
  if ( (*(_DWORD *)(v6 + 116) & 0x8000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v6 + 688) + 36LL) -= v10;
    v98 = *(int **)(v6 + 688);
    if ( v7 - *v98 > 0 )
    {
      *v98 = v7;
      v99 = *(_DWORD **)(v6 + 688);
      if ( v99[1] - *v99 < 0 )
        v99[1] = *v99;
    }
  }
  else
  {
    v13 = *(int **)(v6 + 688);
    if ( v13 && v7 - *v13 > 0 )
      *v13 = v7;
  }
  v14 = *(_DWORD *)(v6 + 648);
  LODWORD(v15) = v7 - 1;
  if ( v14 <= v7 - 1 )
    v14 = v7 - 1;
  *(_DWORD *)(v6 + 648) = v14;
  if ( (*(_BYTE *)(v6 + 568) & 4) != 0 )
  {
    v16 = *(_QWORD *)(v6 + 688);
    if ( v16 )
    {
      if ( *(_QWORD *)(v16 + 16) )
        TcpDequeueTcbSack(v6, v7);
      else
        *(_DWORD *)(v16 + 44) = v7;
    }
  }
  v17 = 30720000LL;
  v18 = 12288LL;
  if ( (*(_BYTE *)(v6 + 568) & 0x10) == 0 )
  {
    if ( *(_QWORD *)(v6 + 504) && v7 - *(_DWORD *)(v6 + 512) > 0 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v19 = MEMORY[0xFFFFF78000000008];
        v20 = &TimerTable[48 * v11];
        if ( MEMORY[0xFFFFF78000000008] != v20[3] )
        {
          v83 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v84 = PerformanceFrequency;
          v85 = v83;
          v86 = *((_WORD *)v20 + 16);
          v87 = ((1000000 * HIDWORD(v83.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v83.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v83.LowPart)
              / PerformanceFrequency.QuadPart;
          if ( v86 )
            v88 = v86 - 1;
          else
            v88 = 2;
          if ( (__int64)(v20[v88 + 5] - v85.QuadPart) > 0 )
            v20[v86 + 5] = v20[v88 + 5];
          else
            v20[v86 + 5] = v85.QuadPart;
          if ( (__int64)(v20[v88 + 11] - v87) > 0 )
          {
            v20[v86 + 11] = v20[v88 + 11];
            v87 = v20[v88 + 11];
          }
          else
          {
            v20[v86 + 11] = v87;
          }
          v20[v86 + 8] = v84.QuadPart;
          v20[v86 + 14] = v19;
          v89 = *((_WORD *)v20 + 16) + 1;
          v20[2] = v87;
          v20[3] = v19;
          v17 = 30720000LL;
          *((_WORD *)v20 + 16) = v89 % 3;
          v18 = 12288LL;
        }
        v21 = v20[2];
      }
      else
      {
        v21 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v17 = 30720000LL;
        v18 = 12288LL;
      }
      v22 = v21 - *(_QWORD *)(v6 + 504);
      v23 = 1;
      if ( v22 > 0x1D4C000 )
        v22 = 30720000LL;
      v24 = *(_DWORD *)(v6 + 580);
      if ( (v24 & 1) != 0 )
      {
        v25 = v22 - (*(_DWORD *)(v6 + 496) >> 3);
        *(_DWORD *)(v6 + 496) += v25;
        if ( v25 < 0 )
          v25 = -v25;
        v17 = *(unsigned int *)(v6 + 500);
        LODWORD(v15) = *(_DWORD *)(v6 + 500) >> 2;
        *(_DWORD *)(v6 + 500) = v17 + v25 - v15;
      }
      else
      {
        LODWORD(v15) = v24 | 1;
        *(_DWORD *)(v6 + 496) = 8 * v22;
        *(_DWORD *)(v6 + 500) = 2 * v22;
        *(_DWORD *)(v6 + 580) = v15;
        if ( ((unsigned int)v15 & 0x70000000) < 0x70000000 && ((unsigned int)v15 & 0xE000000) < 0xE000000 )
          *(_DWORD *)(v6 + 580) = v15 ^ (v15 ^ ((v15 & 0xFE000000) + 0x2000000)) & 0xE000000;
      }
      v26 = *(_WORD *)(v6 + 120) & 0x3000;
      *(_QWORD *)(v6 + 504) = 0LL;
      if ( v26 == 12288 && v22 >> 10 > (unsigned int)TcpComputeRtoTcb(v6, v17, 12288LL) )
      {
        *(_DWORD *)(v6 + 580) &= ~1u;
        TcpUpdateRtoTcbSend(v6, (unsigned int)v22, v18);
      }
      *(_DWORD *)(v6 + 516) = 0;
      *(_WORD *)(v6 + 120) &= 0x8FFFu;
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v111 = *(_DWORD *)(v6 + 496) >> 13;
            v182[1] = 0LL;
            v182[0] = v6;
            Template_pqqqq(
              v111,
              (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
              (unsigned int)v182,
              v6,
              0,
              a6,
              v22 >> 10,
              v111);
          }
        }
      }
      goto LABEL_31;
    }
LABEL_143:
    v22 = 0LL;
    v23 = 0;
    goto LABEL_31;
  }
  if ( !v8 )
    goto LABEL_143;
  LODWORD(v15) = *(_DWORD *)(v8 + 6);
  if ( !(_DWORD)v15 )
    goto LABEL_143;
  v23 = 1;
  v22 = (unsigned __int64)(a6 - _byteswap_ulong(v15)) << 10;
  if ( v22 > 0x1D4C000 )
    v22 = 30720000LL;
  TcpUpdateRtoTcbSend(v6, (unsigned int)v22, 12288LL);
LABEL_31:
  if ( *(int *)(v6 + 108) < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(v6, v17, v18);
  if ( v23 )
  {
    if ( (*(_BYTE *)(v6 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(v6, 2, 0, 0, (_DWORD)v128, 0);
    }
    else if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v180[0] = v6;
          v180[1] = 0LL;
          Template_pqqq(
            v15,
            (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
            (unsigned int)v180,
            v6,
            v22,
            *(_DWORD *)(v6 + 500),
            *(_DWORD *)(v6 + 496));
        }
      }
    }
  }
  if ( (*(_BYTE *)(v6 + 552) & 0x40) == 0 )
    goto LABEL_40;
  v54 = *(unsigned int **)(*(_QWORD *)(v6 + 664) + 48LL);
  if ( !v54[5] || (int)(v7 - v54[6]) <= 0 )
  {
    v12 = v10;
LABEL_40:
    v27 = 0LL;
    goto LABEL_41;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v55 = &TimerTable[48 * a5];
    v139 = v55;
    v56 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v55[3] )
    {
      v96 = TcpConvertPerformanceCounterToMicroseconds(v55, MEMORY[0xFFFFF78000000008]);
      v55 = v139;
      v139[2] = v96;
      v139[3] = v56;
    }
    v57 = v55[2];
  }
  else
  {
    LODWORD(v57) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v58 = v57 - v54[5];
  if ( v58 > 0x1D4C000 )
    v58 = 30720000;
  v17 = v54[1];
  if ( (_DWORD)v17 )
  {
    v59 = v58 - ((unsigned int)v17 >> 3);
    v54[1] = v59 + v17;
    if ( v59 < 0 )
      v59 = ((unsigned int)v17 >> 3) - v58;
    v17 = v54[2];
    LODWORD(v15) = v54[2] >> 2;
    v18 = (unsigned int)(v17 + v59 - v15);
    v54[2] = v18;
  }
  else
  {
    v54[1] = 8 * v58;
    LODWORD(v15) = 2 * v58;
    v54[2] = 2 * v58;
  }
  if ( v54[4] < v58 )
    v54[4] = v58;
  if ( v54[3] > v58 )
    v54[3] = v58;
  v27 = 0LL;
  v54[5] = 0;
  v12 = v10;
LABEL_41:
  v28 = *(_WORD *)(v6 + 552);
  if ( v28 )
  {
    if ( (v28 & 1) != 0 )
    {
      v95 = *(__int64 **)(v6 + 664);
      v15 = *v95;
      *(_QWORD *)(*v95 + 56) += v12;
    }
    if ( (*(_BYTE *)(v6 + 552) & 2) != 0 )
    {
      if ( (unsigned __int8)(*(_BYTE *)(v6 + 164) - 1) <= 1u )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        *(_DWORD *)(v15 + 80) += v10;
      }
      if ( v23 )
      {
        v44 = v22 >> 10;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 116LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 100LL) = v44;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 112LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664)
                                                                                                + 16LL)
                                                                                    + 100LL);
        v45 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_BYTE *)(v45 + 56) )
        {
          *(_BYTE *)(v45 + 56) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 52LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 48LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664)
                                                                                                 + 16LL)
                                                                                     + 100LL);
        }
        v46 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_DWORD *)(v46 + 104) < (unsigned int)v44 )
          *(_DWORD *)(v46 + 104) = v44;
        v47 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_DWORD *)(v47 + 108) > (unsigned int)v44 )
          *(_DWORD *)(v47 + 108) = v44;
        v48 = TcpComputeRtoTcb(v6, v17, v18);
        v49 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_DWORD *)(v49 + 124) < v48 )
          *(_DWORD *)(v49 + 124) = v48;
        v15 = *(_QWORD *)(v6 + 664);
        v17 = *(_QWORD *)(v15 + 16);
        if ( *(_DWORD *)(v17 + 128) > v48 )
          *(_DWORD *)(v17 + 128) = v48;
      }
    }
  }
  v29 = *(_QWORD *)(v6 + 264);
  if ( v12 == v29 )
  {
    LODWORD(v15) = 1024;
    *(_QWORD *)(v6 + 264) = v27;
    if ( (*(_WORD *)(v6 + 578) & 0x400) != 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(v6, v17, v18);
      LOBYTE(v113) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v113, BindingHandleByTcb);
      *(_WORD *)(v6 + 578) &= ~0x400u;
      v27 = 0LL;
    }
    if ( *(_QWORD *)(v6 + 272) )
    {
      do
      {
        v30 = *(_QWORD *)(v6 + 272);
        *(_QWORD *)(v6 + 272) = *(_QWORD *)v30;
        v17 = *(unsigned int *)(v30 + 96);
        v31 = *(_QWORD *)(v30 + 64);
        *(_DWORD *)(v30 + 56) = v27;
        *(_QWORD *)(v30 + 24) = v27;
        v32 = *(_QWORD **)(v6 + 24);
        v33 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01C6B20;
        v18 = *(unsigned __int16 *)(v6 + 114);
        v34 = *(_WORD *)(v6 + 112);
        v35 = (char *)v32[2];
        v134 = v17;
        v132 = *(_WORD *)(v6 + 114);
        v130 = v34;
        v36 = **(char ***)(*v32 + 16LL);
        v15 = *(_QWORD *)(v6 + 600);
        if ( qword_1C01C6B20 )
        {
          if ( *(_WORD *)(v6 + 586) == 2 )
          {
            if ( v15 )
            {
              ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v15);
              LODWORD(v17) = v134;
              v27 = 0LL;
              LOWORD(v18) = v132;
              v34 = v130;
              v151[0] = ProcessId;
            }
            else
            {
              v151[0] = v27;
            }
            v101 = 1546LL;
            v151[3] = *(_DWORD *)v36;
            v151[2] = *(_DWORD *)v35;
            v152 = v18;
            v102 = 40LL;
            v154 = (unsigned int)v17 / 0xA;
            v151[1] = v31;
            v155 = a6 / 0xA;
            v103 = v151;
            v153 = v34;
            v157 = v27;
            v156 = v27;
          }
          else
          {
            v105 = 2074;
            if ( dword_1C01C67D0 == 6 )
              v105 = 1562;
            v136 = v105;
            if ( v15 )
            {
              v106 = (unsigned int)PsGetProcessId((PEPROCESS)v15);
              LODWORD(v17) = v134;
              LOWORD(v18) = v132;
              v34 = v130;
              v105 = v136;
              v169[0] = v106;
            }
            else
            {
              v169[0] = 0;
            }
            v169[1] = v31;
            v107 = v36 - v170;
            v108 = v170;
            v109 = 4LL;
            v110 = v35 - v170;
            do
            {
              *v108 = *(_DWORD *)((char *)v108 + v107);
              *(v108 - 4) = *(_DWORD *)((char *)v108 + v110);
              ++v108;
              --v109;
            }
            while ( v109 );
            v171 = v18;
            v176 = 0LL;
            v102 = 64LL;
            v175 = 0;
            v101 = v105;
            v172 = v34;
            v173 = (unsigned int)v17 / 0xA;
            v174 = a6 / 0xA;
            v103 = v169;
          }
          v33(v101, v103, v102, 0LL);
          v27 = 0LL;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 60), 0xFFFFFFFF) == 1 )
        {
          **a4 = v30;
          v15 = **a4;
          *a4 = (__int64 *)v15;
        }
      }
      while ( *(_QWORD *)(v6 + 272) );
      v7 = a2;
    }
    *(_QWORD *)(v6 + 280) = v27;
  }
  else
  {
    *(_QWORD *)(v6 + 264) = v29 - v12;
    if ( v12 >= *(_QWORD *)(*(_QWORD *)(v6 + 272) + 24LL) )
    {
      do
      {
        v76 = *(_QWORD *)(v6 + 272);
        v158 = v76;
        *(_QWORD *)(v6 + 272) = *(_QWORD *)v76;
        v10 -= *(_DWORD *)(v76 + 24);
        v17 = *(unsigned int *)(v76 + 96);
        *(_QWORD *)(v76 + 24) = v27;
        *(_DWORD *)(v76 + 56) = v27;
        v77 = *(_QWORD **)(v6 + 24);
        v78 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01C6B20;
        v18 = *(unsigned __int16 *)(v6 + 114);
        v79 = *(_WORD *)(v6 + 112);
        v80 = (char *)v77[2];
        v135 = v17;
        v131 = *(_WORD *)(v6 + 114);
        v133 = v79;
        v81 = **(_DWORD ***)(*v77 + 16LL);
        v143 = *(_QWORD *)(v76 + 64);
        v82 = *(struct _KPROCESS **)(v6 + 600);
        v140 = v81;
        if ( qword_1C01C6B20 )
        {
          if ( *(_WORD *)(v6 + 586) == 2 )
          {
            if ( v82 )
            {
              v104 = (unsigned int)PsGetProcessId(v82);
              LODWORD(v17) = v135;
              v27 = 0LL;
              LOWORD(v18) = v131;
              v79 = v133;
              v144[0] = v104;
              v81 = v140;
            }
            else
            {
              v144[0] = v27;
            }
            v144[3] = *v81;
            v144[2] = *(_DWORD *)v80;
            v146 = v79;
            v147 = (unsigned int)v17 / 0xA;
            v144[1] = v143;
            v148 = a6 / 0xA;
            v145 = v18;
            v150 = v27;
            v149 = v27;
            v78(1546LL, v144, 40LL);
          }
          else
          {
            v114 = 2074;
            if ( dword_1C01C67D0 == 6 )
              v114 = 1562;
            v137 = v114;
            if ( v82 )
            {
              v115 = (unsigned int)PsGetProcessId(v82);
              LODWORD(v17) = v135;
              LOWORD(v18) = v131;
              v79 = v133;
              v114 = v137;
              v161[0] = v115;
            }
            else
            {
              v161[0] = 0;
            }
            v116 = 4LL;
            v161[1] = v143;
            v117 = v80 - v162;
            v118 = v162;
            do
            {
              *v118 = *(_DWORD *)((char *)v118 + (char *)v140 - v162);
              *(v118 - 4) = *(_DWORD *)((char *)v118 + v117);
              ++v118;
              --v116;
            }
            while ( v116 );
            v164 = v79;
            v168 = 0LL;
            v167 = 0;
            v163 = v18;
            v165 = (unsigned int)v17 / 0xA;
            v166 = a6 / 0xA;
            ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v78)(v114, v161, 64LL, 0LL);
            v76 = v158;
          }
          v27 = 0LL;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 60), 0xFFFFFFFF) == 1 )
        {
          **a4 = v76;
          *a4 = (__int64 *)**a4;
        }
        v15 = *(_QWORD *)(v6 + 272);
      }
      while ( (unsigned __int64)v10 >= *(_QWORD *)(v15 + 24) );
      v7 = a2;
    }
    if ( v10 )
    {
      *(_QWORD *)(*(_QWORD *)(v6 + 272) + 24LL) -= v10;
      v15 = *(_QWORD *)(v6 + 272);
      v60 = *(_QWORD *)(v15 + 8);
      v18 = v15 + 8;
      LODWORD(v15) = *(_DWORD *)(v15 + 16);
      v17 = (unsigned int)(*(_DWORD *)(v60 + 40) - v15);
      if ( v10 >= (unsigned int)v17 )
      {
        do
        {
          v10 -= v17;
          *(_QWORD *)v18 = *(_QWORD *)v60;
          v18 = *(_QWORD *)(v6 + 272) + 8LL;
          v60 = *(_QWORD *)v18;
          v17 = *(unsigned int *)(*(_QWORD *)v18 + 40LL);
        }
        while ( v10 >= (unsigned int)v17 );
        *(_DWORD *)(*(_QWORD *)(v6 + 272) + 16LL) = v27;
      }
      *(_DWORD *)(*(_QWORD *)(v6 + 272) + 16LL) += v10;
    }
  }
  **a4 = v27;
  v37 = *(_QWORD *)(v6 + 264) == 0LL;
  *(_DWORD *)(v6 + 124) = v7;
  if ( v37 )
  {
    if ( *(_DWORD *)(v6 + 128) - v7 < 0 )
      *(_DWORD *)(v6 + 128) = v7;
    *(_DWORD *)(v6 + 116) &= ~0x1000u;
    v38 = a6;
    *(_DWORD *)(v6 + 280) = a6;
    *(_QWORD *)(v6 + 288) = v27;
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(v6 + 578) & 0x1000) != 0)) )
    {
      v39 = a5;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v178[1] = 0LL;
        v129 = *(_DWORD *)(v6 + 192);
        v178[0] = v6;
        Template_pqqqqqq(v15, (unsigned int)&TCP_SEND_IDLE_BEGIN, (unsigned int)v178, v6, v129, v27, a5, a6, a6, v27);
        v27 = 0LL;
      }
    }
    else
    {
      v39 = a5;
    }
  }
  else
  {
    if ( *(_DWORD *)(v6 + 128) - v7 < 0 )
    {
      v94 = *(_QWORD *)(v6 + 272);
      *(_DWORD *)(v6 + 128) = v7;
      *(_QWORD *)(v6 + 288) = v94;
      if ( v94 )
      {
        *(_QWORD *)(v6 + 296) = *(_QWORD *)(v94 + 24);
        *(_QWORD *)(v6 + 304) = *(_QWORD *)(v94 + 8);
        *(_DWORD *)(v6 + 312) = *(_DWORD *)(v94 + 16);
      }
    }
    v38 = a6;
    v39 = a5;
    if ( *(_DWORD *)(v6 + 136) - v7 <= 0 )
      *(_DWORD *)(v6 + 116) &= ~0x1000u;
  }
  if ( (*(_DWORD *)(v6 + 580) & 0x80u) != 0 )
    goto LABEL_66;
  if ( (*(_WORD *)(v6 + 120) & 0x800) != 0 && *(_BYTE *)(v6 + 173) > 1u )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids, v6);
      v27 = 0LL;
    }
    v17 = *(unsigned __int16 *)(v6 + 120);
    *(_BYTE *)(v6 + 173) = 0;
    if ( (v17 & 0x600) != 0 )
    {
      TcpTerminateSpuriousRtoDetection(v6, ((unsigned int)v17 >> 9) & 3, v18);
      v27 = 0LL;
    }
  }
  v40 = *(unsigned __int16 *)(v6 + 120);
  LOWORD(v40) = ((unsigned __int16)v40 >> 11) & 1;
  if ( (!(_WORD)v40 || *(_BYTE *)(v6 + 173) == 1) && (*(_DWORD *)(v6 + 580) & 0x400000) == 0 && *(int *)(v6 + 116) < 0 )
  {
    v17 = *(unsigned int *)(v6 + 176);
    if ( *(_DWORD *)(v6 + 124) - (int)v17 > 0 )
    {
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v40 = 4096LL, (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v181[1] = 0LL;
            v181[0] = v6;
            Template_pqqzq(v40, &TCP_BH_DETECT_FULL_SIZE_ACK, v181, v6, v17, v27, v27, v27);
          }
        }
      }
      *(_DWORD *)(v6 + 580) |= 0x400000u;
      TcpTcbDelay(v6, v39, v18);
      goto LABEL_210;
    }
  }
  if ( (_WORD)v40 && *(_BYTE *)(v6 + 173) == 1 )
  {
    TcpExitBHModeDuetoAckRcved(v6, v17, v18);
LABEL_210:
    v27 = 0LL;
  }
  if ( *(_DWORD *)(v6 + 124) - *(_DWORD *)(v6 + 144) <= 0 )
  {
LABEL_66:
    v41 = a5;
    goto LABEL_67;
  }
  v61 = *(_DWORD *)(v6 + 152) + *(_DWORD *)(v6 + 124);
  v62 = *(_DWORD *)(v6 + 132);
  *(_DWORD *)(v6 + 144) = v61;
  if ( v61 - v62 < 0 )
    *(_DWORD *)(v6 + 144) = v62;
  v63 = *(_QWORD *)(v6 + 24);
  v64 = *(_QWORD *)(v6 + 656);
  if ( v63
    && v64
    && (v65 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v63 + 32) == (_DWORD)v65)
    && *(_DWORD *)(v64 + 24) == (_DWORD)v65 )
  {
    v41 = a5;
  }
  else
  {
    *(_DWORD *)(v6 + 116) |= 0x80000u;
    v41 = a5;
    if ( (*(_DWORD *)(v6 + 116) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 104));
      v90 = (char *)TcpDelayQueue;
      v91 = v6 + 488;
      *(_DWORD *)(v6 + 116) |= 0x2000000u;
      v92 = &v90[64 * (unsigned __int64)a5];
      *(_QWORD *)(v6 + 488) = v27;
      if ( *((_QWORD *)v92 + 1) )
      {
        **((_QWORD **)v92 + 2) = v91;
        v92 = (char *)TcpDelayQueue + 64 * (unsigned __int64)a5;
      }
      else
      {
        *((_QWORD *)v92 + 1) = v91;
      }
      v37 = *(_DWORD *)v92 == 0;
      *((_QWORD *)v92 + 2) = v91;
      if ( v37 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v39, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v39);
      }
    }
  }
  if ( (*(_DWORD *)(v6 + 580) & 0x2000) != 0 )
    TcpUpdateBacklogTcbSend(v6, v39);
  if ( *(_BYTE *)(*(_QWORD *)(v6 + 16) + 160LL) == 2 )
  {
    v120 = *(_QWORD *)(v6 + 672);
    if ( v120 )
    {
      v121 = *(_DWORD *)(v120 + 80);
      if ( (v121 & 2) != 0 || (v121 & 0x2000000) == 0 )
      {
        v122 = *(_DWORD *)(v120 + 80);
        if ( (v122 & 2) == 0 )
          *(_DWORD *)(v120 + 80) = v122 | 0x2000000;
      }
      else if ( ((*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) & 0xFFFFFC00) <= 0x5000 )
      {
        OlmSetConnectionOffloadCandidate(v6);
      }
    }
  }
LABEL_67:
  v42 = *(unsigned __int16 *)(v6 + 120);
  if ( (v42 & 0x3000) == 0x1000 )
  {
    v97 = *(_DWORD *)(v6 + 524);
    LOWORD(v42) = v42 & 0xCFFF | 0x2000;
    *(_DWORD *)(v6 + 516) = v97;
    *(_WORD *)(v6 + 120) = v42;
    if ( v97 > 0xEA60 )
      *(_DWORD *)(v6 + 516) = 60000;
  }
  v43 = *(_DWORD *)(v6 + 132);
  *(_BYTE *)(v6 + 528) = 0;
  *(_DWORD *)(v6 + 524) = 0;
  if ( *(_DWORD *)(v6 + 124) == v43 )
  {
    *(_DWORD *)(v6 + 732) = 0;
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v183[1] = 0LL;
      v183[0] = v6;
      Template_pqq(v42, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v183, v6, 0, 0);
    }
  }
  else
  {
    v66 = *(unsigned __int16 *)(v6 + 120);
    LOWORD(v66) = ((unsigned __int16)v66 >> 14) & 1;
    if ( (_WORD)v66 )
    {
      v68 = *(_DWORD *)(v6 + 516);
    }
    else
    {
      LOWORD(v67) = *(_WORD *)(v6 + 554);
      v68 = (unsigned int)(*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) >> 10;
      if ( (_WORD)v67 )
      {
        v67 = (unsigned __int16)v67;
        if ( v68 > (unsigned __int16)v67 )
          v67 = (unsigned int)(*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) >> 10;
        v68 = v67;
      }
      else
      {
        v123 = *(_DWORD *)(v6 + 532) << 8;
        if ( v123 >> 8 == 7 )
          v124 = 300;
        else
          v124 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v123 >> 8));
        if ( v68 <= v124 )
        {
          if ( v123 >> 8 == 7 )
            v68 = 300;
          else
            v68 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v123 >> 8));
        }
      }
    }
    if ( (*(_BYTE *)(v6 + 571) & 8) != 0 )
    {
      v69 = 1;
      if ( *(_DWORD *)(v6 + 496) >> 14 > 1u )
        v69 = *(_DWORD *)(v6 + 496) >> 14;
      if ( v69 >= *(unsigned __int16 *)(v6 + 560) )
        v69 = *(unsigned __int16 *)(v6 + 560);
    }
    else
    {
      v69 = *(unsigned __int16 *)(v6 + 560);
    }
    v70 = *(_DWORD *)(v6 + 108);
    v71 = v69 + 1;
    if ( v70 >= 4 && v68 < v71 + ((unsigned int)(*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) >> 10) )
      v68 += v71;
    if ( v68 > 0xEA60 )
      v68 = 60000;
    v72 = *(_DWORD *)(v6 + 548);
    if ( v72 - 1 > 0xFFFFFFFD || v72 >= v68 )
    {
      if ( *(_WORD *)(v6 + 554) == 300 || v70 < 4 || (_WORD)v66 || (v72 = 18900, v68 < 0x49D4) )
        v72 = v68;
      else
        *(_BYTE *)(v6 + 564) = 0;
    }
    *(_DWORD *)(v6 + 524) = v72;
    v73 = v72 + v38;
    v74 = *(_QWORD *)(v6 + 56);
    if ( v72 + v38 != *(_DWORD *)(v6 + 732) )
    {
      if ( !v73 )
        v73 = 1;
      *(_DWORD *)(v6 + 732) = v73;
      v75 = *(_DWORD *)(v6 + 728);
      if ( !v75 || v73 - v75 < 0 )
      {
        v93 = TcpGetAndWriteLockPartitionAtDpcLevel(v74, &LockHandle, v66);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v93 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v93 + 24), v38);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v93 + 24), v6 + 712) )
          TcpPartitionUpdateNextExpirationTick(v93, *(unsigned int *)(v6 + 728));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v125 = 2;
      v126 = &TimerTable[48 * v41];
      v127 = *((_WORD *)v126 + 16);
      if ( v127 )
        v125 = v127 - 1;
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
      {
        v177[1] = 0LL;
        v177[0] = v6;
        Template_pqqqxxii(
          48 * v41,
          48 * v41 + v125,
          (unsigned int)v177,
          v6,
          0,
          v72,
          v39,
          v126[3],
          v126[2],
          TimerTable[48 * v41 + 5 + v125],
          TimerTable[48 * v41 + 8 + v125]);
      }
    }
  }
}
