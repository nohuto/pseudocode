/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C00411B0
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0013080 (TcpPreValidatedReceive.c)
 *     TcpExitReceiveDpc @ 0x1C012FBA4 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003E5A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C00426E0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0043270 (TcpTimerMppTimeoutHandler.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0058490 (RtlUpdateNextExpirationTick.c)
 *     InetReleaseWeakReferencePort @ 0x1C005E404 (InetReleaseWeakReferencePort.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     OlmTimeoutHandler @ 0x1C0099800 (OlmTimeoutHandler.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C011F090 (TcpReleaseNextGroupDelayedConnections.c)
 *     OlmQueryDropRate @ 0x1C012472C (OlmQueryDropRate.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C0125144 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C01254D4 (UpdateOffloadPriority.c)
 *     Template_qqqqqxxiq @ 0x1C01258B4 (Template_qqqqqxxiq.c)
 *     Template_qqqqxxq @ 0x1C01259A8 (Template_qqqqxxq.c)
 *     WPP_SF_ddD @ 0x1C0125A78 (WPP_SF_ddD.c)
 *     TcpMppNotifyConsumerStop @ 0x1C01292DC (TcpMppNotifyConsumerStop.c)
 *     TcpWsdEnumerateAllProfileParameters @ 0x1C012AB98 (TcpWsdEnumerateAllProfileParameters.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r15d
  ULONG ActiveProcessorCount; // r13d
  __int64 v6; // r8
  KSPIN_LOCK *v7; // rdi
  KSPIN_LOCK v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r9
  LARGE_INTEGER v11; // r8
  unsigned __int16 v12; // dx
  unsigned __int64 v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // rbx
  int v17; // ecx
  unsigned __int64 v18; // rbx
  int v19; // esi
  __int64 v20; // rdx
  int v21; // ecx
  unsigned int v22; // ecx
  bool v23; // sf
  ULONG v24; // eax
  __int64 v25; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int k; // esi
  int v29; // r8d
  int v30; // edx
  int v31; // r8d
  int m; // esi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v34; // dx
  unsigned int v35; // r12d
  ULONG v36; // r13d
  __int64 v37; // r15
  __int64 v38; // rsi
  int v39; // edx
  _DWORD *v40; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v41; // rsi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v46; // rsi
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v51; // rsi
  __int64 v52; // r12
  char *v53; // r13
  __int64 v54; // rsi
  int v55; // edx
  _DWORD *v56; // rcx
  __int64 IsTimerWheelSuspended; // rax
  _QWORD *v58; // r14
  __int64 v59; // rsi
  int v60; // edx
  _DWORD *v61; // rcx
  __int64 v62; // rax
  int v63; // ecx
  char v64; // al
  int v65; // ecx
  char v66; // si
  __int64 v67; // r14
  unsigned __int16 v68; // cx
  int v69; // edx
  int v70; // eax
  int v71; // ecx
  int v72; // ecx
  int v73; // r8d
  int v74; // edx
  int v75; // r8d
  int v76; // r14d
  int v77; // r13d
  __int64 v78; // r12
  __int64 v79; // rdi
  char *v80; // rsi
  __int64 v81; // r15
  int v82; // edx
  _DWORD *v83; // rcx
  bool v84; // zf
  int NextExpirationTimerWheelTick; // r12d
  int v86; // ecx
  int v87; // r12d
  int v88; // ecx
  int v89; // r12d
  int v90; // ecx
  int v91; // r12d
  int v92; // ecx
  int v93; // eax
  int v94; // esi
  int v95; // ecx
  __int16 v96; // ax
  int v97; // ecx
  volatile signed __int32 *v98; // r10
  __int32 v99; // ecx
  int v100; // eax
  __int32 v101; // ecx
  unsigned int v102; // edx
  unsigned int v103; // eax
  KSPIN_LOCK v104; // rsi
  __int16 v105; // ax
  int v106; // ecx
  LONG v107; // r8d
  LARGE_INTEGER v108; // rdx
  unsigned int v109; // eax
  __int64 v110; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  __int64 v112; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v114; // r14
  int v115; // eax
  PKSPIN_LOCK v116; // rsi
  int v117; // r8d
  _DWORD *v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rsi
  __int64 v121; // r9
  __int64 v122; // r8
  signed __int64 v123; // rcx
  unsigned __int64 v124; // rsi
  KIRQL v125; // r14
  __int64 v126; // r15
  __int64 v127; // r8
  KIRQL v128; // r12
  __int64 v129; // r14
  __int64 v130; // r8
  ULONG v131; // eax
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // r8
  __int64 v135; // r8
  __int32 v136; // eax
  signed __int32 v137; // ecx
  int v138; // eax
  int v139; // edx
  signed __int32 v140; // ecx
  int v141; // edx
  int v142; // edx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rax
  int DropRate; // eax
  int v147; // eax
  int v148; // edx
  int v149; // eax
  int v150; // eax
  unsigned int v151; // ecx
  int v152; // esi
  char *PoolWithTag; // rax
  char *v154; // rsi
  __int32 v155; // edx
  __int64 v156; // rsi
  __int64 v157; // r15
  int v158; // eax
  bool v159; // cl
  __int64 v160; // r14
  __int64 v161; // rcx
  _QWORD *v162; // rax
  __int64 v163; // rax
  __int64 *v164; // rax
  __int64 v165; // rcx
  __int64 v166; // r8
  int v167; // ecx
  int LockArray_high; // ecx
  int v169; // [rsp+20h] [rbp-E0h]
  int v170; // [rsp+60h] [rbp-A0h] BYREF
  int v171; // [rsp+64h] [rbp-9Ch]
  int v172; // [rsp+68h] [rbp-98h] BYREF
  int v173; // [rsp+6Ch] [rbp-94h] BYREF
  signed int v174; // [rsp+70h] [rbp-90h]
  __int64 v175; // [rsp+78h] [rbp-88h]
  __int64 QuadPart; // [rsp+80h] [rbp-80h]
  PVOID v177; // [rsp+88h] [rbp-78h]
  char *v178; // [rsp+90h] [rbp-70h]
  __int64 v179; // [rsp+98h] [rbp-68h]
  unsigned __int64 v180; // [rsp+A0h] [rbp-60h]
  int v181; // [rsp+A8h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+ACh] [rbp-54h] BYREF
  KSPIN_LOCK *v183; // [rsp+B0h] [rbp-50h]
  _PROCESSOR_NUMBER v184; // [rsp+B8h] [rbp-48h] BYREF
  int v185; // [rsp+BCh] [rbp-44h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v187; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v189; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v190; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v191; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v193; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v194[6]; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v196[2]; // [rsp+1A8h] [rbp+A8h] BYREF

  v177 = DeferredContext;
  v170 = 0;
  v4 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = v4;
  v174 = ActiveProcessorCount;
  v173 = 0;
  v172 = 0;
  v185 = 0;
  v7 = &TimerTable[48 * v4];
  v175 = v4;
  v180 = 384LL * v4;
  v183 = v7;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v11 = v9;
      v12 = *((_WORD *)v7 + 16);
      v13 = ((1000000 * HIDWORD(v9.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v9.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v9.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v12 )
        v14 = v12 - 1;
      else
        v14 = 2;
      if ( (__int64)(v7[v14 + 5] - v11.QuadPart) > 0 )
        v7[v12 + 5] = v7[v14 + 5];
      else
        v7[v12 + 5] = v11.QuadPart;
      if ( (__int64)(v7[v14 + 11] - v13) > 0 )
      {
        v7[v12 + 11] = v7[v14 + 11];
        v13 = v7[v14 + 11];
      }
      else
      {
        v7[v12 + 11] = v13;
      }
      v7[v12 + 8] = v10.QuadPart;
      v7[v12 + 14] = v8;
      v15 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v13;
      v7[3] = v8;
      *((_WORD *)v7 + 16) = v15 % 3;
      v6 = v175;
    }
    v16 = v7[2];
  }
  else
  {
    v145 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v6 = v175;
    v16 = v145;
  }
  v17 = *((unsigned __int8 *)v7 + 380);
  v18 = v16 / 0x3E8;
  v19 = v18 - *((_DWORD *)v7 + 80);
  if ( !*((_WORD *)v7 + 190) )
    *((_DWORD *)v7 + 94) = 0;
  v20 = 1LL;
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
  {
    Template_qqqqxxq(v17, 1, v6, 1, v4, v18, *((_DWORD *)v7 + 81), MEMORY[0xFFFFF78000000008], v7[18], v17);
    v6 = v175;
    v20 = 1LL;
  }
  if ( v19 && (int)v18 - *((_DWORD *)v7 + 81) >= 0 )
  {
    v175 = v6 << 6;
    *((_BYTE *)TcpDelayQueue + v175 + 56) = 1;
    if ( *((_DWORD *)v7 + 81) - (int)v18 > 0 )
      goto LABEL_21;
    if ( *((_BYTE *)v7 + 380) == 1 )
    {
      if ( !*((_BYTE *)v7 + 381) && ++*((_DWORD *)v7 + 94) == 5 )
      {
        *((_BYTE *)v7 + 381) = 1;
LABEL_287:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v20, 0LL);
      }
    }
    else if ( *((_BYTE *)v7 + 381) == 1 )
    {
      v84 = (*((_DWORD *)v7 + 94))-- == 1;
      if ( v84 )
      {
        *((_BYTE *)v7 + 381) = 0;
        v20 = 2LL;
        goto LABEL_287;
      }
    }
LABEL_21:
    v7[17] = v7[3];
    *((_DWORD *)v7 + 80) = v18;
    ExGetCurrentProcessorCounts(&v172, &v173, &v185);
    v21 = v173;
    if ( v173 != *((_DWORD *)v7 + 79) )
    {
      *((_DWORD *)v7 + 74) += 100000
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 78) + v173 - *((_DWORD *)v7 + 79) - v172)
                            / (unsigned int)(v173 - *((_DWORD *)v7 + 79))
                            / 0xA
                            - *((_DWORD *)v7 + 74) / 0xAu;
      *((_DWORD *)v7 + 78) = v172;
      *((_DWORD *)v7 + 79) = v173;
      v21 = v173;
    }
    v22 = v21 - *((_DWORD *)v7 + 77);
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 75)) >= 0x3E8 && v22 )
    {
      *((_DWORD *)v7 + 73) = (*((_DWORD *)v7 + 73) + 100 * (v22 + *((_DWORD *)v7 + 76) - v172) / v22) >> 1;
      *((_DWORD *)v7 + 75) = *((_DWORD *)v7 + 80);
      *((_DWORD *)v7 + 76) = v172;
      *((_DWORD *)v7 + 77) = v173;
    }
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 82)) >= 0xA )
    {
      v23 = *((int *)v7 + 91) < 0;
      *((_DWORD *)v7 + 82) = v18;
      if ( v23 )
        ++*((_DWORD *)v7 + 92);
      *((_DWORD *)v7 + 91) = 50;
      _InterlockedIncrement(&dword_1C01C6178);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C01C6178);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v191);
        _InterlockedIncrement(&dword_1C01C6178);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v191);
      }
      v24 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v25 = AfIsnListHead;
      for ( i = v24; (__int64 *)v25 != &AfIsnListHead; v25 = *(_QWORD *)v25 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v25 + 16); j += i )
        {
          v98 = (volatile signed __int32 *)(*(_QWORD *)(v25 + 32) + 12LL * j);
          v99 = _InterlockedExchange(v98 + 1, v18);
          if ( v99 - (int)v18 < 0 )
          {
            v100 = v18 - v99;
            v101 = 5;
            v102 = (unsigned int)(v100 << 9) >> 1;
            v103 = 5 * v100;
            if ( v103 > 5 )
              v101 = v103;
            _InterlockedExchange(v98 + 2, v101);
            _InterlockedExchangeAdd(v98, v102);
          }
        }
      }
      _InterlockedDecrement(&dword_1C01C6178);
    }
    if ( !v4 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v18 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v18 + 500;
          if ( (_DWORD)v18 == -500 )
            SynDropRateNextExpirationTick = 1;
          DropRate = OlmQueryDropRate();
          if ( DropRate >= 0 )
          {
            if ( DropRate <= 0 )
            {
              v150 = 0;
              if ( (unsigned int)SynDropRate > 0x28F )
                v150 = SynDropRate - 655;
              SynDropRate = v150;
            }
            else
            {
              v148 = DropRate / 5;
              v149 = v148;
              if ( v148 < 1 )
                v149 = 1;
              if ( (unsigned int)(SynDropRate + v149) <= 0xFFFF )
              {
                if ( v148 < 1 )
                  v148 = 1;
                SynDropRate += v148;
              }
              else
              {
                SynDropRate = 0xFFFF;
              }
            }
          }
          else
          {
            v147 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v147 = 0xFFFF;
            SynDropRate = v147;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v18 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v18 + 500;
          if ( (_DWORD)v18 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          TcpCancelledConnectionRequestsIndex = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          v151 = TcpCancelledConnectionRequestsIndex;
          v152 = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
          if ( v152 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_d00ebeb01b5b4c400bbaa2e250abdb8f_Traceguids,
                (unsigned int)TcpCancelledConnectionRequestsIndex,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
              v151 = TcpCancelledConnectionRequestsIndex;
            }
            TcpCancelledConnectionRequestsArray[v151] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v152;
            }
            while ( v152 );
            TcpCreateAndConnectTcbRateLimitDepth -= v152;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      v137 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
      if ( v137 && v137 - (int)v18 <= 0 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x53576354u);
        v154 = PoolWithTag;
        if ( PoolWithTag )
        {
          _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, 0);
          memset(PoolWithTag, 0, 0x88uLL);
          v181 = 4;
          *(_OWORD *)(v154 + 8) = *(_OWORD *)TcpWsdCache;
          TcpWsdEnumerateAllProfileParameters(&v181, v154 + 24, v154 + 88, 0LL);
          NetioInsertWorkQueue((char *)TcpWsdCache + 24, v154);
        }
        else
        {
          v155 = v18 + 86400000;
          if ( (_DWORD)v18 == -86400000 )
            v155 = 1;
          _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, v155);
          TcpTimerUpdateNextExpirationTick((__int64)TimerTable, v155);
        }
      }
      if ( dword_1C01C5E70 )
      {
        v138 = dword_1C01C5EB0;
        if ( dword_1C01C5EB0
          || (!KeReadStateEvent(HighNonPagedPoolEvent) ? (v138 = v18, dword_1C01C5EB0 = v18) : (v138 = dword_1C01C5EB0),
              v138) )
        {
          if ( v138 - (int)v18 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C01C5ED0, 1, 0) )
            {
              if ( !++dword_1C01C5ED4 )
                dword_1C01C5ED4 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C01C5E78, &unk_1C01C5EA8);
              dword_1C01C5ED4 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C01C5E6C, 0) )
            {
              dword_1C01C5EB0 = v18 + 250;
              if ( (_DWORD)v18 == -250 )
                dword_1C01C5EB0 = 1;
            }
            else
            {
              dword_1C01C5EB0 = 0;
            }
          }
        }
      }
    }
    for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 120 * k, (unsigned int)v18);
    v29 = *((_DWORD *)v7 + 83);
    if ( !v29 )
      goto LABEL_40;
    v30 = v29 / 1000;
    v31 = 1000 * (v29 / 1000) + 2000;
    if ( 1000 * v30 == -2000 )
      v31 = 1;
    if ( v31 - (int)v18 > 0 )
    {
LABEL_40:
      for ( m = v4; m < (unsigned __int16)PartitionCount; m += ActiveProcessorCount )
        TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 120 * m, (unsigned int)v18);
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v34 = PartitionCount;
      v35 = v4;
      v36 = MaximumProcessorCount;
      if ( v4 < (unsigned __int16)PartitionCount )
      {
        do
        {
          v37 = 120LL * v35;
          v38 = *(_QWORD *)((char *)PartitionTable + v37);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &LockHandle);
          v39 = 0;
          if ( *(int *)(v38 + 8) >= 0 )
          {
            v40 = (_DWORD *)(v38 + 64);
            do
            {
              while ( *v40 )
                ;
              ++v39;
              v40 += 16;
            }
            while ( v39 <= *(_DWORD *)(v38 + 8) );
          }
          v41 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v37 + 8);
          NonEmptyBuckets = v41->NonEmptyBuckets;
          if ( v41->NumEntries > 8 * NonEmptyBuckets )
          {
            while ( RtlExpandHashTable(v41) && v41->NumEntries > 8 * v41->NonEmptyBuckets )
              ;
          }
          else if ( NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41) && v41->NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
              ;
          }
          v43 = v41[3].NonEmptyBuckets;
          if ( v41[3].NumEntries > 8 * v43 )
          {
            while ( RtlExpandHashTable(v41 + 3) && v41[3].NumEntries > 8 * v41[3].NonEmptyBuckets )
              ;
          }
          else if ( v43 < 25 * v41[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 3) && v41[3].NonEmptyBuckets < 25 * v41[3].TableSize / 0x64 )
              ;
          }
          v44 = v41[2].NonEmptyBuckets;
          if ( v41[2].NumEntries > 8 * v44 )
          {
            while ( RtlExpandHashTable(v41 + 2) && v41[2].NumEntries > 8 * v41[2].NonEmptyBuckets )
              ;
          }
          else if ( v44 < 25 * v41[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 2) && v41[2].NonEmptyBuckets < 25 * v41[2].TableSize / 0x64 )
              ;
          }
          v45 = v41[1].NonEmptyBuckets;
          if ( v41[1].NumEntries > 8 * v45 )
          {
            while ( RtlExpandHashTable(v41 + 1) && v41[1].NumEntries > 8 * v41[1].NonEmptyBuckets )
              ;
          }
          else if ( v45 < 25 * v41[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 1) && v41[1].NonEmptyBuckets < 25 * v41[1].TableSize / 0x64 )
              ;
          }
          v46 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v37 + 16);
          v47 = v46->NonEmptyBuckets;
          if ( v46->NumEntries > 8 * v47 )
          {
            while ( RtlExpandHashTable(v46) && v46->NumEntries > 8 * v46->NonEmptyBuckets )
              ;
          }
          else if ( v47 < 25 * v46->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46) && v46->NonEmptyBuckets < 25 * v46->TableSize / 0x64 )
              ;
          }
          v48 = v46[3].NonEmptyBuckets;
          if ( v46[3].NumEntries > 8 * v48 )
          {
            while ( RtlExpandHashTable(v46 + 3) && v46[3].NumEntries > 8 * v46[3].NonEmptyBuckets )
              ;
          }
          else if ( v48 < 25 * v46[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 3) && v46[3].NonEmptyBuckets < 25 * v46[3].TableSize / 0x64 )
              ;
          }
          v49 = v46[2].NonEmptyBuckets;
          if ( v46[2].NumEntries > 8 * v49 )
          {
            while ( RtlExpandHashTable(v46 + 2) && v46[2].NumEntries > 8 * v46[2].NonEmptyBuckets )
              ;
          }
          else if ( v49 < 25 * v46[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 2) && v46[2].NonEmptyBuckets < 25 * v46[2].TableSize / 0x64 )
              ;
          }
          v50 = v46[1].NonEmptyBuckets;
          v51 = v46 + 1;
          if ( v51->NumEntries > 8 * v50 )
          {
            while ( RtlExpandHashTable(v51) && v51->NumEntries > 8 * v51->NonEmptyBuckets )
              ;
          }
          else if ( v50 < 25 * v51->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v51) && v51->NonEmptyBuckets < 25 * v51->TableSize / 0x64 )
              ;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v34 = PartitionCount;
          v35 += v36;
        }
        while ( v35 < (unsigned __int16)PartitionCount );
        v7 = v183;
        v4 = (unsigned int)v177;
      }
      if ( *((_DWORD *)v7 + 87) - (int)v18 <= 0 )
      {
        v171 = v4;
        if ( (int)v4 < v34 )
        {
          v52 = 120LL * (int)v4;
          v179 = v52;
          v187 = 120LL * v174;
          do
          {
            v53 = (char *)PartitionTable + v52;
            v54 = *(_QWORD *)((char *)PartitionTable + v52);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v54, &v190);
            v55 = 0;
            if ( *(int *)(v54 + 8) >= 0 )
            {
              v56 = (_DWORD *)(v54 + 64);
              do
              {
                while ( *v56 )
                  ;
                ++v55;
                v56 += 16;
              }
              while ( v55 <= *(_DWORD *)(v54 + 8) );
            }
            IsTimerWheelSuspended = RtlIsTimerWheelSuspended(*((_QWORD *)v53 + 3) + 1592LL);
            if ( !(_BYTE)IsTimerWheelSuspended )
            {
              v112 = *((_QWORD *)v53 + 3);
              if ( (int)v18 - *(_DWORD *)(v112 + 1596) < 0 )
              {
                LODWORD(IsTimerWheelSuspended) = HIDWORD(KeGetPcr()[1].LockArray);
                BYTE6(TimerTable[48 * IsTimerWheelSuspended + 47]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v112 + 1592, (unsigned int)v18);
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v53 + 3) + 1592LL);
                if ( NextExpiredTimerWheelEntry )
                {
                  do
                  {
                    v114 = NextExpiredTimerWheelEntry - 120;
                    _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 120 + 64));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v190);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v114 + 56));
                    v115 = *(_DWORD *)(v114 + 140);
                    if ( v115 && v115 - *(_DWORD *)(v114 + 136) <= 0 && *(_BYTE *)(v114 + 69) )
                      TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)v114);
                    v116 = *(PKSPIN_LOCK *)v53;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v53, &v190);
                    v117 = 0;
                    if ( *((int *)v116 + 2) >= 0 )
                    {
                      v118 = v116 + 8;
                      do
                      {
                        while ( *v118 )
                          ;
                        ++v117;
                        v118 += 16;
                      }
                      while ( v117 <= *((_DWORD *)v116 + 2) );
                    }
                    RtlReturnTimerWheelEntry(*((_QWORD *)v53 + 3) + 1592LL, v114 + 120);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v114 + 56));
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v114 + 64), 0xFFFFFFFF) == 1 )
                    {
                      if ( *(_BYTE *)(v114 + 70) )
                        InetReleaseWeakReferencePort(v119, *(unsigned __int16 *)(v114 + 74));
                      v120 = *(_QWORD *)(v114 + 48);
                      memset(&v194[1], 0, 0x28uLL);
                      v194[0] = *(_QWORD *)(v120 + 40);
                      v194[3] = *(_QWORD *)(v114 + 80);
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v120 + 48) + 184LL))(v194);
                      v121 = *(_QWORD *)(v114 + 48);
                      v122 = *(_QWORD *)(v121 + 16);
                      v123 = _InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(*(_QWORD *)v122
                                                         + (unsigned int)(*(_DWORD *)(v122 + 16)
                                                                        * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                         % *(_DWORD *)(v122 + 20)))),
                               0xFFFFFFFFFFFFFFFEuLL);
                      if ( (v123 & 1) != 0
                        && !_InterlockedAdd64((volatile signed __int64 *)(v122 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                      {
                        InetCleanupAf(v121);
                      }
                      if ( Microsoft_Windows_Networking_CorrelationEnabled )
                      {
                        v196[0] = v114;
                        v196[1] = 0LL;
                        v169 = 4;
                        EtwEx_tidActivityInfo(v123, &ActivityStop, v196);
                      }
                      FsbFree(v114);
                    }
                    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v53 + 3) + 1592LL);
                  }
                  while ( NextExpiredTimerWheelEntry );
                  v7 = v183;
                  v52 = v179;
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v190);
            v58 = (char *)PartitionTable + v52;
            v178 = (char *)PartitionTable + v52;
            v59 = *(_QWORD *)((char *)PartitionTable + v52);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v59, &v189);
            v60 = 0;
            if ( *(int *)(v59 + 8) >= 0 )
            {
              v61 = (_DWORD *)(v59 + 64);
              do
              {
                while ( *v61 )
                  ;
                ++v60;
                v61 += 16;
              }
              while ( v60 <= *(_DWORD *)(v59 + 8) );
            }
            v62 = RtlIsTimerWheelSuspended(v58[3] + 6312LL);
            if ( !(_BYTE)v62 )
            {
              v143 = v58[3];
              if ( (int)v18 - *(_DWORD *)(v143 + 6316) < 0 )
              {
                LODWORD(v62) = HIDWORD(KeGetPcr()[1].LockArray);
                BYTE6(TimerTable[48 * v62 + 47]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v143 + 6312, (unsigned int)v18);
                v144 = RtlGetNextExpiredTimerWheelEntry(v58[3] + 6312LL);
                if ( v144 )
                {
                  do
                  {
                    v156 = v144 - 136;
                    v157 = *(_QWORD *)(v144 - 136 + 48);
                    _InterlockedIncrement((volatile signed __int32 *)(v157 + 104));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v189);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v157);
                    v158 = *(_DWORD *)(v156 + 156);
                    if ( v158 )
                      v159 = v158 - *(_DWORD *)(v156 + 152) <= 0;
                    else
                      v159 = 0;
                    if ( (*(_DWORD *)(v156 + 80) & 0x800001) == 0 && v159 )
                    {
                      v160 = *(_QWORD *)(v156 + 56);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v160 + 32));
                      if ( (unsigned __int8)UpdateOffloadPriority(v156) )
                      {
                        if ( *(_DWORD *)(v156 + 16) )
                        {
                          v161 = *(_QWORD *)v156;
                          v162 = *(_QWORD **)(v156 + 8);
                          if ( *(_QWORD *)(*(_QWORD *)v156 + 8LL) != v156 || *v162 != v156 )
                            __fastfail(3u);
                          *v162 = v161;
                          *(_QWORD *)(v161 + 8) = v162;
                          --*(_DWORD *)(*(_QWORD *)(v156 + 104) + 16LL);
                          v163 = *(int *)(v156 + 96);
                          *(_QWORD *)(v156 + 104) = 0LL;
                          v164 = (__int64 *)(v160 + 8 * (v163 + 2 * (v163 + 35)));
                          v165 = *v164;
                          *(_QWORD *)v156 = *v164;
                          *(_QWORD *)(v156 + 8) = v164;
                          if ( *(__int64 **)(v165 + 8) != v164 )
                            __fastfail(3u);
                          *(_QWORD *)(v165 + 8) = v156;
                          *v164 = v156;
                          ++*((_DWORD *)v164 + 4);
                          *(_QWORD *)(v156 + 104) = v164;
                        }
                        else
                        {
                          RemoveAndInsertHostPriorityList(v160, v156);
                        }
                      }
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v160 + 32));
                      v58 = v178;
                    }
                    RtlAcquireScalableWriteLockAtDpcLevel(*v58, &v189);
                    RtlReturnTimerWheelEntry(v58[3] + 6312LL, v156 + 136);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v157);
                    TcpDereferenceTcb(v157);
                    v144 = RtlGetNextExpiredTimerWheelEntry(v58[3] + 6312LL);
                  }
                  while ( v144 );
                  v52 = v179;
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v189);
            v52 += v187;
            v171 += v174;
            v179 = v52;
          }
          while ( v171 < (unsigned __int16)PartitionCount );
          v4 = (unsigned int)v177;
        }
        *((_DWORD *)v7 + 87) = v18;
      }
      if ( v4 || TcpLastInputQueueUpdateTick - (int)v18 > 0 )
        goto LABEL_90;
      v124 = 0LL;
      _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
      v125 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01C68B8);
      if ( !KeTestSpinLock(&qword_1C01C68B0) )
      {
        _InterlockedDecrement(dword_1C01C68B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C68B0, &v193);
        _InterlockedIncrement(dword_1C01C68B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v193);
      }
      v126 = qword_1C01C69A8;
      if ( qword_1C01C69A8 )
      {
        v127 = *(_QWORD *)(qword_1C01C69A8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v127
                                          + (unsigned int)(*(_DWORD *)(v127 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v127 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v127 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01C68B8);
      KeLowerIrql(v125);
      v128 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01C68B8);
      if ( !KeTestSpinLock(&qword_1C01C68B0) )
      {
        _InterlockedDecrement(dword_1C01C68B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C68B0, &v195);
        _InterlockedIncrement(dword_1C01C68B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
      }
      v129 = qword_1C01C6A50;
      if ( qword_1C01C6A50 )
      {
        v130 = *(_QWORD *)(qword_1C01C6A50 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v130
                                          + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v130 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v130 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01C68B8);
      KeLowerIrql(v128);
      v131 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v131 )
      {
        v132 = 0LL;
        v133 = v131;
        do
        {
          if ( v126 )
            v124 += *(_QWORD *)(v132 + *(_QWORD *)(v126 + 128) + 56);
          if ( v129 )
            v124 += *(_QWORD *)(v132 + *(_QWORD *)(v129 + 128) + 56);
          v132 += 128LL;
          --v133;
        }
        while ( v133 );
      }
      if ( v126 )
      {
        v134 = *(_QWORD *)(v126 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v134
                                          + (unsigned int)(*(_DWORD *)(v134 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v134 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v134 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v126);
        }
      }
      if ( v129 )
      {
        v135 = *(_QWORD *)(v129 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v135
                                          + (unsigned int)(*(_DWORD *)(v135 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v135 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v135 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v129);
        }
      }
      if ( v124 > qword_1C01C6E48 )
      {
        v136 = 0;
      }
      else
      {
        if ( v124 >= qword_1C01C6E50 )
        {
LABEL_241:
          v4 = (unsigned int)v177;
LABEL_90:
          v63 = *((_DWORD *)v7 + 85);
          if ( v63 && (unsigned int)(v18 - v63) >= 0x64 )
          {
            OlmTimeoutHandler(v4);
            *((_DWORD *)v7 + 85) = v18;
          }
          v64 = TcpTimerMppTimeoutHandler(v7, v4, (unsigned int)v174, (unsigned int)v18, v169);
          v65 = *((_DWORD *)v7 + 88);
          v66 = v64;
          if ( v65 && v65 - (int)v18 <= 0 )
          {
            v166 = HIDWORD(TimerTable[v180 / 8 + 44]);
            LODWORD(TimerTable[v180 / 8 + 44]) = 0;
            TcpMppNotifyConsumerStop(v4, (unsigned int)v18, v166);
          }
          v67 = v175;
          *((_BYTE *)TcpDelayQueue + v175 + 56) = 0;
          TcpFlushDelay(v4, (unsigned int)v18);
          KeAcquireSpinLockAtDpcLevel(v7);
          v68 = *((_WORD *)v7 + 4);
          v69 = 100;
          if ( ((v68 >> 3) & 1) != 0 )
            v69 = 10;
          v171 = v69;
          if ( ((v68 >> 3) & 1) != 0 )
          {
            if ( *((_DWORD *)v7 + 73) >= 0x5Au )
            {
              *((_WORD *)v7 + 4) = v68 & 0xFFF7;
              *((_DWORD *)v7 + 81) = v18 + 100;
              if ( (_DWORD)v18 == -100 )
                *((_DWORD *)v7 + 81) = 1;
            }
          }
          else if ( *((_DWORD *)v7 + 73) <= 0x46u )
          {
            *((_WORD *)v7 + 4) = v68 | 8;
          }
          else
          {
            *((_DWORD *)v7 + 81) = v18 + 100;
            if ( (_DWORD)v18 == -100 )
              *((_DWORD *)v7 + 81) = 1;
            v7[18] = v7[3] + 1000000;
          }
          v70 = *((_DWORD *)v7 + 81);
          if ( v70 && v70 - (int)v18 <= 0 )
          {
            *((_WORD *)v7 + 4) |= 2u;
            *((_DWORD *)v7 + 81) = 0;
            KeReleaseSpinLockFromDpcLevel(v7);
            if ( *(_QWORD *)((char *)TcpDelayQueue + v67 + 40)
              || *(_QWORD *)((char *)TcpDelayQueue + v67 + 8)
              || *(_QWORD *)((char *)TcpDelayQueue + v67 + 24)
              || v66 )
            {
              v72 = v18 + 10;
              if ( (_DWORD)v18 == -10 )
                v72 = 1;
              v170 = v72;
            }
            else
            {
              v72 = v170;
            }
            if ( *((_BYTE *)v7 + 382) )
            {
              *((_BYTE *)v7 + 382) = 0;
              RtlUpdateNextExpirationTick(&v170);
              v72 = v170;
            }
            if ( !v4 )
            {
              v139 = TcpLastInputQueueUpdateTick;
              if ( TcpLastInputQueueUpdateTick )
              {
                if ( TcpLastInputQueueUpdateTick - (int)v18 <= 0 )
                {
                  v139 = v18 + 100;
                  if ( (_DWORD)v18 == -100 )
                    v139 = 1;
                }
                if ( !v72 || v139 - v72 < 0 )
                {
                  v72 = v139;
                  v170 = v139;
                }
              }
              if ( TcpNextQueryCancelConnectionTick && (!v72 || TcpNextQueryCancelConnectionTick - v72 < 0) )
                v170 = TcpNextQueryCancelConnectionTick;
              v140 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
              v141 = v170;
              if ( v140 && (!v170 || v140 - v170 < 0) )
              {
                v141 = v140;
                v170 = v140;
              }
              if ( SynDropRateNextExpirationTick && (!v141 || SynDropRateNextExpirationTick - v141 < 0) )
                v170 = SynDropRateNextExpirationTick;
              if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 86, 0, 0) )
              {
                if ( !*((_DWORD *)v7 + 85) )
                  *((_DWORD *)v7 + 85) = *((_DWORD *)v7 + 80);
                v167 = *((_DWORD *)v7 + 85) + 100;
                if ( *((_DWORD *)v7 + 85) == -100 )
                  v167 = 1;
                v142 = v170;
                if ( !v170 || v167 - v170 < 0 )
                {
                  v142 = v167;
                  v170 = v167;
                }
              }
              else
              {
                v142 = v170;
                if ( *((_DWORD *)v7 + 85) )
                  *((_DWORD *)v7 + 85) = 0;
              }
              if ( dword_1C01C5EB0 && (!v142 || dword_1C01C5EB0 - v142 < 0) )
                v170 = dword_1C01C5EB0;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 84, 0, 0) )
            {
              if ( !*((_DWORD *)v7 + 83) )
                *((_DWORD *)v7 + 83) = *((_DWORD *)v7 + 80);
            }
            else if ( *((_DWORD *)v7 + 83) )
            {
              *((_DWORD *)v7 + 83) = 0;
            }
            v73 = *((_DWORD *)v7 + 83);
            if ( v73 )
            {
              v74 = v73 / 1000;
              v75 = 1000 * (v73 / 1000) + 2000;
              if ( 1000 * v74 == -2000 )
                v75 = 1;
              v76 = v170;
              if ( !v170 || v75 - v170 < 0 )
              {
                v76 = v75;
                v170 = v75;
              }
            }
            else
            {
              v76 = v170;
            }
            v77 = v4;
            if ( (int)v4 < (unsigned __int16)PartitionCount )
            {
              v78 = 120LL * (int)v4;
              v175 = v78;
              v79 = 120LL * v174;
              do
              {
                v80 = (char *)PartitionTable + v78;
                memset(&v188, 0, sizeof(v188));
                v81 = *(_QWORD *)((char *)PartitionTable + v78);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v81, &v188);
                v82 = 0;
                if ( *(int *)(v81 + 8) >= 0 )
                {
                  v83 = (_DWORD *)(v81 + 64);
                  do
                  {
                    while ( *v83 )
                      ;
                    ++v82;
                    v83 += 16;
                  }
                  while ( v82 <= *(_DWORD *)(v81 + 8) );
                  v76 = v170;
                }
                if ( *((_DWORD *)v80 + 27) - (int)v18 <= 0 )
                {
                  v84 = v80[112] == 0;
                  *((_DWORD *)v80 + 27) = 0;
                  if ( v84 )
                  {
                    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v80 + 3));
                    if ( !NextExpirationTimerWheelTick
                      && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v80 + 3)) )
                    {
                      RtlSuspendTimerWheel(*((_QWORD *)v80 + 3));
                    }
                    v86 = *((_DWORD *)v80 + 27);
                    if ( NextExpirationTimerWheelTick && (!v86 || NextExpirationTimerWheelTick - v86 < 0) )
                      *((_DWORD *)v80 + 27) = NextExpirationTimerWheelTick;
                    v87 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v80 + 3) + 1592LL);
                    if ( !v87 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v80 + 3) + 1592LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v80 + 3) + 1592LL);
                    v88 = *((_DWORD *)v80 + 27);
                    if ( v87 && (!v88 || v87 - v88 < 0) )
                      *((_DWORD *)v80 + 27) = v87;
                    v89 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v80 + 3) + 4720LL);
                    if ( !v89 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v80 + 3) + 4720LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v80 + 3) + 4720LL);
                    v90 = *((_DWORD *)v80 + 27);
                    if ( v89 && (!v90 || v89 - v90 < 0) )
                      *((_DWORD *)v80 + 27) = v89;
                    v91 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v80 + 3) + 6312LL);
                    if ( !v91 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v80 + 3) + 6312LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v80 + 3) + 6312LL);
                    v92 = *((_DWORD *)v80 + 27);
                    if ( v91 && (!v92 || v91 - v92 < 0) )
                      *((_DWORD *)v80 + 27) = v91;
                    v93 = *((_DWORD *)v80 + 27);
                    v78 = v175;
                    if ( v93 )
                    {
                      if ( v93 - (int)v18 <= 0 )
                      {
                        *((_DWORD *)v80 + 27) = v18 + 10;
                        if ( (_DWORD)v18 == -10 )
                          *((_DWORD *)v80 + 27) = 1;
                      }
                    }
                  }
                  else
                  {
                    RtlUpdateNextExpirationTick(v80 + 108);
                  }
                }
                v94 = *((_DWORD *)v80 + 27);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
                if ( v94 && (!v76 || v94 - v76 < 0) )
                {
                  v76 = v94;
                  v170 = v94;
                }
                v77 += v174;
                v78 += v79;
                v175 = v78;
              }
              while ( v77 < (unsigned __int16)PartitionCount );
              v7 = v183;
              v4 = (unsigned int)v177;
            }
            v95 = *((_DWORD *)v7 + 88);
            if ( v95 && (!v76 || v95 - v76 < 0) )
              v76 = *((_DWORD *)v7 + 88);
            KeAcquireSpinLockAtDpcLevel(v7);
            v96 = v7[1] & 0xFFFD;
            *((_WORD *)v7 + 4) = v96;
            if ( (v96 & 4) != 0 )
            {
              *((_WORD *)v7 + 4) = v96 & 0xFFFB;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14LL,
                  &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                  v4,
                  v18);
              }
            }
            v97 = *((_DWORD *)v7 + 81);
            if ( v76 && (!v97 || v76 - v97 < 0) )
              *((_DWORD *)v7 + 81) = v76;
            v69 = v171;
          }
          v71 = *((_DWORD *)v7 + 81);
          if ( !v71 || v71 - (int)v18 > v69 )
          {
            v104 = v7[18];
            v105 = *((_WORD *)v7 + 4);
            QuadPart = 0LL;
            if ( v71 )
            {
              if ( (v105 & 1) != 0 )
                *((_WORD *)v7 + 4) = v105 & 0xFFFE;
              v106 = v71 - v18;
              v107 = 1;
              if ( v106 <= 0 )
                QuadPart = 1LL;
              else
                QuadPart = 10000LL * v106;
              v108.QuadPart = -QuadPart;
              v84 = (v7[1] & 8) == 0;
              v7[18] = QuadPart + MEMORY[0xFFFFF78000000008];
              QuadPart = v108.QuadPart;
              if ( v84 )
                v107 = 100;
              KeSetTimerEx((PKTIMER)(v7 + 28), v108, v107, (PKDPC)(v7 + 20));
            }
            else if ( (v105 & 1) == 0 )
            {
              *((_WORD *)v7 + 4) = v105 | 1;
              KeCancelTimer((PKTIMER)(v7 + 28));
            }
            if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x40000) != 0 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              Template_qqqqqxxiq(
                LockArray_high,
                ((char *)v7 - (char *)TimerTable) / 384,
                (*((unsigned __int8 *)v7 + 8) >> 3) & 1,
                1,
                LockArray_high,
                ((char *)v7 - (char *)TimerTable) / 384,
                v18,
                *((_DWORD *)v7 + 81),
                v104,
                v7[18],
                QuadPart,
                (v7[1] & 8) != 0);
            }
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_ddD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15LL,
                &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                v4,
                v18,
                *((_DWORD *)v7 + 81));
            }
          }
          KeReleaseSpinLockFromDpcLevel(v7);
          return;
        }
        v136 = 1;
      }
      _InterlockedExchange(&TcpRcvWndGlobals, v136);
      goto LABEL_241;
    }
    v109 = *((_DWORD *)v7 + 74);
    if ( v109 >= 0x11170 )
    {
      if ( v109 <= 0x15F90 )
        goto LABEL_195;
      KeGetCurrentProcessorNumberEx(&v184);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_195;
      LOBYTE(v110) = 1;
      p_ProcNumber = &v184;
    }
    else
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_195:
        *((_DWORD *)v7 + 83) = v18;
        goto LABEL_40;
      }
      v110 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v110);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_195;
  }
}
