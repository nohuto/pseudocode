/*
 * XREFs of KiNormalPriorityReadyScan
 * Callers:
 *     KiRetireDpcList
 * Callees:
 *     EtwTraceAntiStarvationBoost
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiDeferredReadyThread
 *     KiInsertDeferredReadyList
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveThreadFromReadyQueue
 *     KiScanSharedReadyThreads
 *     KiSetPriorityBoost
 *     KiShouldScanLocalReadyQueue
 *     KiShouldScanSharedReadyQueue
 */

unsigned __int8 *__fastcall KiNormalPriorityReadyScan(struct _KPRCB *a1)
{
  struct _KPRCB *v2; // rcx
  __int64 v3; // rdi
  __int64 SharedReadyQueue; // rdx
  unsigned __int8 *result; // rax
  __int64 v6; // rcx
  int v7; // esi
  unsigned int NormalPriorityQueueIndex; // ecx
  int v9; // edx
  int v10; // r12d
  unsigned int v11; // r10d
  unsigned int v12; // esi
  unsigned int v13; // eax
  int v14; // esi
  __int64 v15; // rax
  _LIST_ENTRY *v16; // rdi
  struct _LIST_ENTRY *Flink; // r14
  struct _LIST_ENTRY *v18; // r13
  __int64 p_Blink; // r8
  bool v20; // cl
  __int64 v21; // r9
  int v22; // r15d
  _QWORD *v23; // rsi
  int v24; // ecx
  char v25; // al
  unsigned __int64 v26; // rdx
  unsigned __int64 *v27; // rdx
  int v28; // eax
  _QWORD *v29; // r13
  volatile signed __int32 *v30; // r14
  unsigned __int64 v31; // r12
  char v32; // r15
  bool v33; // zf
  int GuestSchedulerAssistPriority; // eax
  unsigned int v35; // [rsp+30h] [rbp-40h] BYREF
  int v36; // [rsp+38h] [rbp-38h]
  __int64 v37; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-28h]
  int v39; // [rsp+4Ch] [rbp-24h]
  unsigned __int64 v40; // [rsp+50h] [rbp-20h]
  _QWORD *v41; // [rsp+58h] [rbp-18h] BYREF
  __int128 v42; // [rsp+60h] [rbp-10h]
  unsigned __int64 v43; // [rsp+B8h] [rbp+48h] BYREF
  int v44; // [rsp+C0h] [rbp+50h]
  unsigned int v45; // [rsp+C8h] [rbp+58h]

  v37 = 0LL;
  LODWORD(v3) = 1;
  if ( KiShouldScanSharedReadyQueue((__int64)a1) )
  {
    SharedReadyQueue = (__int64)v2->SharedReadyQueue;
    if ( (*(_DWORD *)(SharedReadyQueue + 8) & 0x300) != 0 )
    {
      KiScanSharedReadyThreads(v2, SharedReadyQueue, 1);
    }
  }
  result = (unsigned __int8 *)KiShouldScanLocalReadyQueue((__int64)a1);
  if ( (_DWORD)result )
  {
    KiAcquirePrcbLocksForIsolationUnit(v6, 0, &v37);
    v7 = a1->ReadySummary & 0x300;
    if ( v7 )
    {
      NormalPriorityQueueIndex = a1->NormalPriorityQueueIndex;
      v9 = 16;
      v10 = KiNormalPriorityBoostMaximumThreadReadyCount;
      v42 = 0LL;
      v11 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
      v38 = KiCyclesPerClockQuantum * KiNormalPriorityBoostingPeriodMultiplier;
      v35 = NormalPriorityQueueIndex;
      v41 = 0LL;
      v44 = 16;
      v45 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
      v12 = __ROR4__(v7, NormalPriorityQueueIndex);
      do
      {
        _BitScanForward(&v13, v12);
        LODWORD(v43) = v12 ^ (1 << v13);
        v14 = ((_BYTE)NormalPriorityQueueIndex + (_BYTE)v13) & 0x1F;
        v15 = ((_BYTE)NormalPriorityQueueIndex + (_BYTE)v13) & 0x1F;
        v39 = v14;
        v16 = &a1->DispatcherReadyListHead[v15];
        Flink = a1->DispatcherReadyListHead[v15].Flink;
        do
        {
          v18 = Flink;
          p_Blink = (__int64)&Flink[-14].Blink;
          v20 = 0;
          v40 = (unsigned __int64)&Flink[-14].Blink;
          v21 = (__int64)Flink;
          Flink = Flink->Flink;
          if ( ((__int64)v18[-6].Flink & 0x400000) != 0 )
          {
            GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(p_Blink, 0LL);
            v21 = (__int64)v18;
            v9 = v44;
            v11 = v45;
            v20 = GuestSchedulerAssistPriority != LODWORD(v18[50].Blink);
          }
          v22 = v11 - HIDWORD(v18[13].Blink);
          if ( v22 > 0 || v20 )
          {
            KiRemoveThreadFromReadyQueue((__int64)a1, v21, v14);
            KiInsertDeferredReadyList((__int64 *)&v41, v40);
            v9 = v44;
            v11 = v45;
            if ( v22 > 0 )
            {
              --v10;
            }
          }
          v44 = --v9;
        }
        while ( Flink != v16 && v10 && v9 );
        v12 = v43;
        v36 = v10;
        if ( !(_DWORD)v43 )
        {
          break;
        }
        if ( !v10 )
        {
          break;
        }
        LOBYTE(NormalPriorityQueueIndex) = v35;
      }
      while ( v9 );
      v23 = v41;
      LODWORD(v3) = 1;
      if ( v41 )
      {
        KiReleasePrcbLocksForIsolationUnit(&v37);
        do
        {
          v29 = v23;
          LOBYTE(v43) = 0;
          v30 = (volatile signed __int32 *)v23;
          v35 = 0;
          v31 = (unsigned __int64)(v23 - 27);
          v23 = (_QWORD *)*v23;
          v40 = *(v29 - 18);
          while ( _interlockedbittestandset64(v30 - 38, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v35);
            }
            while ( *((_QWORD *)v30 - 19) );
          }
          v32 = *((_BYTE *)v29 - 21);
          if ( (int)(v45 - *((_DWORD *)v29 + 55)) > 0 && v32 < 11 )
          {
            LOBYTE(v43) = 1;
            KiSetPriorityBoost(0LL, v31, (unsigned __int64 *)0xB, v40, v38);
          }
          v33 = (_BYTE)v43 == 0;
          *((_QWORD *)v30 - 19) = 0LL;
          if ( !v33 && (BYTE8(PerfGlobalGroupMask) & 1) != 0 )
          {
            EtwTraceAntiStarvationBoost(v31, v32, 11);
          }
          KiDeferredReadyThread(a1, v31, 0LL);
        }
        while ( v23 );
        KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, &v37);
        v9 = v44;
        v10 = v36;
      }
      if ( v9 && v10 )
      {
        v24 = 8;
      }
      else
      {
        v28 = v39 + 1;
        if ( (unsigned int)(v39 + 1) > 9 )
        {
          v28 = 8;
        }
        v24 = v28;
      }
      a1->NormalPriorityQueueIndex = v24;
    }
    v25 = v37;
    v26 = v37 & 0xFFFFFFFFFFFFFFFEuLL;
    a1->NormalPriorityReadyScanTick = KiNormalPriorityBoostScanLatencyTicks + SharedUserData.TickCount.LowPart;
    v43 = v26;
    result = (unsigned __int8 *)(v25 & 1);
    if ( !(_DWORD)result )
    {
      v27 = &v43;
      do
      {
LABEL_24:
        v3 = (unsigned int)(v3 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v27[v3] + 48), 0LL);
      }
      while ( (_DWORD)v3 );
      return result;
    }
    if ( (_DWORD)result == 1 )
    {
      result = *(unsigned __int8 **)(v26 + 36632);
      LODWORD(v3) = *result;
      v27 = (unsigned __int64 *)(result + 8);
      if ( (_BYTE)v3 )
      {
        goto LABEL_24;
      }
    }
  }
  return result;
}
