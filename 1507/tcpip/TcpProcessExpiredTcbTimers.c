/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C00427C0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpRetransmitTimeout @ 0x1C003FCF0 (TcpRetransmitTimeout.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerReschedule @ 0x1C0071EA4 (TcpTimerReschedule.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     TcpPushRequestReceive @ 0x1C00A2264 (TcpPushRequestReceive.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     TcpConnectTimeout @ 0x1C011D004 (TcpConnectTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C011D2EC (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDisconnectTimeout @ 0x1C011DCA0 (TcpDisconnectTimeout.c)
 *     TcpSwsTimeout @ 0x1C01202AC (TcpSwsTimeout.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C0C8 (TcpTcbReassemblyRateTimeout.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  __int64 v5; // r15
  int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx
  char *v12; // rcx
  char v13; // r13
  int v14; // eax
  int v15; // eax
  int v16; // eax
  bool v17; // sf
  int v18; // eax
  int v19; // eax
  PKSPIN_LOCK v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r12
  unsigned __int64 v29; // rdx
  KSPIN_LOCK v30; // rbx
  KSPIN_LOCK *v31; // rdi
  unsigned __int64 v32; // rbx
  int v33; // ebx
  KSPIN_LOCK *v34; // rdi
  __int64 v35; // rcx
  unsigned __int8 v36; // al
  bool v37; // zf
  char v38; // al
  __int64 v39; // rdx
  __int64 v40; // r12
  unsigned __int64 v41; // r8
  KSPIN_LOCK v42; // rbx
  KSPIN_LOCK *v43; // rdi
  unsigned __int64 v44; // rcx
  int v45; // ecx
  __int64 v46; // rax
  int v47; // ecx
  ADDRESS_FAMILY v48; // bx
  bool v49; // r13
  ADDRESS_FAMILY v50; // r12
  __int64 v51; // rdi
  int v52; // ebx
  UCHAR v53; // al
  __int64 v54; // rdx
  int v55; // ecx
  __int16 v56; // ax
  unsigned __int64 v57; // rbx
  int v58; // eax
  char v59; // [rsp+60h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-61h] BYREF
  _QWORD v61[2]; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v62[2]; // [rsp+90h] [rbp-39h] BYREF
  _QWORD v63[2]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v64[2]; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v65[2]; // [rsp+C0h] [rbp-9h] BYREF
  _QWORD v66[2]; // [rsp+D0h] [rbp+7h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
  v6 = 0;
  if ( *((int *)v2 + 2) >= 0 )
  {
    v7 = v2 + 8;
    do
    {
      while ( *v7 )
        ;
      ++v6;
      v7 += 16;
    }
    while ( v6 <= *((_DWORD *)v2 + 2) );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 24)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( (int)(a2 - *(_DWORD *)(v8 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LODWORD(v46) = HIDWORD(KeGetPcr()[1].LockArray);
      BYTE6(TimerTable[48 * v46 + 47]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v8, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 712;
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 712 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v5 )
      {
        v10 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        *(_DWORD *)(v10 + 116) |= 0x4000000u;
        v13 = 0;
        v59 = 0;
        if ( (*(_DWORD *)(v10 + 116) & 8) != 0 )
        {
          v14 = *(_DWORD *)(v10 + 732);
          if ( v14 && v14 - *(_DWORD *)(v10 + 728) <= 0 )
          {
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v63[0] = v10;
              v63[1] = 0LL;
              Template_pqq((_DWORD)v12, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v63, v10, 0, 0);
            }
            *(_DWORD *)(v10 + 732) = 0;
            if ( !TcpRetransmitTimeout(v10, v11) )
              goto LABEL_23;
            v13 = 1;
            v59 = 1;
          }
          v15 = *(_DWORD *)(v10 + 748);
          if ( v15 && v15 - *(_DWORD *)(v10 + 728) <= 0 )
          {
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v66[0] = v10;
              v66[1] = 0LL;
              Template_pqq((_DWORD)v12, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v66, v10, 4, 0);
            }
            *(_DWORD *)(v10 + 748) = 0;
            v36 = *(_BYTE *)(v10 + 530);
            if ( v36 >= 0xAu )
            {
              if ( dword_1C01C00E4 == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
              {
                v47 = (*(_DWORD *)(v10 + 116) >> 4) & 1;
                if ( v47 )
                  v48 = 23;
                else
                  v48 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 24LL);
                v49 = v47 != 0;
                if ( v47 )
                  v50 = 23;
                else
                  v50 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 24LL);
                v51 = InetFormatSockAddrAtDispatchLevel(
                        *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 24LL),
                        ((*(_DWORD *)(v10 + 116) >> 4) & 1) != 0,
                        1,
                        *(_QWORD *)(*(_QWORD *)(v10 + 24) + 16LL),
                        *(_DWORD *)(*(_QWORD *)(v10 + 24) + 8LL),
                        *(_WORD *)(v10 + 114));
                v61[0] = v10;
                v61[1] = 0LL;
                v52 = SOCKADDR_SIZE(v48);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v10 + 16),
                  v49,
                  **(_QWORD **)(v10 + 24),
                  *(unsigned __int16 *)(v10 + 112));
                v53 = SOCKADDR_SIZE(v50);
                Template_qbqbqqqp(
                  v55,
                  (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
                  (unsigned int)v61,
                  v53,
                  v54,
                  v52,
                  v51,
                  0,
                  0,
                  0,
                  v10);
                v13 = v59;
              }
              *(_DWORD *)(v10 + 116) |= 0x400u;
              TcpAbortTcbDelivery(v10, 3221225653LL);
              goto LABEL_23;
            }
            v37 = v36 == 0xFF;
            v38 = v36 + 1;
            *(_BYTE *)(v10 + 530) = v38;
            if ( v37 )
              *(_BYTE *)(v10 + 530) = v38 - 1;
            *(_DWORD *)(v10 + 116) |= 0x20000u;
            if ( (*(_DWORD *)(v10 + 580) & 0x80u) == 0 )
              *(_DWORD *)(v10 + 116) |= 0x100000u;
            LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (*(_DWORD *)(v10 + 116) & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v10 + 104));
              *(_DWORD *)(v10 + 116) |= 0x2000000u;
              v39 = v10 + 488;
              v40 = (unsigned int)v12;
              v41 = (unsigned __int64)(unsigned int)v12 << 6;
              v12 = (char *)TcpDelayQueue + v41;
              *(_QWORD *)(v10 + 488) = 0LL;
              if ( *((_QWORD *)v12 + 1) )
              {
                **((_QWORD **)v12 + 2) = v39;
                v12 = (char *)TcpDelayQueue + v41;
              }
              else
              {
                *((_QWORD *)v12 + 1) = v39;
              }
              *((_QWORD *)v12 + 2) = v39;
              if ( !*(_DWORD *)v12 )
              {
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v42 = MEMORY[0xFFFFF78000000008];
                  v43 = &TimerTable[48 * v40];
                  if ( MEMORY[0xFFFFF78000000008] != v43[3] )
                  {
                    v43[2] = TcpConvertPerformanceCounterToMicroseconds(
                               &TimerTable[48 * v40],
                               MEMORY[0xFFFFF78000000008]);
                    v43[3] = v42;
                  }
                  v44 = v43[2];
                }
                else
                {
                  v44 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                v45 = v44 / 0x3E8 + 10;
                if ( !v45 )
                  v45 = 1;
                TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[48 * v40], v45);
              }
            }
          }
          v16 = *(_DWORD *)(v10 + 740);
          if ( v16 && v16 - *(_DWORD *)(v10 + 728) <= 0 )
          {
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v65[0] = v10;
              v65[1] = 0LL;
              Template_pqq((_DWORD)v12, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v65, v10, 2, 0);
            }
            *(_DWORD *)(v10 + 740) = 0;
            LODWORD(v12) = *(_DWORD *)(v10 + 316);
            v17 = *(_DWORD *)(v10 + 520) - (int)v12 < 0;
            *(_BYTE *)(v10 + 172) = 0;
            if ( v17 )
            {
              *(_DWORD *)(v10 + 116) |= 0x8000u;
              LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v10 + 116) & 0x2000000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v10 + 104));
                *(_DWORD *)(v10 + 116) |= 0x2000000u;
                v27 = v10 + 488;
                v28 = (unsigned int)v12;
                v29 = (unsigned __int64)(unsigned int)v12 << 6;
                v12 = (char *)TcpDelayQueue + v29;
                *(_QWORD *)(v10 + 488) = 0LL;
                if ( *((_QWORD *)v12 + 1) )
                {
                  **((_QWORD **)v12 + 2) = v27;
                  v12 = (char *)TcpDelayQueue + v29;
                }
                else
                {
                  *((_QWORD *)v12 + 1) = v27;
                }
                *((_QWORD *)v12 + 2) = v27;
                if ( !*(_DWORD *)v12 )
                {
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v30 = MEMORY[0xFFFFF78000000008];
                    v31 = &TimerTable[48 * v28];
                    if ( MEMORY[0xFFFFF78000000008] != v31[3] )
                    {
                      v31[2] = TcpConvertPerformanceCounterToMicroseconds(
                                 &TimerTable[48 * v28],
                                 MEMORY[0xFFFFF78000000008]);
                      v31[3] = v30;
                    }
                    v32 = v31[2];
                  }
                  else
                  {
                    v32 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v33 = v32 / 0x3E8 + 10;
                  if ( !v33 )
                    v33 = 1;
                  v34 = &TimerTable[48 * v28];
                  KeAcquireSpinLockAtDpcLevel(v34);
                  if ( (v34[1] & 8) != 0 )
                  {
                    v35 = *((unsigned int *)v34 + 81);
                    if ( !(_DWORD)v35 || v33 - (int)v35 < 0 )
                    {
                      *((_DWORD *)v34 + 81) = v33;
                      v56 = *((_WORD *)v34 + 4);
                      if ( (v56 & 2) == 0 )
                      {
                        if ( (v56 & 4) != 0 )
                        {
                          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                          {
                            WPP_SF_Dd(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              11LL,
                              &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                              ((char *)v34 - (char *)TimerTable) / 384,
                              0);
                          }
                        }
                        else
                        {
                          *((_WORD *)v34 + 4) = v56 | 4;
                          LODWORD(v35) = HIDWORD(KeGetPcr()[1].LockArray);
                          v57 = TcpQueryMicrosecondCount(v35, 0LL) / 0x3E8uLL;
                          *((_DWORD *)v34 + 81) = v57 + 10;
                          if ( (_DWORD)v57 == -10 )
                            *((_DWORD *)v34 + 81) = 1;
                          TcpTimerReschedule(v34, (unsigned int)v57);
                          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                          {
                            WPP_SF_Dd(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              10LL,
                              &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                              ((char *)v34 - (char *)TimerTable) / 384,
                              v57);
                          }
                        }
                      }
                    }
                  }
                  KeReleaseSpinLockFromDpcLevel(v34);
                }
              }
            }
          }
          v18 = *(_DWORD *)(v10 + 736);
          if ( !v18 || v18 - *(_DWORD *)(v10 + 728) > 0 )
            goto LABEL_22;
          if ( dword_1C01C00E4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v62[0] = v10;
            v62[1] = 0LL;
            Template_pqq((_DWORD)v12, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v62, v10, 1, 0);
          }
          *(_DWORD *)(v10 + 736) = 0;
          if ( *(int *)(v10 + 108) >= 4 )
          {
            if ( (*(_DWORD *)(v10 + 580) & 0x800) == 0 || (unsigned __int8)TcpDisconnectTimeout(v10) )
            {
              if ( (*(_DWORD *)(v10 + 580) & 0x100) != 0 )
                TcpSwsTimeout(v10);
              v58 = *(_DWORD *)(v10 + 580);
              if ( (v58 & 0x200) != 0 )
                *(_DWORD *)(v10 + 580) = v58 & 0xFFFFFDFF;
              if ( (*(_BYTE *)(v10 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v10 + 680) + 34LL) )
                TcpTcbReassemblyRateTimeout(v10);
LABEL_22:
              v19 = *(_DWORD *)(v10 + 744);
              if ( v19 && v19 - *(_DWORD *)(v10 + 728) <= 0 )
              {
                if ( dword_1C01C00E4 == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v64[0] = v10;
                  v64[1] = 0LL;
                  Template_pqq((_DWORD)v12, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v64, v10, 3, 0);
                }
                *(_DWORD *)(v10 + 744) = 0;
                TcpPushRequestReceive((PKSPIN_LOCK)v10);
              }
            }
          }
          else if ( (unsigned __int8)TcpConnectTimeout(v10) )
          {
            goto LABEL_22;
          }
        }
