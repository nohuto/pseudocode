/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C001EA10
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     TcpSetTcbConnectionObject @ 0x1C003A694 (TcpSetTcbConnectionObject.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0061730 (TcpEndTcbRcvWndTuning.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0061814 (TcpTcbStopFineRttEstimation.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0072658 (TcpBeginTcbRcvWndTuning.c)
 *     TcpBwStartInboundEstimation @ 0x1C0072710 (TcpBwStartInboundEstimation.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C0072780 (TcpTcbStartFineRttEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C0072860 (TcpBwStartOutboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00B11E0 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00B1488 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpTcbGetBestRttEstimate @ 0x1C006A7AC (TcpTcbGetBestRttEstimate.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcb @ 0x1C009F85C (TcpComputeRtoTcb.c)
 *     TcpBwFreeBuckets @ 0x1C00B1D08 (TcpBwFreeBuckets.c)
 *     TcpBwInitializeRcvBwBlock @ 0x1C00B2668 (TcpBwInitializeRcvBwBlock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C011A17C (TcpTcbTotalReassembly.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C011AE10 (TcpRecordLimitOnTcbSend.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v2; // si
  PVOID *v4; // rax
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebp
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v24; // rdx
  __int64 v25; // r14
  KSPIN_LOCK *v26; // r15
  KSPIN_LOCK v27; // rbx
  KSPIN_LOCK v28; // rax
  char v29; // cl
  void *v30; // rbx
  unsigned int v31; // eax
  char v32; // al
  _DWORD *v33; // rcx
  __int64 v34; // r15
  KSPIN_LOCK *v35; // r14
  KSPIN_LOCK v36; // rbx
  KSPIN_LOCK v37; // rax
  char v38; // cl
  unsigned int v39; // eax
  unsigned int BestRttEstimate; // r8d
  char v41; // al
  __int16 v42; // cx
  PVOID PoolWithTag; // rax
  LARGE_INTEGER v44; // rax
  LARGE_INTEGER v45; // r9
  LARGE_INTEGER v46; // r8
  unsigned __int16 v47; // dx
  unsigned __int64 v48; // rcx
  unsigned __int16 v49; // ax
  unsigned __int16 v50; // ax
  void *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  int v54; // eax
  _DWORD *v55; // rcx
  _QWORD *v56; // rcx
  void *v57; // rcx
  void *v58; // rcx
  KIRQL v59; // al
  __int64 v60; // rcx
  unsigned int v61; // edx
  __int64 v62; // rcx
  _QWORD *v63; // rcx
  _DWORD *v64; // rcx
  void *v65; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_WORD *)(a1 + 552);
  if ( v2 && !*(_QWORD *)(a1 + 664) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
    *(_QWORD *)(a1 + 664) = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, 0x58uLL);
    else
      *(_WORD *)(a1 + 552) = 0;
  }
  v4 = *(PVOID **)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 1) != 0 )
  {
    if ( !*v4 )
    {
      **(_QWORD **)(a1 + 664) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4E706354u);
      v57 = **(void ***)(a1 + 664);
      if ( v57 )
      {
        memset(v57, 0, 0x48uLL);
        _InterlockedIncrement(&TcpEstatsDataCount);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~1u;
      }
    }
  }
  else if ( v4 && *v4 )
  {
    ExFreePoolWithTag(*v4, 0);
    **(_QWORD **)(a1 + 664) = 0LL;
    _InterlockedDecrement(&TcpEstatsDataCount);
  }
  v5 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v5 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
      v58 = *(void **)(*(_QWORD *)(a1 + 664) + 8LL);
      if ( v58 )
      {
        memset(v58, 0, 0x58uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 48LL) = 3;
        v59 = KfRaiseIrql(2u);
        LODWORD(v60) = HIDWORD(KeGetPcr()[1].LockArray);
        v1 = v59;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 52LL) = TcpQueryMicrosecondCount(v60, 0LL) / 0x3E8uLL;
        TcpRecordLimitOnTcbSend(a1, 0LL);
        KeLowerIrql(v1);
        v61 = *(_DWORD *)(a1 + 192);
        v62 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
        if ( v61 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v62 + 72) = v61;
        else
          *(_DWORD *)(v62 + 68) = v61;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 76LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 80LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~4u;
      }
    }
  }
  else if ( v5 )
  {
    v6 = *(void **)(v5 + 8);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x4E706354u);
      v51 = *(void **)(*(_QWORD *)(a1 + 664) + 16LL);
      if ( v51 )
      {
        memset(v51, 0, 0x90uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 108LL) = -1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 100LL) = -1;
        v54 = TcpComputeRtoTcb(a1, v52, v53);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 128LL) = v54;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 124LL) = v54;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 136LL) = *(_DWORD *)(a1 + 168);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 132LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664)
                                                                                               + 16LL)
                                                                                   + 136LL);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~2u;
      }
    }
  }
  else if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v63 = *(_QWORD **)(*(_QWORD *)(a1 + 664) + 24LL);
      if ( v63 )
      {
        *v63 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) + 4LL) = *(_DWORD *)(a1 + 264)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 664) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~8u;
      }
    }
  }
  else if ( v9 )
  {
    v10 = *(void **)(v9 + 24);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) = 0LL;
    }
  }
  v11 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v11 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v64 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL);
      if ( v64 )
      {
        *v64 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~0x10u;
      }
    }
  }
  else if ( v11 )
  {
    v12 = *(void **)(v11 + 32);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 32LL) = 0LL;
    }
  }
  v13 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v13 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v65 = *(void **)(*(_QWORD *)(a1 + 664) + 40LL);
      if ( v65 )
      {
        memset(v65, 0, 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 4LL) = *(_DWORD *)(a1 + 332);
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 40LL) = *(_DWORD *)(a1 + 332);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 44LL) = *(_DWORD *)(a1 + 332);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~0x20u;
      }
    }
  }
  else if ( v13 )
  {
    v14 = *(void **)(v13 + 40);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) = 0LL;
    }
  }
  v15 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
  {
    v16 = *(_QWORD *)(v15 + 48);
    if ( v16 )
    {
      if ( *(_DWORD *)v16 )
        goto LABEL_30;
      goto LABEL_93;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) = FsbAllocate(TcpFineRttPool);
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
    if ( v16 )
    {
LABEL_93:
      *(_QWORD *)v16 = 0LL;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_DWORD *)(v16 + 24) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 12LL) = -1;
      goto LABEL_30;
    }
    *(_WORD *)(a1 + 552) &= ~0x40u;
  }
  else if ( v15 )
  {
    v33 = *(_DWORD **)(v15 + 48);
    if ( v33 )
      *v33 = 0;
  }
