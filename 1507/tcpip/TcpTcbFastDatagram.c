/*
 * XREFs of TcpTcbFastDatagram @ 0x1C00147C0
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 * Callees:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0046948 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpScheduleFlushDelay @ 0x1C006C72C (TcpScheduleFlushDelay.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0072658 (TcpBeginTcbRcvWndTuning.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqq @ 0x1C011BD60 (Template_pqqqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 *     TcpDelayOrScheduleAck @ 0x1C01216C8 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C01219CC (TcpExpectedReceiveNext.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C0123994 (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0124DDC (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C0124DF8 (OlmSetFirstRcvRoundComplete.c)
 *     Template_qqqqq @ 0x1C01253C4 (Template_qqqqq.c)
 *     Template_qqqqqxxiq @ 0x1C01258B4 (Template_qqqqqxxiq.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 *     TcpComputeBacklogTcbSend @ 0x1C01315D0 (TcpComputeBacklogTcbSend.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

void __fastcall TcpTcbFastDatagram(__int64 a1, __int64 *a2, int a3, unsigned int *a4)
{
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // r9
  unsigned __int64 v11; // rdx
  int v12; // ecx
  int v13; // r11d
  int v14; // ebx
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // edx
  bool v18; // zf
  unsigned __int64 v19; // r8
  unsigned int v20; // r9d
  unsigned int v21; // r10d
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int16 v28; // r10
  unsigned __int64 v29; // rcx
  int v30; // r12d
  unsigned int v31; // ebx
  char v32; // al
  unsigned int v33; // eax
  __int64 v34; // rdx
  char v35; // r9
  __int64 v36; // r13
  int v37; // eax
  unsigned int v38; // ebx
  unsigned int v39; // r12d
  int v40; // r13d
  int v41; // eax
  int v42; // edx
  __int64 v43; // r9
  __int64 v44; // r8
  KSPIN_LOCK v45; // rbx
  KSPIN_LOCK *v46; // r14
  KSPIN_LOCK v47; // rax
  __int16 v48; // dx
  int v49; // r9d
  unsigned int v50; // r8d
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r15
  unsigned int v54; // ebx
  unsigned int v55; // esi
  __int64 v56; // rbx
  unsigned __int64 v57; // rdx
  char *v58; // rcx
  __int64 v59; // r8
  int v60; // r8d
  int v61; // r9d
  unsigned int v62; // edx
  unsigned int v63; // eax
  unsigned int v64; // ebx
  char *v65; // rcx
  __int64 v66; // rdx
  unsigned __int64 v67; // r8
  char *v68; // rcx
  char *v69; // rbx
  int v70; // edx
  PKSPIN_LOCK v71; // rcx
  int v72; // r11d
  int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  __int64 v76; // rax
  unsigned int v77; // r13d
  __int64 v78; // r12
  KSPIN_LOCK v79; // rbx
  KSPIN_LOCK *v80; // r13
  KSPIN_LOCK v81; // rbx
  __int64 v82; // r9
  __int64 v83; // r8
  unsigned __int64 v84; // rcx
  unsigned int v85; // ecx
  int v86; // edx
  __int64 v87; // rbx
  ULONG ActiveProcessorCount; // ecx
  unsigned int v89; // ebx
  KSPIN_LOCK *v90; // r13
  int v91; // edx
  __int64 v92; // rcx
  __int16 v93; // ax
  KSPIN_LOCK v94; // rbx
  KSPIN_LOCK *v95; // r10
  unsigned __int64 v96; // rbx
  unsigned __int64 v97; // rbx
  KSPIN_LOCK v98; // r9
  int v99; // eax
  __int16 v100; // cx
  int v101; // eax
  LARGE_INTEGER v102; // rdx
  LONG v103; // r8d
  int v104; // eax
  PVOID v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // r15
  unsigned __int8 v108; // al
  unsigned int v109; // r10d
  __int64 v110; // rdx
  unsigned __int64 v111; // rax
  unsigned int v112; // eax
  unsigned int v113; // r15d
  PVOID v114; // rcx
  __int64 v115; // rdx
  int v116; // r12d
  int v117; // eax
  int v118; // edx
  __int64 v119; // r9
  __int64 v120; // r8
  int v121; // eax
  PVOID v122; // rcx
  __int64 v123; // rdx
  char v124; // al
  __int64 v125; // rcx
  LARGE_INTEGER v126; // rax
  LARGE_INTEGER v127; // r9
  unsigned __int16 v128; // dx
  unsigned __int64 v129; // rcx
  unsigned __int16 v130; // r11
  __int64 v131; // r10
  KSPIN_LOCK v132; // r11
  unsigned __int16 v133; // dx
  unsigned int v134; // r9d
  int v135; // eax
  int v136; // eax
  char *v137; // rdx
  __int64 v138; // r8
  char *v139; // rdx
  unsigned int v140; // eax
  __int64 *v141; // r13
  __int64 v142; // rax
  __int64 v143; // r12
  __int64 *v144; // rcx
  PKSPIN_LOCK v145; // r10
  __int16 v146; // r9
  __int16 v147; // r11
  char *v148; // r8
  __int64 v149; // rcx
  _DWORD **v150; // rdx
  __int64 v151; // rcx
  _DWORD *v152; // rax
  struct _KPROCESS *v153; // rcx
  unsigned int LockArray_high; // r13d
  unsigned __int64 v155; // rdx
  char *v156; // rcx
  __int64 v157; // rcx
  __int64 v158; // rbx
  int v159; // eax
  unsigned int v160; // r8d
  unsigned int v161; // edx
  __int64 v162; // rbx
  unsigned int v163; // ebx
  char *v164; // rcx
  __int64 v165; // rdx
  unsigned __int64 v166; // r8
  char *v167; // rcx
  LARGE_INTEGER v168; // rax
  LARGE_INTEGER v169; // r9
  LARGE_INTEGER v170; // r8
  unsigned __int64 v171; // rcx
  unsigned __int16 v172; // dx
  unsigned __int16 v173; // ax
  unsigned __int16 v174; // ax
  __int64 v175; // rcx
  __int64 v176; // rax
  unsigned __int32 v177; // edx
  _DWORD *v178; // rdx
  unsigned int v179; // eax
  unsigned int v180; // eax
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v182; // r9d
  int v183; // eax
  int v184; // ecx
  char v185; // r10
  _QWORD *v186; // rax
  __int64 v187; // rcx
  __int64 v188; // rdx
  __int64 v189; // rdx
  __int64 v190; // rbx
  unsigned __int16 v191; // r11
  KSPIN_LOCK *v192; // r9
  __int16 v193; // ax
  unsigned __int64 v194; // rax
  unsigned __int64 v195; // rax
  unsigned int *v196; // rcx
  unsigned __int64 v197; // rax
  unsigned __int64 v198; // rax
  unsigned int ProcessId; // eax
  int v201; // eax
  unsigned int v202; // eax
  _DWORD *v203; // rdx
  signed __int64 v204; // r10
  __int64 v205; // rcx
  signed __int64 v206; // r8
  unsigned __int64 v207; // rax
  __int64 v208; // rbx
  __int64 v209; // rcx
  __int16 v210; // ax
  __int16 v211; // r13
  __int16 v212; // bx
  __int16 v213; // ax
  int v214; // ecx
  __int64 v215; // r8
  __int16 v216; // dx
  unsigned __int16 v217; // dx
  unsigned __int64 v218; // rax
  __int64 v219; // rdx
  KSPIN_LOCK *v220; // r12
  KSPIN_LOCK *v221; // r9
  __int16 v222; // dx
  unsigned __int16 v223; // dx
  unsigned __int64 v224; // rax
  int v225; // [rsp+20h] [rbp-E0h]
  char v226; // [rsp+60h] [rbp-A0h] BYREF
  char v227; // [rsp+61h] [rbp-9Fh] BYREF
  __int16 v228; // [rsp+62h] [rbp-9Eh]
  unsigned int v229; // [rsp+64h] [rbp-9Ch]
  unsigned int v230; // [rsp+68h] [rbp-98h]
  __int64 v231; // [rsp+70h] [rbp-90h]
  unsigned int v232; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v233; // [rsp+80h] [rbp-80h]
  unsigned int v234; // [rsp+88h] [rbp-78h]
  __int64 QuadPart; // [rsp+90h] [rbp-70h]
  unsigned __int64 v236; // [rsp+98h] [rbp-68h]
  __int64 v237; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v238; // [rsp+A8h] [rbp-58h]
  char *v239; // [rsp+B0h] [rbp-50h]
  _DWORD v240[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v241; // [rsp+C8h] [rbp-38h]
  __int16 v242; // [rsp+CAh] [rbp-36h]
  int v243; // [rsp+CCh] [rbp-34h]
  __int64 v244; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER v245; // [rsp+D8h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v250[6]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v251[16]; // [rsp+148h] [rbp+48h] BYREF
  __int16 v252; // [rsp+158h] [rbp+58h]
  __int16 v253; // [rsp+15Ah] [rbp+5Ah]
  int v254; // [rsp+15Ch] [rbp+5Ch]
  __int64 v255; // [rsp+160h] [rbp+60h]
  _QWORD v256[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v257[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v258[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v259[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v260[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v261[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v262[2]; // [rsp+1C8h] [rbp+C8h] BYREF

  if ( *(_WORD *)(a1 + 120) || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v7 = *(_QWORD **)(a1 + 448);
  if ( v7 )
    v8 = v7[4] + v7[9] + v7[10] - v7[11];
  else
    LODWORD(v8) = 0;
  if ( *((_DWORD *)a2 + 8) != (_DWORD)v8
                            + *(_DWORD *)(a1 + 424)
                            + *(_DWORD *)(a1 + 316)
                            + *(_DWORD *)(a1 + 376)
                            + *(_DWORD *)(a1 + 416)
                            - *(_DWORD *)(a1 + 432)
    || !*((_DWORD *)a2 + 10)
    || *((_DWORD *)a2 + 11) > *(_DWORD *)(a1 + 332)
    || (*(_DWORD *)(a1 + 580) & 0x40000) != 0 )
  {
    return;
  }
  v9 = a2[3];
  v10 = (char *)(v9 + 20);
  v11 = v9 + 4 * (*(unsigned __int8 *)(v9 + 12) >> 4);
  if ( 4 * (*(unsigned __int8 *)(v9 + 12) >> 4) == 32LL )
  {
    if ( *(_DWORD *)v10 == TcpCanonicalOptTs0 )
    {
      a2[2] = 0LL;
      a2[1] = v9 + 22;
      goto LABEL_12;
    }
    if ( *(_WORD *)v10 == TcpCanonicalOptTs1 && *(_WORD *)(v9 + 30) == 257 )
    {
      a2[1] = (__int64)v10;
      a2[2] = 0LL;
      goto LABEL_12;
    }
  }
  a2[1] = 0LL;
  a2[2] = 0LL;
  while ( (unsigned __int64)v10 < v11 )
  {
    v124 = *v10;
    if ( *v10 == 1 )
    {
      ++v10;
    }
    else
    {
      switch ( v124 )
      {
        case 0:
          goto LABEL_12;
        case 5:
          if ( v11 - (unsigned __int64)v10 < 2 )
            goto LABEL_12;
          v125 = (unsigned __int8)v10[1];
          if ( (__int64)(v11 - (_QWORD)v10) < v125 || (unsigned __int8)v125 < 2u || (((_BYTE)v125 - 2) & 7) != 0 )
            goto LABEL_12;
          a2[2] = (__int64)v10;
          v10 += (unsigned __int8)v10[1];
          break;
        case 8:
          if ( v11 - (unsigned __int64)v10 < 0xA || v10[1] != 10 )
            goto LABEL_12;
          a2[1] = (__int64)v10;
          v10 += 10;
          break;
        default:
          if ( v11 - (unsigned __int64)v10 < 2 )
            goto LABEL_12;
          v175 = (unsigned __int8)v10[1];
          if ( (__int64)(v11 - (_QWORD)v10) < v175 || (unsigned __int8)v175 < 2u )
            goto LABEL_12;
          v10 += v175;
          break;
      }
    }
  }
LABEL_12:
  *((_BYTE *)a2 + 49) = 1;
  if ( a2[2] && (*(_BYTE *)(a1 + 568) & 4) != 0 )
    return;
  if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
  {
    v176 = a2[1];
    if ( v176 )
    {
      v177 = _byteswap_ulong(*(_DWORD *)(v176 + 2));
      if ( (int)(v177 - *((_DWORD *)a2 + 14) - *(_DWORD *)(a1 + 504)) < 0 )
        return;
      if ( *((_DWORD *)a2 + 8) - *(_DWORD *)(a1 + 520) <= 0 )
      {
        *(_DWORD *)(a1 + 504) = v177;
        *(_DWORD *)(a1 + 508) = a4[1];
      }
    }
  }
  v12 = *((_DWORD *)a2 + 9);
  v13 = 4096;
  v14 = *(_DWORD *)(a1 + 124);
  if ( v12 - v14 > 0 && v12 - *(_DWORD *)(a1 + 132) <= 0 )
  {
    TcpDequeueTcbSend(a1, v12, a2[1], a3, *a4, a4[1]);
    LODWORD(v15) = *((_DWORD *)a2 + 10);
    v16 = *(_DWORD *)(a1 + 156);
    v17 = *((_DWORD *)a2 + 8);
    *(_DWORD *)(a1 + 152) = v15;
    if ( (unsigned int)v15 > v16 )
      v16 = v15;
    v18 = (*(_BYTE *)(a1 + 552) & 0x10) == 0;
    *(_DWORD *)(a1 + 156) = v16;
    *(_DWORD *)(a1 + 140) = v17;
    if ( !v18 )
    {
      v178 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL);
      if ( *v178 > (unsigned int)v15 )
        *v178 = v15;
    }
    v19 = (unsigned int)(*((_DWORD *)a2 + 9) - v14);
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(a1, 3, v19, *((_DWORD *)a2 + 9), v225, 0);
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 192);
      v21 = *(_DWORD *)(a1 + 156);
      if ( v20 < v21 )
      {
        if ( v20 >= *(_DWORD *)(a1 + 196) )
        {
          v72 = *(_DWORD *)(a1 + 168);
          LODWORD(v15) = 4 * v72;
          if ( 4 * v72 < (unsigned int)v19 )
            v73 = 4 * v72;
          else
            v73 = *((_DWORD *)a2 + 9) - v14;
          if ( v72 * v73 / v20 <= 1 )
          {
            v74 = 1;
          }
          else
          {
            if ( (unsigned int)v15 >= (unsigned int)v19 )
              LODWORD(v15) = *((_DWORD *)a2 + 9) - v14;
            LODWORD(v15) = v72 * v15;
            v74 = (unsigned int)v15 / v20;
          }
          v75 = v20 + v74;
          *(_DWORD *)(a1 + 192) = v75;
          if ( v75 > v21 )
            *(_DWORD *)(a1 + 192) = v21;
          if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
          {
            v15 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
            ++*(_DWORD *)(v15 + 56);
            v180 = *(_DWORD *)(a1 + 192);
            if ( v180 > *(_DWORD *)(v15 + 72) )
              *(_DWORD *)(v15 + 72) = v180;
          }
        }
        else
        {
          LODWORD(v15) = 4 * *(_DWORD *)(a1 + 168);
          if ( (unsigned int)v15 < (unsigned int)v19 )
            v22 = 4 * *(_DWORD *)(a1 + 168);
          else
            v22 = *((_DWORD *)a2 + 9) - v14;
          if ( v20 + v22 < v21 )
          {
            if ( (unsigned int)v15 >= (unsigned int)v19 )
              LODWORD(v15) = *((_DWORD *)a2 + 9) - v14;
            v21 = v15 + v20;
          }
          v18 = (*(_BYTE *)(a1 + 552) & 4) == 0;
          *(_DWORD *)(a1 + 192) = v21;
          if ( !v18 )
          {
            v15 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
            ++*(_DWORD *)(v15 + 60);
            v179 = *(_DWORD *)(a1 + 192);
            if ( v179 > *(_DWORD *)(v15 + 68) )
              *(_DWORD *)(v15 + 68) = v179;
          }
        }
      }
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v259[0] = a1;
            v259[1] = 0LL;
            Template_pqqqq(
              v15,
              (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
              (unsigned int)v259,
              a1,
              *(_DWORD *)(a1 + 192),
              *(_DWORD *)(a1 + 152),
              v19,
              *(_DWORD *)(a1 + 124) - v19);
          }
        }
      }
    }
    if ( *(_QWORD *)(a1 + 264) || (TcpThFlags[*(int *)(a1 + 108)] & 3) != 0 )
    {
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      v113 = *a4;
      if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
        v114 = TcpDelayQueue;
        v115 = a1 + 488;
        *(_DWORD *)(a1 + 116) |= 0x2000000u;
        v19 = (unsigned __int64)v113 << 6;
        v15 = (unsigned __int64)v114 + v19;
        *(_QWORD *)(a1 + 488) = 0LL;
        if ( *(_QWORD *)(v15 + 8) )
        {
          **(_QWORD **)(v15 + 16) = v115;
          v15 = (unsigned __int64)TcpDelayQueue + v19;
        }
        else
        {
          *(_QWORD *)(v15 + 8) = v115;
        }
        *(_QWORD *)(v15 + 16) = v115;
        if ( !*(_DWORD *)v15 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v113, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v113);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 580) & 0x2000) != 0 )
    {
      v107 = *a4;
      LOBYTE(v19) = 0;
      if ( SystemHasMemoryAvailable )
      {
        v108 = *(_BYTE *)(a1 + 566);
        if ( v108 )
        {
          v19 = *(unsigned int *)(a1 + 160);
          LODWORD(v15) = *(_DWORD *)(a1 + 152) & ~((v108 << 10) - 1);
          if ( *(_QWORD *)(a1 + 264) < v19 >> 1 )
            goto LABEL_36;
          v182 = *(_DWORD *)(a1 + 192);
          v110 = v108 >> 2;
          if ( v182 < (int)v110 + (int)v19 && (v182 >= *(_DWORD *)(a1 + 196) || v182 < (int)v19 - (int)v110) )
            goto LABEL_36;
          if ( (unsigned int)v19 >= (unsigned int)v15 )
            goto LABEL_36;
          *(_DWORD *)(a1 + 160) = v15;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 165) >= 0xFu )
            goto LABEL_36;
          v109 = *(_DWORD *)(a1 + 152);
          do
          {
            v110 = *(unsigned __int8 *)(a1 + 165);
            v111 = (unsigned int)TcpBackLogRange[v110];
            if ( v109 < (unsigned int)v111 )
              break;
            if ( *(_QWORD *)(a1 + 264) < v111 >> 1 )
              break;
            LODWORD(v15) = TcpBackLogRange[v110];
            v134 = *(_DWORD *)(a1 + 192);
            if ( v134 < (unsigned int)v15 + ((unsigned int)v15 >> 2) )
            {
              if ( v134 >= *(_DWORD *)(a1 + 196) )
                break;
              LODWORD(v15) = v15 - ((unsigned int)v15 >> 2);
              if ( v134 < (unsigned int)v15 )
                break;
            }
            LOBYTE(v110) = v110 + 1;
            LOBYTE(v19) = 1;
            *(_BYTE *)(a1 + 165) = v110;
          }
          while ( (unsigned __int8)v110 < 0xFu );
          if ( !(_BYTE)v19 )
            goto LABEL_36;
        }
        if ( dword_1C01C00E4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
            {
              v256[0] = a1;
              v256[1] = 0LL;
              v183 = TcpComputeBacklogTcbSend(a1, v110, v19);
              Template_qqqqq(
                v184,
                (unsigned int)&TCP_TCB_CHANGE_ISB,
                (unsigned int)v256,
                v183,
                *(_DWORD *)(a1 + 192),
                v185,
                *(_DWORD *)(a1 + 264),
                *(_DWORD *)(a1 + 196));
            }
          }
        }
        v135 = *(_DWORD *)(a1 + 116) | 0x40000;
        *(_DWORD *)(a1 + 116) = v135;
        if ( (v135 & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v186 = TcpDelayQueue;
          v187 = a1 + 488;
          *(_DWORD *)(a1 + 116) |= 0x2000000u;
          v188 = v107 << 6;
          *(_QWORD *)(a1 + 488) = 0LL;
          if ( v186[8 * v107 + 1] )
          {
            **(_QWORD **)((char *)v186 + v188 + 16) = v187;
            v186 = TcpDelayQueue;
          }
          else
          {
            *(_QWORD *)((char *)v186 + v188 + 8) = v187;
          }
          *(_QWORD *)((char *)v186 + v188 + 16) = v187;
          TcpScheduleFlushDelay((unsigned int)v107, v188, v19);
        }
      }
    }
LABEL_36:
    if ( !*((_DWORD *)a2 + 11) )
    {
      v53 = *a4;
      v54 = a4[1];
      if ( (*(_BYTE *)(a1 + 569) & 8) != 0 )
      {
        v116 = *(_DWORD *)(a1 + 540);
        *(_BYTE *)(a1 + 530) = 0;
        v15 = *(_QWORD *)(a1 + 56);
        v117 = v116 + v54;
        if ( v116 + v54 != *(_DWORD *)(a1 + 748) )
        {
          if ( !v117 )
            v117 = 1;
          *(_DWORD *)(a1 + 748) = v117;
          v118 = *(_DWORD *)(a1 + 728);
          if ( !v118 || v117 - v118 < 0 )
          {
            v231 = TcpGetAndWriteLockPartitionAtDpcLevel(v15, &v248, v19);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v231 + 24)) )
            {
              v189 = v54;
              v190 = v231;
              RtlResumeTimerWheel(*(_QWORD *)(v231 + 24), v189);
            }
            else
            {
              v190 = v231;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v190 + 24), a1 + 712) )
              TcpPartitionUpdateNextExpirationTick(v190, *(unsigned int *)(a1 + 728));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v191 = 2;
          v192 = &TimerTable[48 * v53];
          v193 = *((_WORD *)v192 + 16);
          if ( v193 )
            v191 = v193 - 1;
          if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
          {
            v257[0] = a1;
            v257[1] = 0LL;
            Template_pqqqxxii(
              v15,
              v191 + 48 * v53,
              (unsigned int)v257,
              a1,
              4,
              v116,
              v53,
              v192[3],
              v192[2],
              TimerTable[48 * v53 + 5 + v191],
              TimerTable[48 * v53 + 8 + v191]);
          }
        }
        if ( (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
        {
          v119 = *(_QWORD *)(a1 + 24);
          v120 = *(_QWORD *)(a1 + 656);
          if ( !v119
            || !v120
            || (v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v119 + 32) != (_DWORD)v15)
            || *(_DWORD *)(v120 + 24) != (_DWORD)v15 )
          {
            v121 = *(_DWORD *)(a1 + 116) | 0x80000;
            *(_DWORD *)(a1 + 116) = v121;
            if ( (v121 & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
              v122 = TcpDelayQueue;
              v123 = a1 + 488;
              *(_DWORD *)(a1 + 116) |= 0x2000000u;
              v15 = (unsigned __int64)v122 + 64 * v53;
              *(_QWORD *)(a1 + 488) = 0LL;
              if ( *(_QWORD *)(v15 + 8) )
              {
                **(_QWORD **)(v15 + 16) = v123;
                v15 = (unsigned __int64)TcpDelayQueue + 64 * v53;
              }
              else
              {
                *(_QWORD *)(v15 + 8) = v123;
              }
              v18 = *(_DWORD *)v15 == 0;
              *(_QWORD *)(v15 + 16) = v123;
              if ( v18 )
              {
                v194 = TcpQueryMicrosecondCount((unsigned int)v53, 0LL);
                TcpDeferExecution(v194 / 0x3E8, (unsigned int)v53);
              }
            }
          }
        }
      }
      else if ( (*(_DWORD *)(a1 + 580) & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(a1, 4LL, 4LL);
      }
      *(_DWORD *)(a1 + 580) &= ~0x400u;
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v258[0] = a1;
            v258[1] = 0LL;
            Template_pqq(v15, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v258, a1, 0, *((_DWORD *)a2 + 8));
          }
        }
      }
      v55 = *a4;
      v56 = *a2;
      v57 = (unsigned __int64)*a4 << 6;
      v58 = (char *)TcpDelayQueue + v57;
      v59 = *(_QWORD *)(*a2 + 8);
      if ( *(_QWORD *)((char *)TcpDelayQueue + v57 + 40) )
      {
        **((_QWORD **)v58 + 6) = v59;
        v58 = (char *)TcpDelayQueue + v57;
      }
      else
      {
        *((_QWORD *)v58 + 5) = v59;
      }
      v18 = *(_DWORD *)v58 == 0;
      *((_QWORD *)v58 + 6) = v59;
      if ( v18 )
      {
        v195 = TcpQueryMicrosecondCount(v55, 0LL);
        TcpDeferExecution(v195 / 0x3E8, v55);
      }
      *(_QWORD *)(v56 + 8) = 0LL;
      *a2 = 0LL;
      return;
    }
    goto LABEL_37;
  }
  if ( v12 != v14 || !*((_DWORD *)a2 + 11) )
    return;
  v60 = *((_DWORD *)a2 + 8);
  v61 = *(_DWORD *)(a1 + 140);
  v62 = *((_DWORD *)a2 + 10);
  if ( v60 - v61 <= 0 )
  {
    if ( v60 != v61 )
      goto LABEL_109;
    v112 = *(_DWORD *)(a1 + 152);
    if ( v62 == v112 )
    {
      if ( v62 )
        goto LABEL_109;
    }
    else
    {
      *(_DWORD *)(a1 + 140) = v61 - 1;
      if ( v62 <= v112 )
        goto LABEL_109;
    }
  }
  v63 = *(_DWORD *)(a1 + 156);
  *(_DWORD *)(a1 + 152) = v62;
  if ( v62 > v63 )
    v63 = v62;
  v18 = (*(_BYTE *)(a1 + 552) & 0x10) == 0;
  *(_DWORD *)(a1 + 156) = v63;
  *(_DWORD *)(a1 + 140) = v60;
  if ( !v18 )
  {
    v196 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 32LL);
    if ( *v196 > v62 )
      *v196 = v62;
  }
LABEL_109:
  if ( *(_QWORD *)(a1 + 264) || (TcpThFlags[*(int *)(a1 + 108)] & 3) != 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x10000u;
    v64 = *a4;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
      v65 = (char *)TcpDelayQueue;
      v66 = a1 + 488;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v67 = (unsigned __int64)v64 << 6;
      v68 = &v65[v67];
      *(_QWORD *)(a1 + 488) = 0LL;
      if ( *((_QWORD *)v68 + 1) )
      {
        **((_QWORD **)v68 + 2) = v66;
        v68 = (char *)TcpDelayQueue + v67;
      }
      else
      {
        *((_QWORD *)v68 + 1) = v66;
      }
      *((_QWORD *)v68 + 2) = v66;
      if ( !*(_DWORD *)v68 )
      {
        v197 = TcpQueryMicrosecondCount(v64, 0LL);
        TcpDeferExecution(v197 / 0x3E8, v64);
LABEL_37:
        v13 = 4096;
      }
    }
  }
  if ( *((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - *(_DWORD *)(a1 + 328) > 0 && (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
  {
    v82 = *(_QWORD *)(a1 + 24);
    v83 = *(_QWORD *)(a1 + 656);
    *(_DWORD *)(a1 + 328) = *(_DWORD *)(a1 + 332) + *(_DWORD *)(a1 + 316);
    if ( !v82
      || !v83
      || (v84 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v82 + 32) != (_DWORD)v84)
      || *(_DWORD *)(v83 + 24) != (_DWORD)v84 )
    {
      *(_DWORD *)(a1 + 116) |= 0x80000u;
      v163 = *a4;
      if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
        v164 = (char *)TcpDelayQueue;
        v165 = a1 + 488;
        *(_DWORD *)(a1 + 116) |= 0x2000000u;
        v166 = (unsigned __int64)v163 << 6;
        v167 = &v164[v166];
        *(_QWORD *)(a1 + 488) = 0LL;
        if ( *((_QWORD *)v167 + 1) )
        {
          **((_QWORD **)v167 + 2) = v165;
          v167 = (char *)TcpDelayQueue + v166;
        }
        else
        {
          *((_QWORD *)v167 + 1) = v165;
        }
        *((_QWORD *)v167 + 2) = v165;
        if ( !*(_DWORD *)v167 )
        {
          v198 = TcpQueryMicrosecondCount(v163, 0LL);
          TcpDeferExecution(v198 / 0x3E8, v163);
          v13 = 4096;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 580) & 0x70000000u) < 0x70000000 )
      *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ ((*(_DWORD *)(a1 + 580) & 0xF0000000) + 0x10000000)) & 0x70000000;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 160LL) == 2 )
    {
      if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(a1) )
      {
        if ( ((*(_DWORD *)(a1 + 500) + (*(_DWORD *)(a1 + 496) >> 3)) & 0xFFFFFC00) <= 0x5000 )
          OlmSetConnectionOffloadCandidate();
      }
      else
      {
        OlmSetFirstRcvRoundComplete();
      }
    }
  }
  v23 = *(_QWORD *)(*a2 + 8);
  *(_QWORD *)(*a2 + 8) = 0LL;
  v24 = *((unsigned int *)a2 + 11);
  if ( (v13 & *(_DWORD *)(a1 + 580)) != 0 )
  {
    v234 = a4[1];
    v140 = *a4;
    v226 = 0;
    v227 = 0;
    v141 = &v237;
    v229 = v140;
    v231 = v24;
    v237 = v23;
    do
    {
      if ( (*(_DWORD *)(v23 + 136) & 0x10000000) != 0 )
      {
        v141 = (__int64 *)v23;
      }
      else
      {
        v142 = NetioAllocateAndReferenceCopyNetBufferListEx(v23, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v143 = v142;
        if ( !v142 )
          goto LABEL_41;
        NetioCopyNetBufferListInformation(v142, v23);
        v144 = *(__int64 **)(a1 + 24);
        v145 = (PKSPIN_LOCK)qword_1C01C6B20;
        v146 = *(_WORD *)(a1 + 114);
        v147 = *(_WORD *)(a1 + 112);
        v148 = (char *)v144[2];
        v149 = *v144;
        LOWORD(v230) = v146;
        v228 = v147;
        v239 = v148;
        v150 = *(_DWORD ***)(v149 + 16);
        v151 = *(_QWORD *)(v23 + 8);
        v233 = (KSPIN_LOCK *)qword_1C01C6B20;
        v152 = *v150;
        v238 = *(unsigned int *)(v151 + 24);
        v153 = *(struct _KPROCESS **)(a1 + 600);
        v236 = (unsigned __int64)v152;
        if ( qword_1C01C6B20 )
        {
          if ( *(_WORD *)(a1 + 586) == 2 )
          {
            if ( v153 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v153);
              v145 = v233;
              v148 = v239;
              v146 = v230;
              v147 = v228;
              v240[0] = ProcessId;
              v152 = (_DWORD *)v236;
            }
            else
            {
              v240[0] = 0;
            }
            v240[1] = v238;
            v240[3] = *v152;
            v240[2] = *(_DWORD *)v148;
            v242 = v147;
            v241 = v146;
            v244 = 0LL;
            v243 = 0;
            ((void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v145)(1554LL, v240, 32LL, 0LL);
          }
          else
          {
            v201 = 1554;
            if ( dword_1C01C67D0 == 6 )
              v201 = 1570;
            v232 = v201;
            if ( v153 )
            {
              v202 = (unsigned int)PsGetProcessId(v153);
              v148 = v239;
              v146 = v230;
              v147 = v228;
              v250[0] = v202;
            }
            else
            {
              v250[0] = 0;
            }
            v203 = v251;
            v204 = v236 - (_QWORD)v251;
            v250[1] = v238;
            v205 = 4LL;
            v206 = v148 - v251;
            do
            {
              *v203 = *(_DWORD *)((char *)v203 + v204);
              *(v203 - 4) = *(_DWORD *)((char *)v203 + v206);
              ++v203;
              --v205;
            }
            while ( v205 );
            v255 = 0LL;
            v254 = 0;
            v253 = v147;
            v252 = v146;
            ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v233)(v232, v250, 56LL, 0LL);
          }
        }
        if ( *(int *)(v23 + 136) >= 0 )
          *(_DWORD *)(v143 + 136) &= ~0x80000000;
        else
          *(_DWORD *)(v143 + 136) |= 0x80000000;
        *v141 = v143;
        *(_QWORD *)v143 = *(_QWORD *)v23;
        *(_QWORD *)v23 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v155 = (unsigned __int64)LockArray_high << 6;
        v156 = (char *)TcpDelayQueue + v155;
        if ( *(_QWORD *)((char *)TcpDelayQueue + v155 + 40) )
        {
          **((_QWORD **)v156 + 6) = v23;
          v156 = (char *)TcpDelayQueue + v155;
        }
        else
        {
          *((_QWORD *)v156 + 5) = v23;
        }
        v18 = *(_DWORD *)v156 == 0;
        *((_QWORD *)v156 + 6) = v23;
        if ( v18 )
        {
          v207 = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(v207 / 0x3E8, LockArray_high);
        }
        v141 = (__int64 *)v143;
      }
      v23 = *v141;
    }
    while ( *v141 );
    v157 = v231;
    *(_QWORD *)(a1 + 424) += v231;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v158 = *(_QWORD *)(a1 + 632);
    if ( (*(_DWORD *)(v158 + 32) & 0x200) == 0 )
    {
      if ( (int)InitializeEndpointContextFromParentContext(*(_QWORD *)(a1 + 632)) < 0 )
      {
        v159 = 0;
        goto LABEL_287;
      }
      v157 = v231;
    }
    v159 = WfpStreamInspectReceive(v158, 0LL, v237, v141, v157, &v226, &v227);
LABEL_287:
    if ( v226 )
      *(_DWORD *)(a1 + 580) &= ~0x1000u;
    if ( v159 == 1 )
    {
      v160 = v234;
      v161 = v229;
      v162 = v231;
      *(_QWORD *)(a1 + 424) -= v231;
      TcpDeliverReceive((PKSPIN_LOCK)a1, v162, v161, v160);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF) == 1 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 480);
        }
        else
        {
          *(_QWORD *)(a1 + 480) = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
    }
    else if ( v159 )
    {
      if ( v227 )
      {
        v208 = v231;
        if ( v231 )
        {
          TcpAdvanceTcbRcvWnd(a1, (unsigned int)v231);
          *(_DWORD *)(a1 + 116) |= 0x800u;
          *(_QWORD *)(a1 + 432) += v208;
          if ( !TcpExpectedReceiveNext(a1) )
            TcpDelayOrScheduleAck(v209, v229, v234, 1LL);
        }
      }
      else
      {
        v210 = *(_WORD *)(a1 + 440);
        if ( v210 != -1 )
          *(_WORD *)(a1 + 440) = v210 + 1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 424) -= v231;
      *(_DWORD *)(a1 + 116) |= 0x400u;
      TcpAbortTcbDelivery(a1, 3221225506LL);
      TcpDereferenceTcb(a1);
    }
    goto LABEL_41;
  }
  TcpDeliverReceive((PKSPIN_LOCK)a1, v24, *a4, a4[1]);
LABEL_41:
  if ( (*(_DWORD *)(a1 + 116) & 4) == 0 )
    goto LABEL_87;
  v26 = *(_QWORD **)(a1 + 448);
  if ( v26 )
    v27 = v26[4] + v26[9] + v26[10];
  else
    v27 = 0LL;
  v28 = 2;
  v29 = *(_QWORD *)(a1 + 424) + *(_QWORD *)(a1 + 376) + *(_QWORD *)(a1 + 416) + v27;
  if ( v29 )
    goto LABEL_56;
  v30 = *((unsigned __int16 *)a2 + 26);
  v25 = a4[1];
  v31 = *a4;
  v230 = a4[1];
  v234 = v31;
  if ( !v30 )
    goto LABEL_56;
  while ( 1 )
  {
    --v30;
    v18 = (*(_BYTE *)(a1 + 172))++ == 0xFF;
    v32 = *(_BYTE *)(a1 + 172);
    if ( v18 )
    {
      *(_BYTE *)(a1 + 172) = -1;
      goto LABEL_55;
    }
    if ( v32 == *(_BYTE *)(a1 + 563) )
      break;
    if ( v32 == 1 )
    {
      v33 = TcpComputeDelAckTimeoutTcb(a1);
      v34 = *(_QWORD *)(a1 + 56);
      v35 = v33;
      v232 = v33;
      v29 = v33 + (unsigned int)v25;
      if ( (_DWORD)v29 == *(_DWORD *)(a1 + 740) )
        goto LABEL_54;
      v36 = a1 + 712;
      if ( !(_DWORD)v29 )
        v29 = 1LL;
      *(_DWORD *)(a1 + 740) = v29;
      v37 = *(_DWORD *)(a1 + 728);
      if ( v37 )
      {
        if ( (int)v29 - v37 >= 0 )
          goto LABEL_54;
      }
      v228 = PartitionMask;
      v236 = (unsigned __int16)v34;
      v69 = (char *)PartitionTable + 120 * (unsigned __int16)(v34 & PartitionMask);
      v233 = *(KSPIN_LOCK **)v69;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v233, &LockHandle);
      v70 = 0;
      if ( *((int *)v233 + 2) >= 0 )
      {
        v71 = v233 + 8;
        do
        {
          while ( *(_DWORD *)v71 )
            ;
          ++v70;
          v71 += 8;
        }
        while ( v70 <= *((_DWORD *)v233 + 2) );
      }
      if ( v228 != PartitionMask )
      {
        v211 = v236;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v212 = PartitionMask;
          v231 = (__int64)PartitionTable + 120 * (unsigned __int16)(v211 & PartitionMask);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v231, &LockHandle);
        }
        while ( v212 != PartitionMask );
        v69 = (char *)v231;
        v36 = a1 + 712;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v69 + 3)) )
        RtlResumeTimerWheel(*((_QWORD *)v69 + 3), v230);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v69 + 3), v36) )
      {
        v85 = *(_DWORD *)(a1 + 728);
        v86 = *((_DWORD *)v69 + 27);
        v229 = v85;
        if ( v85 )
        {
          if ( !v86 || (int)(v85 - v86) < 0 )
          {
            *((_DWORD *)v69 + 27) = v85;
            v87 = (v69 - (_BYTE *)PartitionTable) / 120;
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            if ( ActiveProcessorCount == 24 )
              v89 = (unsigned int)v87 % 0x18;
            else
              v89 = (unsigned int)v87 % ActiveProcessorCount;
            v90 = &TimerTable[48 * v89];
            KeAcquireSpinLockAtDpcLevel(v90);
            if ( (v90[1] & 8) != 0 )
            {
              v91 = *((_DWORD *)v90 + 81);
              v92 = v229;
              if ( !v91 || (int)(v229 - v91) < 0 )
              {
                *((_DWORD *)v90 + 81) = v229;
                v93 = *((_WORD *)v90 + 4);
                if ( (v93 & 2) == 0 )
                {
                  if ( (v93 & 4) != 0 )
                  {
                    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                    {
                      WPP_SF_Dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        11LL,
                        &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                        ((char *)v90 - (char *)TimerTable) / 384,
                        0);
                    }
                  }
                  else
                  {
                    *((_WORD *)v90 + 4) = v93 | 4;
                    LODWORD(v92) = HIDWORD(KeGetPcr()[1].LockArray);
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v94 = MEMORY[0xFFFFF78000000008];
                      v95 = &TimerTable[48 * v92];
                      v233 = v95;
                      if ( MEMORY[0xFFFFF78000000008] != v95[3] )
                      {
                        v168 = KeQueryPerformanceCounter(&v245);
                        v169 = v245;
                        v170 = v168;
                        v171 = ((1000000 * HIDWORD(v168.QuadPart) / (unsigned __int64)v245.QuadPart) << 32)
                             + (((1000000 * HIDWORD(v168.QuadPart) % (unsigned __int64)v245.QuadPart) << 32)
                              + 1000000LL * v168.LowPart)
                             / v245.QuadPart;
                        v95 = v233;
                        v172 = *((_WORD *)v233 + 16);
                        if ( v172 )
                          v173 = v172 - 1;
                        else
                          v173 = 2;
                        v233 = (KSPIN_LOCK *)v233[v173 + 5];
                        if ( (__int64)v233 - v170.QuadPart > 0 )
                          v95[v172 + 5] = (KSPIN_LOCK)v233;
                        else
                          v95[v172 + 5] = v170.QuadPart;
                        if ( (__int64)(v95[v173 + 11] - v171) > 0 )
                        {
                          v95[v172 + 11] = v95[v173 + 11];
                          v171 = v95[v173 + 11];
                        }
                        else
                        {
                          v95[v172 + 11] = v171;
                        }
                        v95[v172 + 8] = v169.QuadPart;
                        v95[v172 + 14] = v94;
                        v174 = *((_WORD *)v95 + 16) + 1;
                        v95[2] = v171;
                        v95[3] = v94;
                        *((_WORD *)v95 + 16) = v174 % 3;
                      }
                      v96 = v95[2];
                    }
                    else
                    {
                      v96 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v97 = v96 / 0x3E8;
                    *((_DWORD *)v90 + 81) = v97 + 10;
                    if ( (_DWORD)v97 == -10 )
                      *((_DWORD *)v90 + 81) = 1;
                    v98 = v90[18];
                    v99 = *((_DWORD *)v90 + 81);
                    v231 = v98;
                    QuadPart = 0LL;
                    if ( v99 )
                    {
                      v100 = *((_WORD *)v90 + 4);
                      if ( (v100 & 1) != 0 )
                        *((_WORD *)v90 + 4) = v100 & 0xFFFE;
                      v101 = v99 - v97;
                      if ( v101 <= 0 )
                        QuadPart = 1LL;
                      else
                        QuadPart = 10000LL * v101;
                      v102.QuadPart = -QuadPart;
                      v18 = (v90[1] & 8) == 0;
                      v90[18] = QuadPart + MEMORY[0xFFFFF78000000008];
                      QuadPart = v102.QuadPart;
                      if ( v18 )
                        v103 = 100;
                      else
                        v103 = 1;
                      KeSetTimerEx((PKTIMER)(v90 + 28), v102, v103, (PKDPC)(v90 + 20));
LABEL_176:
                      LOBYTE(v98) = v231;
                    }
                    else
                    {
                      v213 = *((_WORD *)v90 + 4);
                      if ( (v213 & 1) == 0 )
                      {
                        *((_WORD *)v90 + 4) = v213 | 1;
                        KeCancelTimer((PKTIMER)(v90 + 28));
                        goto LABEL_176;
                      }
                    }
                    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
                    {
                      v214 = HIDWORD(KeGetPcr()[1].LockArray);
                      Template_qqqqqxxiq(
                        v214,
                        ((char *)v90 - (char *)TimerTable) / 384,
                        (*((unsigned __int8 *)v90 + 8) >> 3) & 1,
                        1,
                        v214,
                        ((char *)v90 - (char *)TimerTable) / 384,
                        v97,
                        *((_DWORD *)v90 + 81),
                        v98,
                        v90[18],
                        QuadPart,
                        (v90[1] & 8) != 0);
                    }
                    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                    {
                      WPP_SF_Dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        10LL,
                        &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                        ((char *)v90 - (char *)TimerTable) / 384,
                        v97);
                    }
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel(v90);
          }
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v35 = v232;
      v28 = 2;
      v25 = v230;
      v31 = v234;
LABEL_54:
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v29 = v31;
        v215 = 48LL * v31;
        v216 = TimerTable[v215 + 4];
        if ( v216 )
          v217 = v216 - 1;
        else
          v217 = v28;
        if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          v260[1] = 0LL;
          v260[0] = a1;
          Template_pqqqxxii(
            (_DWORD)TimerTable,
            48 * v31 + v217,
            (unsigned int)v260,
            a1,
            v28,
            v35,
            v31,
            TimerTable[v215 + 3],
            TimerTable[v215 + 2],
            TimerTable[48 * v31 + 5 + v217],
            TimerTable[48 * v31 + 8 + v217]);
          v28 = 2;
        }
        v25 = v230;
      }
    }
LABEL_55:
    if ( !v30 )
      goto LABEL_56;
  }
  v104 = *(_DWORD *)(a1 + 116);
  *(_WORD *)(a1 + 578) |= 4u;
  v104 |= 0x8000u;
  *(_DWORD *)(a1 + 116) = v104;
  if ( (v104 & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v105 = TcpDelayQueue;
    v106 = a1 + 488;
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v25 = (unsigned __int64)v31 << 6;
    v29 = (unsigned __int64)v105 + v25;
    *(_QWORD *)(a1 + 488) = 0LL;
    if ( *(_QWORD *)(v29 + 8) )
    {
      **(_QWORD **)(v29 + 16) = v106;
      v29 = (unsigned __int64)TcpDelayQueue + v25;
    }
    else
    {
      *(_QWORD *)(v29 + 8) = v106;
    }
    v18 = *(_DWORD *)v29 == 0;
    *(_QWORD *)(v29 + 16) = v106;
    if ( v18 )
    {
      v218 = TcpQueryMicrosecondCount(v31, 0LL);
      TcpDeferExecution(v218 / 0x3E8, v31);
      v28 = 2;
    }
  }
  if ( v30 )
  {
    v29 = *(unsigned __int8 *)(a1 + 172);
    if ( (unsigned int)(v30 + v29) <= 0xFF )
      *(_BYTE *)(a1 + 172) = v29 + v30;
    else
      *(_BYTE *)(a1 + 172) = -1;
  }
LABEL_56:
  v38 = *a4;
  v39 = a4[1];
  if ( (*(_BYTE *)(a1 + 569) & 8) != 0 )
  {
    v40 = *(_DWORD *)(a1 + 540);
    *(_BYTE *)(a1 + 530) = 0;
    v29 = *(_QWORD *)(a1 + 56);
    v41 = v39 + v40;
    if ( v39 + v40 != *(_DWORD *)(a1 + 748) )
    {
      if ( !v41 )
        v41 = 1;
      *(_DWORD *)(a1 + 748) = v41;
      v42 = *(_DWORD *)(a1 + 728);
      if ( !v42 || v41 - v42 < 0 )
      {
        v233 = (KSPIN_LOCK *)TcpGetAndWriteLockPartitionAtDpcLevel(v29, &v249, v25);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v233[3]) )
        {
          v219 = v39;
          v220 = v233;
          RtlResumeTimerWheel(v233[3], v219);
        }
        else
        {
          v220 = v233;
        }
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v220[3], a1 + 712) )
          TcpPartitionUpdateNextExpirationTick(v220, *(unsigned int *)(a1 + 728));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
        v28 = 2;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v221 = &TimerTable[48 * v38];
      v222 = *((_WORD *)v221 + 16);
      v223 = v222 ? v222 - 1 : v28;
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v29 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          v262[1] = 0LL;
          v262[0] = a1;
          Template_pqqqxxii(
            (_DWORD)TimerTable,
            48 * v38 + v223,
            (unsigned int)v262,
            a1,
            4,
            v40,
            v38,
            v221[3],
            v221[2],
            TimerTable[48 * v38 + 5 + v223],
            TimerTable[48 * v38 + 8 + v223]);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
    {
      v43 = *(_QWORD *)(a1 + 24);
      v44 = *(_QWORD *)(a1 + 656);
      if ( !v43
        || !v44
        || (v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v43 + 32) != (_DWORD)v29)
        || *(_DWORD *)(v44 + 24) != (_DWORD)v29 )
      {
        v136 = *(_DWORD *)(a1 + 116) | 0x80000;
        *(_DWORD *)(a1 + 116) = v136;
        if ( (v136 & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v137 = (char *)TcpDelayQueue;
          v138 = a1 + 488;
          *(_DWORD *)(a1 + 116) |= 0x2000000u;
          v29 = (unsigned __int64)v38 << 6;
          v139 = &v137[v29];
          *(_QWORD *)(a1 + 488) = 0LL;
          if ( *((_QWORD *)v139 + 1) )
          {
            **((_QWORD **)v139 + 2) = v138;
            v139 = (char *)TcpDelayQueue + v29;
          }
          else
          {
            *((_QWORD *)v139 + 1) = v138;
          }
          v18 = *(_DWORD *)v139 == 0;
          *((_QWORD *)v139 + 2) = v138;
          if ( v18 )
          {
            v224 = TcpQueryMicrosecondCount(v38, 0LL);
            TcpDeferExecution(v224 / 0x3E8, v38);
          }
        }
      }
    }
  }
  else if ( (*(_DWORD *)(a1 + 580) & 0x400) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(a1, 4LL, 4LL);
  }
  *(_DWORD *)(a1 + 580) &= ~0x400u;
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v29 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v261[0] = a1;
        v261[1] = 0LL;
        Template_pqq(
          v29,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)v261,
          a1,
          *((_DWORD *)a2 + 11),
          *((_DWORD *)a2 + 8));
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
  {
    LODWORD(v29) = HIDWORD(KeGetPcr()[1].LockArray);
    v76 = *(_QWORD *)(a1 + 664);
    v77 = *((_DWORD *)a2 + 11);
    v232 = v77;
    v78 = *(_QWORD *)(v76 + 64);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v79 = MEMORY[0xFFFFF78000000008];
      v80 = &TimerTable[48 * v29];
      if ( MEMORY[0xFFFFF78000000008] != v80[3] )
      {
        v80[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v29], MEMORY[0xFFFFF78000000008]);
        v80[3] = v79;
      }
      v81 = v80[2];
      v77 = v232;
    }
    else
    {
      LODWORD(v81) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1, v77);
    }
    TcpBwManageTrackedData(a1, v78, (unsigned int)v81);
    if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
      *(_DWORD *)(*(_QWORD *)(v78 + 32) + 4LL * *(unsigned __int8 *)(v78 + 17)) += v77;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v45 = MEMORY[0xFFFFF78000000008];
    v46 = &TimerTable[48 * *a4];
    if ( MEMORY[0xFFFFF78000000008] != v46[3] )
    {
      v126 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v127 = PerformanceFrequency;
      v128 = *((_WORD *)v46 + 16);
      v129 = ((1000000 * HIDWORD(v126.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + (((1000000 * HIDWORD(v126.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v126.LowPart)
           / PerformanceFrequency.QuadPart;
      if ( v128 )
        v130 = v128 - 1;
      else
        v130 = 2;
      v131 = v130;
      v132 = v46[v130 + 5];
      if ( (__int64)(v132 - v126.QuadPart) > 0 )
        v46[v128 + 5] = v132;
      else
        v46[v128 + 5] = v126.QuadPart;
      if ( (__int64)(v46[v131 + 11] - v129) > 0 )
      {
        v46[v128 + 11] = v46[v131 + 11];
        v129 = v46[v131 + 11];
      }
      else
      {
        v46[v128 + 11] = v129;
      }
      v46[v128 + 8] = v127.QuadPart;
      v46[v128 + 14] = v45;
      v133 = *((_WORD *)v46 + 16) + 1;
      v46[2] = v129;
      v46[3] = v45;
      *((_WORD *)v46 + 16) = v133 % 3;
    }
    v47 = v46[2];
  }
  else
  {
    LODWORD(v47) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v48 = *(_WORD *)(a1 + 552);
  if ( (v48 & 0x200) == 0
    && ((*(_BYTE *)(a1 + 568) & 2) == 0 || (*(_BYTE *)(a1 + 571) & 0x40) != 0)
    && (unsigned int)v47 >= *(_DWORD *)(a1 + 340) )
  {
    if ( TcpRcvWndGlobals )
    {
      v49 = *(_DWORD *)(a1 + 536);
      if ( (0xFFFF << *(_BYTE *)(a1 + 577)) - v49 >= *(_DWORD *)(a1 + 168) )
      {
        if ( (v48 & 0x40) == 0 || (v50 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
          v50 = *(_DWORD *)(a1 + 496);
        v51 = *(unsigned int *)(a1 + 336);
        v52 = v50 >> 3;
        if ( (_DWORD)v51 && *(_DWORD *)(a1 + 316) - (int)v51 > 0 )
        {
          *(_QWORD *)(a1 + 336) = 0LL;
          TcpBeginTcbRcvWndTuning(a1, v51, v52);
        }
        else if ( (unsigned int)v52 >= 0x3E8 )
        {
          *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 316) + ((unsigned int)(3 * v49) >> 2);
          *(_DWORD *)(a1 + 340) = v47 + v52;
        }
      }
    }
  }
LABEL_87:
  *a2 = 0LL;
}
