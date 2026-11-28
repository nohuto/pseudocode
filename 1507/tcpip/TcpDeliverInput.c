/*
 * XREFs of TcpDeliverInput @ 0x1C0018F90
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C0018D80 (TcpRequestReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C01220D8 (TcpRestartNormalTcbDelivery.c)
 * Callees:
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0046AB8 (TcpNotifyTcbDelay.c)
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     InetTraceBasicData @ 0x1C006C780 (InetTraceBasicData.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerReschedule @ 0x1C0071EA4 (TcpTimerReschedule.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C009F7B4 (TcpRtbNotifyInputBuffered.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C009FCE8 (NlppIsReachabilityInformationCurrent.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126138 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

void __fastcall TcpDeliverInput(__int64 SpinLock, __int64 a2, char a3, KIRQL a4)
{
  __int64 v4; // r15
  KSPIN_LOCK *v9; // rdi
  KSPIN_LOCK v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  char *v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 *v22; // rcx
  __int64 *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // edx
  int v27; // r9d
  KSPIN_LOCK v28; // rax
  __int64 v29; // r10
  int v30; // r8d
  unsigned int v31; // ecx
  LARGE_INTEGER v32; // rax
  LARGE_INTEGER v33; // r9
  LARGE_INTEGER v34; // r8
  unsigned __int16 v35; // dx
  unsigned __int64 v36; // rcx
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  __int64 v39; // rdx
  char *v40; // rax
  unsigned __int64 v41; // rsi
  _QWORD *v42; // rdi
  _QWORD *v43; // r14
  _QWORD *v44; // rdi
  int v45; // edx
  bool v46; // r13
  _QWORD *v47; // rcx
  __int64 v48; // rcx
  int v49; // eax
  char *v50; // rcx
  PKSPIN_LOCK v51; // rdx
  unsigned __int64 v52; // r9
  char *v53; // rcx
  __int64 v54; // r8
  bool v55; // zf
  KSPIN_LOCK v56; // rdi
  KSPIN_LOCK *v57; // rcx
  unsigned __int64 v58; // rdi
  int v59; // edi
  KSPIN_LOCK *v60; // rcx
  int v61; // edx
  __int16 v62; // ax
  KSPIN_LOCK v63; // rdi
  KSPIN_LOCK *v64; // rcx
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // rdi
  int v67; // edx
  int v68; // r9d
  KSPIN_LOCK v69; // rax
  __int64 v70; // r10
  unsigned int v71; // ecx
  int v72; // edx
  __int64 v73; // rax
  __int64 v74; // rax
  KSPIN_LOCK *v75; // rcx
  __int64 v76; // rcx
  __int64 *v77; // rax
  unsigned int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rax
  _QWORD *v81; // r14
  _QWORD *v82; // rdi
  int v83; // [rsp+28h] [rbp-E0h]
  int v84; // [rsp+40h] [rbp-C8h]
  int v85; // [rsp+48h] [rbp-C0h]
  char v86; // [rsp+78h] [rbp-90h]
  __int64 *v87; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK *v88; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK *v89; // [rsp+88h] [rbp-80h]
  KSPIN_LOCK *v90; // [rsp+88h] [rbp-80h]
  __int64 *v91; // [rsp+88h] [rbp-80h]
  __int64 *v92; // [rsp+90h] [rbp-78h] BYREF
  __int64 v93; // [rsp+98h] [rbp-70h]
  __int64 v94; // [rsp+A0h] [rbp-68h] BYREF
  __int64 *v95; // [rsp+A8h] [rbp-60h]
  __int64 *v96; // [rsp+B0h] [rbp-58h]
  __int64 v97; // [rsp+B8h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v100[2]; // [rsp+E0h] [rbp-28h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v95 = 0LL;
  v86 = 0;
  v93 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = &TimerTable[48 * v4];
    v10 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v32 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v33 = PerformanceFrequency;
      v34 = v32;
      v35 = *((_WORD *)v9 + 16);
      v36 = ((1000000 * HIDWORD(v32.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v32.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v32.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v35 )
        v37 = v35 - 1;
      else
        v37 = 2;
      if ( (__int64)(v9[v37 + 5] - v34.QuadPart) > 0 )
        v9[v35 + 5] = v9[v37 + 5];
      else
        v9[v35 + 5] = v34.QuadPart;
      if ( (__int64)(v9[v37 + 11] - v36) > 0 )
      {
        v9[v35 + 11] = v9[v37 + 11];
        v36 = v9[v37 + 11];
      }
      else
      {
        v9[v35 + 11] = v36;
      }
      v9[v35 + 8] = v33.QuadPart;
      v9[v35 + 14] = v10;
      v38 = *((_WORD *)v9 + 16) + 1;
      v9[2] = v36;
      v9[3] = v10;
      *((_WORD *)v9 + 16) = v38 % 3;
    }
    v11 = v9[2];
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v12 = v11 / 0x3E8;
  if ( a2 == SpinLock + 344 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 0x800000) != 0 )
      goto LABEL_7;
  }
  else if ( (*(_BYTE *)(SpinLock + 119) & 1) != 0 )
  {
    goto LABEL_7;
  }
  v13 = *(_QWORD *)(a2 + 32);
  v14 = *(_QWORD *)(a2 + 24);
  if ( !(v14 + v13) )
    goto LABEL_7;
  v19 = *(_QWORD **)(a2 + 56);
  v94 = *(_QWORD *)(a2 + 48);
  v87 = v19;
  v92 = v19;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v14 )
    goto LABEL_137;
  if ( v13 )
  {
    v86 = 1;
LABEL_137:
    v87 = 0LL;
  }
  if ( TcpDeliverDataToClient((KSPIN_LOCK *)SpinLock, a2, &v94, &v92, v4, v12) )
    goto LABEL_7;
  v21 = v94;
  if ( !v94 )
  {
    v67 = *(_DWORD *)(SpinLock + 116);
    if ( (v67 & 0x18800) == 0x800 )
    {
      v68 = *(_DWORD *)(SpinLock + 332);
      if ( (v67 & 0x800) != 0 )
      {
        v69 = *(_QWORD *)(SpinLock + 448);
        if ( v69 )
          v70 = *(_QWORD *)(v69 + 24);
        else
          LODWORD(v70) = 0;
        v20 = (unsigned int)(*(_DWORD *)(SpinLock + 536) - *(_DWORD *)(SpinLock + 368) - v70);
        v71 = *(_DWORD *)(SpinLock + 536) >> 1;
        if ( v71 >= *(_DWORD *)(SpinLock + 168) )
          v71 = *(_DWORD *)(SpinLock + 168);
        if ( (int)v20 - v68 >= (int)v71 )
          *(_DWORD *)(SpinLock + 332) = v20;
        *(_DWORD *)(SpinLock + 116) = v67 & 0xFFFFF7FF;
      }
      if ( v68 != *(_DWORD *)(SpinLock + 332) )
      {
        *(_DWORD *)(SpinLock + 116) |= 0x8000u;
        TcpTcbDelay(SpinLock, (unsigned int)v4, v20);
      }
    }
    v72 = *(_DWORD *)(SpinLock + 116);
    if ( (v72 & 0x40) == 0 && (*(_WORD *)(SpinLock + 120) & 8) != 0 && !*(_QWORD *)(a2 + 80) )
    {
      if ( (v72 & 0x80u) == 0 )
        TcpAcceptFin((PKSPIN_LOCK)SpinLock);
      if ( !_bittest((const signed __int32 *)(SpinLock + 116), 8u) && (*(_WORD *)(SpinLock + 120) & 2) == 0 )
        TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    }
    goto LABEL_7;
  }
  v22 = 0LL;
  v96 = &v94;
  v23 = v95;
  while ( (*(_DWORD *)(v21 + 136) & 0x10000000) != 0 )
  {
    v22 = (__int64 *)v21;
LABEL_22:
    v21 = *v22;
    v96 = v22;
    if ( !v21 )
    {
      v92 = v22;
      goto LABEL_24;
    }
  }
  if ( !v23 )
    v23 = v22;
  v91 = v23;
  v95 = v23;
  v73 = NetioAllocateAndReferenceCopyNetBufferListEx(v21, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v97 = v73;
  if ( v73 )
  {
    NetioCopyNetBufferListInformation(v73, v21);
    LOWORD(v85) = *(_WORD *)(SpinLock + 114);
    LOWORD(v84) = *(_WORD *)(SpinLock + 112);
    LOWORD(v83) = *(_WORD *)(SpinLock + 586);
    InetTraceBasicData(
      &TcpInetTransport,
      1554LL,
      *(_QWORD *)(SpinLock + 600),
      *(unsigned int *)(*(_QWORD *)(v21 + 8) + 24LL),
      v83,
      **(_QWORD **)(**(_QWORD **)(SpinLock + 24) + 16LL),
      *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
      v84,
      v85);
    v22 = (__int64 *)v97;
    if ( *(int *)(v21 + 136) < 0 )
      *(_DWORD *)(v97 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v97 + 136) &= ~0x80000000;
    v23 = v91;
    *v96 = (__int64)v22;
    *v22 = *(_QWORD *)v21;
    *(_QWORD *)v21 = v93;
    v93 = v21;
    goto LABEL_22;
  }
  *(_WORD *)(SpinLock + 120) &= ~8u;
  if ( *(_QWORD *)(a2 + 32) )
  {
    *v92 = v93;
    if ( *(_QWORD *)(a2 + 24) && (v77 = v87) != 0LL )
    {
      if ( v86 )
        v77 = v91;
      v93 = *v77;
      v92 = v77;
      v22 = v77;
      *v77 = 0LL;
    }
    else
    {
      v22 = 0LL;
      v93 = v94;
      v92 = 0LL;
      v94 = 0LL;
    }
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  else
  {
    v22 = v92;
  }
LABEL_24:
  v24 = v94;
  *(_QWORD *)(a2 + 56) = v22;
  v25 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 48) = v24;
  if ( v25 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v100[0] = SpinLock;
      v100[1] = 0LL;
      Template_ppppqpqqqq(
        v25,
        (unsigned int)&TCP_DELIVERY_ACCEPT,
        (unsigned int)v100,
        SpinLock,
        a2,
        0,
        v25,
        0,
        0,
        0,
        0,
        0,
        *(_DWORD *)(SpinLock + 316));
    }
    TcpRtbNotifyInputBuffered(SpinLock, *(_QWORD *)(a2 + 32), (unsigned int)v4, (unsigned int)v12);
    v76 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) += v76;
    if ( v76 + *(_QWORD *)(a2 + 72) )
      TcpAdvanceTcbRcvWnd(SpinLock, v76 + *(_DWORD *)(a2 + 72));
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( (*(_BYTE *)(SpinLock + 552) & 0x20) != 0 )
    {
      v78 = TcpTotalAvailableTcbInput(SpinLock);
      v79 = *(_QWORD *)(*(_QWORD *)(SpinLock + 664) + 40LL);
      if ( *(_DWORD *)(v79 + 36) < v78 )
        *(_DWORD *)(v79 + 36) = v78;
    }
  }
  v26 = *(_DWORD *)(SpinLock + 116);
  if ( (v26 & 0x18800) == 0x800 )
  {
    v27 = *(_DWORD *)(SpinLock + 332);
    if ( (v26 & 0x800) != 0 )
    {
      v28 = *(_QWORD *)(SpinLock + 448);
      if ( v28 )
        v29 = *(_QWORD *)(v28 + 24);
      else
        LODWORD(v29) = 0;
      v30 = *(_DWORD *)(SpinLock + 536) - *(_DWORD *)(SpinLock + 368) - v29;
      v31 = *(_DWORD *)(SpinLock + 536) >> 1;
      if ( v31 >= *(_DWORD *)(SpinLock + 168) )
        v31 = *(_DWORD *)(SpinLock + 168);
      if ( v30 - v27 >= (int)v31 )
        *(_DWORD *)(SpinLock + 332) = v30;
      *(_DWORD *)(SpinLock + 116) = v26 & 0xFFFFF7FF;
    }
    if ( v27 != *(_DWORD *)(SpinLock + 332) )
    {
      v49 = *(_DWORD *)(SpinLock + 116) | 0x8000;
      *(_DWORD *)(SpinLock + 116) = v49;
      if ( (v49 & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
        v50 = (char *)TcpDelayQueue;
        v51 = (PKSPIN_LOCK)(SpinLock + 488);
        *(_DWORD *)(SpinLock + 116) |= 0x2000000u;
        v52 = (unsigned __int64)(unsigned int)v4 << 6;
        v53 = &v50[v52];
        *(_QWORD *)(SpinLock + 488) = 0LL;
        v54 = (unsigned int)v4;
        if ( *((_QWORD *)v53 + 1) )
        {
          **((_QWORD **)v53 + 2) = v51;
          v53 = (char *)TcpDelayQueue + v52;
        }
        else
        {
          *((_QWORD *)v53 + 1) = v51;
        }
        v55 = *(_DWORD *)v53 == 0;
        *((_QWORD *)v53 + 2) = v51;
        if ( v55 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v56 = MEMORY[0xFFFFF78000000008];
            v57 = &TimerTable[48 * v4];
            v89 = v57;
            if ( MEMORY[0xFFFFF78000000008] != v57[3] )
            {
              v74 = TcpConvertPerformanceCounterToMicroseconds(v57, MEMORY[0xFFFFF78000000008]);
              v57 = v89;
              v54 = (unsigned int)v4;
              v89[2] = v74;
              v89[3] = v56;
            }
            v58 = v57[2];
          }
          else
          {
            v58 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            v54 = (unsigned int)v4;
          }
          v59 = v58 / 0x3E8 + 10;
          if ( !v59 )
            v59 = 1;
          v88 = &TimerTable[48 * v54];
          KeAcquireSpinLockAtDpcLevel(v88);
          v60 = v88;
          if ( (v88[1] & 8) != 0 )
          {
            v61 = *((_DWORD *)v88 + 81);
            if ( !v61 || v59 - v61 < 0 )
            {
              *((_DWORD *)v88 + 81) = v59;
              v62 = *((_WORD *)v88 + 4);
              if ( (v62 & 2) == 0 )
              {
                if ( (v62 & 4) != 0 )
                {
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      11LL,
                      &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                      ((char *)v88 - (char *)TimerTable) / 384,
                      0);
LABEL_166:
                    v60 = v88;
                  }
                }
                else
                {
                  *((_WORD *)v88 + 4) = v62 | 4;
                  LODWORD(v60) = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v63 = MEMORY[0xFFFFF78000000008];
                    v64 = &TimerTable[48 * (_QWORD)v60];
                    v90 = v64;
                    if ( MEMORY[0xFFFFF78000000008] != v64[3] )
                    {
                      v80 = TcpConvertPerformanceCounterToMicroseconds(v64, MEMORY[0xFFFFF78000000008]);
                      v64 = v90;
                      v90[2] = v80;
                      v90[3] = v63;
                    }
                    v65 = v64[2];
                  }
                  else
                  {
                    v65 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v66 = v65 / 0x3E8;
                  *((_DWORD *)v88 + 81) = v66 + 10;
                  if ( (_DWORD)v66 == -10 )
                    *((_DWORD *)v88 + 81) = 1;
                  TcpTimerReschedule(v88, (unsigned int)v66);
                  v60 = v88;
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      10LL,
                      &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                      ((char *)v88 - (char *)TimerTable) / 384,
                      v66);
                    goto LABEL_166;
                  }
                }
              }
            }
          }
          KeReleaseSpinLockFromDpcLevel(v60);
        }
      }
    }
  }
  if ( (*(_DWORD *)(SpinLock + 116) & 0xC0) == 0 && (*(_WORD *)(SpinLock + 120) & 8) != 0 )
    TcpAcceptFin((PKSPIN_LOCK)SpinLock);
LABEL_7:
  if ( a3 && (*(_DWORD *)(SpinLock + 116) & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v40 = (char *)TcpDelayQueue;
    v41 = (unsigned __int64)(unsigned int)v4 << 6;
    if ( *((_BYTE *)TcpDelayQueue + v41 + 56) )
      goto LABEL_12;
    v42 = *(_QWORD **)((char *)TcpDelayQueue + v41 + 8);
    *(_QWORD *)((char *)TcpDelayQueue + v41 + 8) = 0LL;
    *(_QWORD *)&v40[v41 + 16] = 0LL;
    if ( !v42 )
      goto LABEL_58;
    while ( 1 )
    {
      v43 = (_QWORD *)*v42;
      v44 = v42 - 61;
      KeAcquireSpinLockAtDpcLevel(v44);
      *((_DWORD *)v44 + 29) &= ~0x2000000u;
      if ( (v44[15] & 2) != 0 )
      {
LABEL_167:
        KeReleaseSpinLockFromDpcLevel(v44);
        goto LABEL_55;
      }
      if ( (*((_DWORD *)v44 + 29) & 0x80000) != 0
        && (unsigned __int8)NlppIsReachabilityInformationCurrent(v44[3], v44[82]) )
      {
        *((_DWORD *)v44 + 29) &= ~0x80000u;
      }
      v45 = *((_DWORD *)v44 + 29);
      v46 = (v45 & 0x1C2000) != 0 || v45 < 0 && (*((_DWORD *)v44 + 145) & 0x400000) != 0;
      if ( (v44[15] & 0x40) == 0 && (v45 & 0x10000) != 0 )
      {
        TcpQueryMicrosecondCount((unsigned int)v4, 0LL);
        if ( (unsigned __int8)TcpTcbSend(v44) )
        {
          if ( (*((_DWORD *)v44 + 29) & 0x2000) != 0 )
            goto LABEL_130;
          KeReleaseSpinLockFromDpcLevel(v44);
        }
      }
      else if ( (v45 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v44);
      }
      else
      {
        if ( (v45 & 0x20000) == 0 )
        {
          if ( (v45 & 0x2000) != 0 )
            goto LABEL_130;
          v75 = v44;
LABEL_110:
          TcpNotifyTcbDelay(v75);
          goto LABEL_55;
        }
        TcpTcbKeepAliveSend(v44);
      }
      if ( v46 )
      {
        KeAcquireSpinLockAtDpcLevel(v44);
        v75 = v44;
        if ( (v44[15] & 2) != 0 )
          goto LABEL_167;
        if ( (*((_DWORD *)v44 + 29) & 0x2000) != 0 )
        {
LABEL_130:
          TcpInitiateOffload(v44);
          goto LABEL_55;
        }
        goto LABEL_110;
      }
LABEL_55:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v44 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v44 + 60);
        }
        else
        {
          v44[60] = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
      v42 = v43;
      if ( !v43 )
      {
        v40 = (char *)TcpDelayQueue;
LABEL_58:
        v47 = *(_QWORD **)&v40[v41 + 24];
        *(_QWORD *)&v40[v41 + 24] = 0LL;
        *(_QWORD *)&v40[v41 + 32] = 0LL;
        if ( v47 )
        {
          do
          {
            v81 = (_QWORD *)*v47;
            v82 = v47 - 6;
            RtlAcquireScalableWriteLockAtDpcLevel(*(v47 - 6), &LockHandle);
            v55 = *((_BYTE *)v82 + 113) == 0;
            *((_BYTE *)v82 + 112) = 0;
            if ( !v55 )
              TcpCheckSynRcvdLimit(v82, (unsigned int)v12);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v47 = v81;
          }
          while ( v81 );
          v40 = (char *)TcpDelayQueue;
        }
        v48 = *(_QWORD *)&v40[v41 + 40];
        if ( v48 )
        {
          LOBYTE(v39) = 1;
          *(_QWORD *)&v40[v41 + 40] = 0LL;
          *(_QWORD *)&v40[v41 + 48] = 0LL;
          NetioDereferenceNetBufferListChain(v48, v39);
        }
LABEL_12:
        KeLowerIrql(a4);
        goto LABEL_13;
      }
    }
  }
  v15 = (unsigned __int64)(unsigned int)v4 << 6;
  if ( !*(_DWORD *)((char *)TcpDelayQueue + v15) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v17 = (char *)TcpDelayQueue;
    v18 = *(_QWORD *)((char *)TcpDelayQueue + v15 + 40);
    if ( v18 )
    {
      LOBYTE(v16) = 1;
      *(_QWORD *)((char *)TcpDelayQueue + v15 + 40) = 0LL;
      *(_QWORD *)&v17[v15 + 48] = 0LL;
      NetioDereferenceNetBufferListChain(v18, v16);
    }
    goto LABEL_12;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
LABEL_13:
  if ( v93 )
    NetioDereferenceNetBufferListChain(v93, 0LL);
}