LABEL_30:
  v17 = *(_QWORD *)(a1 + 664);
  v18 = 1000;
  if ( *(char *)(a1 + 552) >= 0 )
  {
    if ( v17 && *(_QWORD *)(v17 + 56) )
    {
      ((void (*)(void))TcpBwFreeBuckets)();
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 664) + 56LL), 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = 0LL;
    }
  }
  else if ( !*(_QWORD *)(v17 + 56) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
    v34 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL);
    if ( v34 )
    {
      *(_DWORD *)(v34 + 40) = 0;
      *(_BYTE *)(v34 + 44) = 0;
      LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
      memset((void *)v34, 0, 0x28uLL);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v35 = &TimerTable[48 * v1];
        v36 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v35[3] )
        {
          v44 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v45 = PerformanceFrequency;
          v46 = v44;
          v47 = *((_WORD *)v35 + 16);
          v48 = (((1000000 * HIDWORD(v44.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v44.LowPart)
              / PerformanceFrequency.QuadPart
              + ((1000000 * HIDWORD(v44.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
          if ( v47 )
            v49 = v47 - 1;
          else
            v49 = 2;
          if ( (__int64)(v35[v49 + 5] - v46.QuadPart) > 0 )
            v35[v47 + 5] = v35[v49 + 5];
          else
            v35[v47 + 5] = v46.QuadPart;
          if ( (__int64)(v35[v49 + 11] - v48) > 0 )
          {
            v35[v47 + 11] = v35[v49 + 11];
            v48 = v35[v49 + 11];
          }
          else
          {
            v35[v47 + 11] = v48;
          }
          v35[v47 + 8] = v45.QuadPart;
          v35[v47 + 14] = v36;
          v50 = *((_WORD *)v35 + 16) + 1;
          v35[2] = v48;
          v35[3] = v36;
          *((_WORD *)v35 + 16) = v50 % 3;
        }
        v37 = v35[2];
      }
      else
      {
        LODWORD(v37) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v38 = TcpBwBucketPoolCount;
      *(_DWORD *)(v34 + 20) = v37;
      *(_BYTE *)(v34 + 16) = v38 - 1;
      if ( !v38 )
        *(_BYTE *)(v34 + 16) = 0;
      v1 = FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v34 + 16) + 8]);
      if ( v1 )
        memset((void *)v1, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v34 + 16)]);
      *(_QWORD *)(v34 + 32) = v1;
      if ( v1 )
      {
        if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0
          || (v39 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
        {
          v39 = *(_DWORD *)(a1 + 496);
        }
        if ( v39 >> 3 > 0x3E8 )
          BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
        else
          BestRttEstimate = 1000;
        *(_DWORD *)(v34 + 24) = BestRttEstimate
                              / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v34 + 16)]
                               - 1);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
        }
        v41 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
        }
        v41 = 0;
      }
      v42 = *(_WORD *)(a1 + 552) & 0xFF7F | ((v41 & 1) << 7);
      *(_WORD *)(a1 + 552) = v42;
      if ( (v42 & 0x80u) == 0 )
      {
        TcpBwFreeBuckets(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL));
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 664) + 56LL), 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = 0LL;
      }
    }
    else
    {
      *(_WORD *)(a1 + 552) &= ~0x80u;
    }
  }
  v19 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
  {
    v24 = *(_QWORD *)(v19 + 64);
    if ( v24 )
    {
      if ( *(_DWORD *)(v24 + 40) )
      {
LABEL_37:
        if ( (*(_BYTE *)(a1 + 553) & 1) == 0 )
        {
          v20 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL);
          if ( v20 )
            goto LABEL_35;
        }
        goto LABEL_38;
      }
      v32 = TcpBwInitializeRcvBwBlock(a1);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) = FsbAllocate(TcpRcvBwPool);
      v25 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL);
      if ( !v25 )
      {
        *(_WORD *)(a1 + 552) &= ~0x100u;
        goto LABEL_37;
      }
      *(_BYTE *)(v25 + 45) &= 0xFCu;
      *(_DWORD *)(v25 + 40) = 0;
      *(_BYTE *)(v25 + 44) = 0;
      *(_DWORD *)(v25 + 48) = 0;
      LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
      memset((void *)v25, 0, 0x28uLL);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v26 = &TimerTable[48 * v1];
        v27 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v26[3] )
        {
          v26[2] = TcpConvertPerformanceCounterToMicroseconds(v26, MEMORY[0xFFFFF78000000008]);
          v26[3] = v27;
        }
        v28 = v26[2];
      }
      else
      {
        LODWORD(v28) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v29 = TcpBwBucketPoolCount;
      *(_DWORD *)(v25 + 20) = v28;
      *(_BYTE *)(v25 + 16) = v29 - 1;
      if ( !v29 )
        *(_BYTE *)(v25 + 16) = 0;
      v30 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v25 + 16) + 8]);
      if ( v30 )
        memset(v30, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v25 + 16)]);
      *(_QWORD *)(v25 + 32) = v30;
      if ( v30 )
      {
        if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0
          || (v31 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
        {
          v31 = *(_DWORD *)(a1 + 496);
        }
        if ( v31 >> 3 > 0x3E8 )
          v18 = TcpTcbGetBestRttEstimate(a1);
        *(_DWORD *)(v25 + 24) = v18
                              / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v25 + 16)]
                               - 1);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
        }
        v32 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
        }
        v32 = 0;
      }
    }
    *(_WORD *)(a1 + 552) = *(_WORD *)(a1 + 552) & 0xFEFF | ((v32 & 1) << 8);
    goto LABEL_37;
  }
  if ( v19 )
  {
    v20 = *(_QWORD *)(v19 + 64);
    if ( v20 )
    {
LABEL_35:
      TcpBwFreeBuckets(v20);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL) = 0;
    }
  }
LABEL_38:
  if ( (*(_WORD *)(a1 + 552) & 0x200) != 0 )
  {
    v55 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
    if ( v55 )
    {
      if ( !*v55 )
        *v55 = *(_DWORD *)(a1 + 536);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL) = FsbAllocate(qword_1C01C6E58);
      v56 = *(_QWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
      if ( v56 )
      {
        *v56 = 0LL;
        v56[1] = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL) = *(_DWORD *)(a1 + 536);
      }
      else
      {
        *(_WORD *)(a1 + 552) &= ~0x200u;
      }
    }
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 664);
    if ( v21 )
    {
      v22 = *(_QWORD **)(v21 + 72);
      if ( v22 )
      {
        *v22 = 0LL;
        v22[1] = 0LL;
      }
    }
  }
  if ( v2 == *(_WORD *)(a1 + 552) )
    return 0LL;
  else
    return 3221225495LL;
}