LABEL_23:
        *(_DWORD *)(v10 + 116) &= ~0x4000000u;
        v20 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        v22 = 0LL;
        if ( *((int *)v20 + 2) >= 0 )
        {
          v23 = v20 + 8;
          do
          {
            while ( *v23 )
              ;
            v22 = (unsigned int)(v22 + 1);
            v23 += 16;
          }
          while ( (int)v22 <= *((_DWORD *)v20 + 2) );
        }
        v24 = *(_DWORD *)(v10 + 116);
        if ( (v24 & 4) != 0 )
        {
          if ( (v24 & 0x2000) != 0 && (v24 & 0x47C00000) == 0 )
          {
            LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
            TcpTcbDelay(v10, v22, v21);
          }
          v25 = *(_DWORD *)(v10 + 580);
          if ( (v25 & 0x20) != 0 && v13 && (v25 & 0x40) == 0 )
          {
            *(_DWORD *)(v10 + 580) = v25 | 0x40;
            TcpCountSynRcvdRetryInPartition(a1);
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 24), v10 + 712);
        v26 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
        if ( v26 )
        {
          v5 = v26 - 712;
          _InterlockedIncrement((volatile signed __int32 *)(v26 - 712 + 104));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v10 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 480);
          }
          else
          {
            *(_QWORD *)(v10 + 480) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v10 + 480));
          }
        }
      }
    }
  }
}
