/*
 * XREFs of TcpTcbSend @ 0x1C001AD00
 * Callers:
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C001AB90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C003FEDC (TcpDisconnectTcb.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B2950 (TcpBeginProbeTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpQueryTimerTcb @ 0x1C011ADF0 (TcpQueryTimerTcb.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C011AE10 (TcpRecordLimitOnTcbSend.c)
 *     Template_pqpqqp @ 0x1C011BBAC (Template_pqpqqp.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 *     Template_pzqq @ 0x1C011C2BC (Template_pzqq.c)
 *     Template_qqqqqxxiq @ 0x1C01258B4 (Template_qqqqqxxiq.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

char __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  int v4; // eax
  int v5; // r13d
  __int64 v6; // r9
  PKSPIN_LOCK v7; // rdi
  __int64 v8; // rax
  char v9; // r14
  char v10; // r15
  _DWORD *v11; // rdx
  int v12; // r12d
  unsigned int v13; // esi
  KSPIN_LOCK v14; // rbx
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rdx
  int v19; // ebx
  KSPIN_LOCK v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  bool v23; // zf
  __int64 v24; // r13
  __int16 v25; // r8
  unsigned int v26; // eax
  unsigned int v27; // edx
  char v28; // r10
  unsigned int v29; // edx
  unsigned int v30; // ecx
  int v31; // r9d
  unsigned int v32; // ecx
  unsigned int v33; // esi
  unsigned int v34; // ecx
  unsigned int v35; // esi
  unsigned int v36; // r8d
  int v37; // eax
  int v38; // ecx
  unsigned int v39; // ebx
  int v40; // eax
  KSPIN_LOCK v41; // rsi
  KSPIN_LOCK v42; // r12
  __int16 v43; // r15
  KSPIN_LOCK v44; // r14
  KSPIN_LOCK v45; // rbx
  int v46; // r15d
  __int64 v47; // rdx
  __int16 v48; // ax
  __int16 v49; // ax
  int v50; // edx
  int v51; // eax
  _QWORD *v53; // rax
  __int16 v54; // r12
  __int16 v55; // r13
  char *v56; // r15
  PKSPIN_LOCK v57; // rbx
  int v58; // edx
  _DWORD *v59; // rcx
  int v60; // r12d
  int v61; // ecx
  __int64 v62; // rbx
  KSPIN_LOCK *v63; // r14
  __int64 v64; // rcx
  __int16 v65; // ax
  KSPIN_LOCK v66; // rbx
  KSPIN_LOCK *v67; // r15
  unsigned __int64 v68; // rbx
  unsigned __int64 v69; // rbx
  int v70; // eax
  KSPIN_LOCK v71; // r15
  __int16 v72; // cx
  int v73; // eax
  LARGE_INTEGER v74; // rdx
  LONG v75; // r8d
  int v76; // r9d
  unsigned int v77; // eax
  KSPIN_LOCK v78; // rcx
  int v79; // r10d
  int v80; // ecx
  int v81; // ecx
  int v82; // ecx
  KSPIN_LOCK v83; // rdx
  int v84; // ecx
  __int16 v85; // bx
  __int16 v86; // ax
  int LockArray_high; // ecx
  __int64 v88; // r8
  int v89; // eax
  int TimerTcb; // eax
  char v92; // [rsp+6Ah] [rbp-9Eh]
  __int16 v93; // [rsp+6Ah] [rbp-9Eh]
  unsigned __int8 v96; // [rsp+74h] [rbp-94h] BYREF
  __int16 v97; // [rsp+78h] [rbp-90h] BYREF
  int v98; // [rsp+7Ch] [rbp-8Ch]
  int v99; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK v100; // [rsp+88h] [rbp-80h]
  __int64 QuadPart; // [rsp+90h] [rbp-78h]
  __int64 v102; // [rsp+98h] [rbp-70h]
  int v103; // [rsp+A0h] [rbp-68h] BYREF
  KSPIN_LOCK *v104; // [rsp+A8h] [rbp-60h]
  KSPIN_LOCK v105; // [rsp+B0h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v107[26]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v108[26]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v109[2]; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v110[2]; // [rsp+288h] [rbp+180h] BYREF
  _QWORD v111[2]; // [rsp+298h] [rbp+190h] BYREF
  _QWORD v112[2]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v4 = *((_DWORD *)SpinLock + 29);
  v5 = a4;
  v6 = a3;
  v7 = SpinLock;
  v104 = SpinLock;
  v96 = 0;
  if ( (v4 & 0x400000) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v4 | 0x10000;
    KeReleaseSpinLock(SpinLock, a2);
    return 0;
  }
  while ( 1 )
  {
    v8 = *((int *)v7 + 27);
    *((_DWORD *)v7 + 29) &= ~0x10000u;
    v9 = TcpThFlags[v8];
    v10 = v9 & 1;
    v92 = v9 & 1;
    v11 = (_DWORD *)v7[3];
    v12 = (unsigned __int8)(((v9 & 1) != 0) + ((v9 & 2) != 0));
    v13 = *((_DWORD *)v7 + 32) - *((_DWORD *)v7 + 31);
    v14 = v7[33] + (char)v12;
    v99 = *((_DWORD *)v7 + 32);
    LODWORD(v8) = *((_DWORD *)v7 + 163);
    v98 = v12;
    if ( v11[7] != (_DWORD)v8 || v11[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v11 + 8LL) + 4LL) )
    {
      TcpUpdatePathInfoTcb(v7);
      v6 = a3;
    }
    v15 = (*((_DWORD *)v7 + 29) >> 21) & 1;
    if ( ((*((_DWORD *)v7 + 29) >> 21) & 1) == 0 || *((_DWORD *)v7 + 38) )
    {
      v16 = *((_DWORD *)v7 + 38);
      v17 = *((_DWORD *)v7 + 48);
      if ( v16 < v17 )
        v17 = *((_DWORD *)v7 + 38);
      v18 = v17 - v13;
      v97 = 0;
      if ( (int)v18 <= 0 )
      {
        v24 = 0LL;
        if ( !v16 && (v7[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend(v7, v18, v15, v6);
        goto LABEL_136;
      }
    }
    else
    {
      v18 = 1LL;
      v97 = 0;
    }
    if ( (unsigned int)v18 < v14 - v13 )
    {
      v19 = v18;
      if ( v10 )
        LOBYTE(v12) = v12 - 1;
      v98 = v12;
    }
    else
    {
      v19 = v14 - v13;
    }
    if ( !v19 )
    {
      v24 = 0LL;
      goto LABEL_136;
    }
    if ( v19 < *((_DWORD *)v7 + 42) )
    {
      if ( v7[36] )
        v20 = v7[37];
      else
        LODWORD(v20) = 0;
      if ( v19 < (int)v20 )
      {
        v80 = *((_DWORD *)v7 + 39);
        v18 = (unsigned int)(v80 >> 31);
        if ( v19 < v80 / 2 && !(_DWORD)v15 )
        {
          v24 = 0LL;
          if ( *((int *)v7 + 27) >= 4 )
          {
            *((_DWORD *)v7 + 145) |= 0x100u;
            if ( dword_1C01C00E4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v18 = 4096LL, (*((_WORD *)v7 + 289) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
                {
                  v83 = v7[2];
                  v109[0] = v7;
                  v109[1] = 0LL;
                  Template_pqpqqp(
                    v19,
                    (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                    (unsigned int)v109,
                    (_DWORD)v7,
                    *(_DWORD *)(v83 + 176),
                    v19,
                    *((_DWORD *)v7 + 66),
                    *((_DWORD *)v7 + 48),
                    v80);
                  LODWORD(v6) = a3;
                }
              }
            }
            v81 = *((_DWORD *)v7 + 184);
            v36 = a4;
            if ( !v81 )
              goto LABEL_164;
            v82 = v81 - a4;
            if ( v82 < 0 )
              v82 = 0;
            if ( v82 > *(_DWORD *)(v7[2] + 176) )
            {
LABEL_164:
              TcpStartTimerTcbAndTraceInternal((_DWORD)v7, 129, *(_DWORD *)(v7[2] + 176), a4, v6, 6);
              v36 = a4;
            }
            goto LABEL_50;
          }
LABEL_136:
          v36 = a4;
LABEL_50:
          v39 = a3;
          goto LABEL_51;
        }
      }
    }
    if ( *((int *)v7 + 27) >= 4 )
    {
      *((_DWORD *)v7 + 145) &= ~0x100u;
      if ( ((v7[15] & 0x10) == 0 || !*(_BYTE *)(v7[85] + 34)) && (*((_DWORD *)v7 + 145) & 0xA00) == 0 )
      {
        *((_DWORD *)v7 + 184) = 0;
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_24;
        v21 = (unsigned __int8)TcpipTraceFiltersExist;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v7 + 289) & 0x1000) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
        {
LABEL_21:
          if ( !(_BYTE)v21 || (v21 = 4096LL, (*((_WORD *)v7 + 289) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v110[0] = v7;
              v110[1] = 0LL;
              Template_pzqq(v21, &TCP_SEND_TRANSMITTED, v110, v7);
              LODWORD(v6) = a3;
            }
          }
          goto LABEL_24;
        }
        v111[1] = 0LL;
        v111[0] = v7;
        Template_pqq(
          (unsigned __int8)TcpipTraceFiltersExist,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)v111,
          (_DWORD)v7,
          6,
          0);
        LODWORD(v6) = a3;
      }
      if ( dword_1C01C00E4 != 1 )
        goto LABEL_24;
      v21 = (unsigned __int8)TcpipTraceFiltersExist;
      goto LABEL_21;
    }
LABEL_24:
    v22 = TcpBeginTcbSend((int)v7, 0, (__int64)&v97, (__int64)&v96, v6, v5);
    v23 = *((_DWORD *)v7 + 183) == 0;
    v24 = v22;
    v102 = v22;
    if ( !v23 )
      goto LABEL_136;
    v25 = (*((_WORD *)v7 + 60) >> 14) & 1;
    if ( v25 )
    {
      v27 = *((_DWORD *)v7 + 129);
    }
    else
    {
      LOWORD(v26) = *((_WORD *)v7 + 277);
      v27 = (unsigned int)(*((_DWORD *)v7 + 125) + (*((_DWORD *)v7 + 124) >> 3)) >> 10;
      if ( (_WORD)v26 )
      {
        v26 = (unsigned __int16)v26;
        if ( v27 > (unsigned __int16)v26 )
          v26 = (unsigned int)(*((_DWORD *)v7 + 125) + (*((_DWORD *)v7 + 124) >> 3)) >> 10;
        v27 = v26;
      }
      else
      {
        v76 = *((_DWORD *)v7 + 133) << 8;
        if ( v76 >> 8 == 7 )
          v77 = 300;
        else
          v77 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v76 >> 8));
        if ( v27 <= v77 )
        {
          if ( v76 >> 8 == 7 )
            v27 = 300;
          else
            v27 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v76 >> 8));
        }
      }
    }
    v28 = *((_BYTE *)v7 + 528);
    v29 = v27 << v28;
    if ( (*((_BYTE *)v7 + 571) & 8) != 0 )
    {
      v30 = 1;
      if ( *((_DWORD *)v7 + 124) >> 14 > 1u )
        v30 = *((_DWORD *)v7 + 124) >> 14;
      if ( v30 >= *((unsigned __int16 *)v7 + 280) )
        v30 = *((unsigned __int16 *)v7 + 280);
    }
    else
    {
      v30 = *((unsigned __int16 *)v7 + 280);
    }
    v31 = *((_DWORD *)v7 + 27);
    v32 = v30 + 1;
    if ( v31 >= 4 && v29 < v32 + ((unsigned int)(*((_DWORD *)v7 + 125) + (*((_DWORD *)v7 + 124) >> 3)) >> 10) )
      v29 += v32;
    if ( v29 > 0xEA60 )
      v29 = 60000;
    v33 = *((_DWORD *)v7 + 137);
    if ( v33 - 1 > 0xFFFFFFFD || (v84 = *((_DWORD *)v7 + 131), v33 >= v84 + v29) )
    {
      if ( *((_WORD *)v7 + 277) == 300
        || v31 < 4
        || v25
        || (v34 = *((_DWORD *)v7 + 131), v34 >= 0x49D4)
        || v34 + v29 < 0x49D4 )
      {
        v35 = v29;
      }
      else
      {
        *((_BYTE *)v7 + 564) = v28;
        v35 = 18900 - v34;
      }
    }
    else
    {
      v35 = v33 - v84;
    }
    *((_DWORD *)v7 + 131) += v35;
    v36 = a4;
    v18 = v7[7];
    v37 = a4 + v35;
    if ( a4 + v35 != *((_DWORD *)v7 + 183) )
    {
      if ( !v37 )
        v37 = 1;
      *((_DWORD *)v7 + 183) = v37;
      v38 = *((_DWORD *)v7 + 182);
      if ( !v38 || v37 - v38 < 0 )
      {
        v54 = PartitionMask;
        v55 = v18;
        v56 = (char *)PartitionTable + 120 * (unsigned __int16)(v18 & PartitionMask);
        v57 = *(PKSPIN_LOCK *)v56;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v56, &LockHandle);
        v58 = 0;
        if ( *((int *)v57 + 2) >= 0 )
        {
          v59 = v57 + 8;
          do
          {
            while ( *v59 )
              ;
            ++v58;
            v59 += 16;
          }
          while ( v58 <= *((_DWORD *)v57 + 2) );
        }
        if ( v54 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v85 = PartitionMask;
            v56 = (char *)PartitionTable + 120 * (unsigned __int16)(v55 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v56, &LockHandle);
          }
          while ( v85 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v56 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v56 + 3), a4);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v56 + 3), v7 + 89) )
        {
          v60 = *((_DWORD *)v7 + 182);
          v61 = *((_DWORD *)v56 + 27);
          if ( v60 )
          {
            if ( !v61 || v60 - v61 < 0 )
            {
              *((_DWORD *)v56 + 27) = v60;
              v62 = (v56 - (_BYTE *)PartitionTable) / 120;
              v63 = &TimerTable[48 * ((unsigned int)v62 % KeQueryActiveProcessorCountEx(0xFFFFu))];
              KeAcquireSpinLockAtDpcLevel(v63);
              if ( (v63[1] & 8) != 0 )
              {
                v64 = *((unsigned int *)v63 + 81);
                if ( !(_DWORD)v64 || v60 - (int)v64 < 0 )
                {
                  *((_DWORD *)v63 + 81) = v60;
                  v65 = *((_WORD *)v63 + 4);
                  if ( (v65 & 2) == 0 )
                  {
                    if ( (v65 & 4) != 0 )
                    {
                      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                      {
                        WPP_SF_Dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          11LL,
                          &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                          ((char *)v63 - (char *)TimerTable) / 384,
                          0);
                      }
                    }
                    else
                    {
                      *((_WORD *)v63 + 4) = v65 | 4;
                      LODWORD(v64) = HIDWORD(KeGetPcr()[1].LockArray);
                      if ( (TcpStartedModules & 0x100) != 0 )
                      {
                        v66 = MEMORY[0xFFFFF78000000008];
                        v67 = &TimerTable[48 * v64];
                        if ( MEMORY[0xFFFFF78000000008] != v67[3] )
                        {
                          v67[2] = TcpConvertPerformanceCounterToMicroseconds(
                                     &TimerTable[48 * v64],
                                     MEMORY[0xFFFFF78000000008]);
                          v67[3] = v66;
                        }
                        v68 = v67[2];
                      }
                      else
                      {
                        v68 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                      }
                      v69 = v68 / 0x3E8;
                      *((_DWORD *)v63 + 81) = v69 + 10;
                      if ( (_DWORD)v69 == -10 )
                        *((_DWORD *)v63 + 81) = 1;
                      v70 = *((_DWORD *)v63 + 81);
                      v71 = v63[18];
                      QuadPart = 0LL;
                      if ( v70 )
                      {
                        v72 = *((_WORD *)v63 + 4);
                        if ( (v72 & 1) != 0 )
                          *((_WORD *)v63 + 4) = v72 & 0xFFFE;
                        v73 = v70 - v69;
                        if ( v73 <= 0 )
                          QuadPart = 1LL;
                        else
                          QuadPart = 10000LL * v73;
                        v74.QuadPart = -QuadPart;
                        v23 = (v63[1] & 8) == 0;
                        v63[18] = QuadPart + MEMORY[0xFFFFF78000000008];
                        QuadPart = v74.QuadPart;
                        if ( v23 )
                          v75 = 100;
                        else
                          v75 = 1;
                        KeSetTimerEx((PKTIMER)(v63 + 28), v74, v75, (PKDPC)(v63 + 20));
                      }
                      else
                      {
                        v86 = *((_WORD *)v63 + 4);
                        if ( (v86 & 1) == 0 )
                        {
                          *((_WORD *)v63 + 4) = v86 | 1;
                          KeCancelTimer((PKTIMER)(v63 + 28));
                        }
                      }
                      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
                      {
                        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                        Template_qqqqqxxiq(
                          LockArray_high,
                          ((char *)v63 - (char *)TimerTable) / 384,
                          (*((unsigned __int8 *)v63 + 8) >> 3) & 1,
                          1,
                          LockArray_high,
                          ((char *)v63 - (char *)TimerTable) / 384,
                          v69,
                          *((_DWORD *)v63 + 81),
                          v71,
                          v63[18],
                          QuadPart,
                          (v63[1] & 8) != 0);
                      }
                      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                      {
                        WPP_SF_Dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          10LL,
                          &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                          ((char *)v63 - (char *)TimerTable) / 384,
                          v69);
                      }
                    }
                  }
                }
              }
              KeReleaseSpinLockFromDpcLevel(v63);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v36 = a4;
        v24 = v102;
        v10 = v92;
        LOBYTE(v12) = v98;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
      goto LABEL_50;
    v39 = a3;
    v88 = 48LL * a3;
    v18 = LOWORD(TimerTable[v88 + 4]);
    if ( (_WORD)v18 )
      LOWORD(v18) = v18 - 1;
    else
      v18 = 2LL;
    if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 289) & 0x1000) != 0) )
    {
      v112[1] = 0LL;
      v112[0] = v7;
      Template_pqqqxxii(
        48 * a3,
        48 * a3 + (unsigned __int16)v18,
        (unsigned int)v112,
        (_DWORD)v7,
        0,
        v35,
        a3,
        TimerTable[v88 + 3],
        TimerTable[v88 + 2],
        TimerTable[48 * a3 + 5 + (unsigned __int16)v18],
        TimerTable[48 * a3 + 8 + (unsigned __int16)v18]);
    }
    v36 = a4;
LABEL_51:
    v40 = *((_DWORD *)v7 + 29);
    if ( (v40 & 0x200000) != 0 )
    {
      v23 = (v7[15] & 0x20) == 0;
      *((_DWORD *)v7 + 29) = v40 & 0xFFDFFFFF;
      if ( !v23 )
        ++*((_BYTE *)v7 + 528);
    }
    if ( v10 )
    {
      v78 = v7[59];
      v79 = *(_DWORD *)(v78 + 32);
      if ( v79 )
      {
        v89 = *((_DWORD *)v7 + 145);
        if ( (v89 & 0x800) == 0 )
        {
          *((_DWORD *)v7 + 145) = v89 | 0x800;
          *(_DWORD *)(v78 + 36) = v36 + v79;
          if ( !*((_DWORD *)v7 + 184) || (TimerTcb = TcpQueryTimerTcb(v7, 129LL), TimerTcb > v79) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v7, 129, v79, v36, v39, 5);
        }
      }
    }
    if ( (v7[69] & 4) != 0 )
      TcpRecordLimitOnTcbSend(v7, (unsigned int)(*((_DWORD *)v7 + 32) + (char)v12 - v99));
    if ( !v24 )
    {
      v51 = *((_DWORD *)v7 + 29);
      if ( (v51 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v7);
        return 0;
      }
      if ( (v51 & 0x20000) != 0 )
      {
        TcpTcbKeepAliveSend(v7);
        KeLowerIrql(a2);
        return 0;
      }
LABEL_80:
      KeReleaseSpinLock(v7, a2);
      return 0;
    }
    v41 = v7[82];
    v105 = v41;
    if ( v41 )
      (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(v7[2] + 48) + 152LL))(v41, v18);
    *((_DWORD *)v7 + 29) |= 0x400000u;
    KeReleaseSpinLockFromDpcLevel(v7);
    v42 = v7[3];
    v43 = v97 & 2;
    v44 = v7[2];
    v45 = v7[79];
    LOWORD(v98) = *((_WORD *)v7 + 87);
    v99 = v96;
    v102 = v7[80];
    v93 = v43;
    v100 = v44;
    if ( v42 && v41 && ((v97 & 2) == 0 || (*((_DWORD *)v7 + 145) & 0x80u) != 0) && !*(_QWORD *)(v24 + 168) )
    {
      v46 = EQoSPolicyEpoch;
      if ( (*(_DWORD *)(v45 + 32) & 0x40000000) == 0
        && (*(_DWORD *)(v45 + 248) & 1) == 0
        && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v45 + 384), &v103)
        && *(_DWORD *)(v45 + 376) == v103
        && (v45 == -592LL || *(_DWORD *)(v45 + 612) == v46) )
      {
        memset(v108, 0, sizeof(v108));
        v44 = v100;
        v108[3] = v102;
        LOWORD(v108[7]) = 6;
        v108[2] = v7 + 14;
        HIDWORD(v108[6]) = (unsigned __int16)v98;
        HIDWORD(v108[7]) = v99;
        v108[0] = v24;
        v108[1] = v45;
        v108[4] = v42;
        v108[5] = v41;
        while ( !**(_QWORD **)(v24 + 8) )
        {
          v48 = 16;
          if ( *(_QWORD *)(v24 + 160) )
            v48 = -1;
          LOBYTE(v47) = 1;
          LOWORD(v108[6]) = v48;
          v108[0] = v24;
          v24 = *(_QWORD *)v24;
          *(_QWORD *)v108[0] = 0LL;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v44 + 48) + 24LL))(
            *(_QWORD *)(v44 + 40),
            v47,
            v108);
          if ( !v24 )
            goto LABEL_73;
        }
      }
      else
      {
        v44 = v100;
      }
      v43 = v93;
    }
    memset(&v107[1], 0, 0xC8uLL);
    v107[3] = v102;
    LOWORD(v107[7]) = 6;
    v107[2] = v7 + 14;
    HIDWORD(v107[7]) = v99;
    v107[5] = v41;
    HIDWORD(v107[6]) = (unsigned __int16)v98;
    v107[9] = 0LL;
    HIDWORD(v107[8]) = 0;
    v107[1] = v45;
    v107[4] = v42;
    do
    {
      v53 = (_QWORD *)v24;
      v107[0] = v24;
      if ( *(_QWORD *)(v24 + 160) )
      {
        LOWORD(v107[6]) = -1;
      }
      else
      {
        LOWORD(v107[6]) = 16;
        LOWORD(v107[8]) = v43;
      }
      v24 = *(_QWORD *)v24;
      *v53 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v44 + 48) + 16LL))(*(_QWORD *)(v44 + 40), v107);
    }
    while ( v24 );
    v7 = v104;
    v41 = v105;
LABEL_73:
    if ( v41 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v7[2] + 48) + 160LL))(v41);
    KeAcquireSpinLockAtDpcLevel(v7);
    *((_DWORD *)v7 + 29) &= ~0x400000u;
    v49 = *((_WORD *)v7 + 60);
    v50 = *((_DWORD *)v7 + 29);
    if ( (v49 & 0x40) != 0 )
      break;
    if ( (v49 & 2) != 0 || (v50 & 0x10000) == 0 )
      goto LABEL_80;
    v5 = a4;
    v6 = a3;
  }
  if ( (v50 & 0x1800000) != 0 )
    goto LABEL_80;
  return 1;
}
