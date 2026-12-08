/*
 * XREFs of KiSwapThread
 * Callers:
 *     KeTerminateThread
 *     KiCommitThreadWait
 *     KiExecuteDpcDelegate
 *     KiInSwapSingleProcess
 * Callees:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiAbReleaseLocksForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiCheckMaxOverQuotaTransition@@YAEPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiRecomputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     __security_check_cookie
 *     DifObjTrkRemoveItem
 *     EtwpCovSampCaptureSample
 *     EtwpLogContextSwapEvent
 *     EtwTraceKernelEvent
 *     EtwWriteEx
 *     ExSaDecodeHandle
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     HvlNotifyLongSpinWait
 *     KeInterlockedSetProcessorAffinityEx
 *     KeYieldProcessorEx
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeliverApc
 *     KiInsertDeferredPreemptionApc
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessScbTracingList
 *     KiProcessThreadWaitList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiResumeThreadCycleAccumulation
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiUpdateThreadHgsFeedback
 *     KiUpdateVPBackingThreadPriority
 *     PsGetThreadServerSilo
 */

__int64 __fastcall KiSwapThread(struct _KTHREAD *a1, struct _KPRCB *a2, void *volatile *a3)
{
  bool v3; // zf
  struct _KPRCB *v4; // r13
  ULONG_PTR v6; // rsi
  __int64 v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int32 v9; // ecx
  __int64 (__fastcall *v10)(__int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r14
  signed __int64 v14; // rdx
  unsigned __int64 v15; // r11
  unsigned __int8 QpcToTscIncrementShift; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  unsigned __int64 StartCyclesQpc; // r8
  unsigned __int128 v21; // rax
  unsigned __int64 v22; // r8
  int v23; // edx
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  char *v25; // rcx
  char *v26; // rax
  int v27; // eax
  unsigned __int64 v28; // rdx
  signed __int8 Size; // bl
  _KPROCESS *Process; // rax
  unsigned int v31; // edx
  unsigned int v32; // ecx
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  PVOID SparePtr; // r8
  _PROC_PERF_DOMAIN *Domain; // rcx
  _PROC_PERF_CONSTRAINT *Constraint; // rax
  unsigned int CurrentFrequencyPercent; // r9d
  unsigned int k; // edx
  __int64 v40; // r9
  _BOOL8 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  volatile unsigned __int8 BamQosLevel; // al
  _BYTE *SchedulerAssist; // rax
  unsigned int CurrentRunTime; // edx
  int v47; // ecx
  __int64 v48; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v50; // r8
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // r12
  int v52; // r14d
  unsigned int ProcessorCount; // r15d
  unsigned int v54; // esi
  _KPRCB *v55; // rbx
  __int64 p_TracingListEntry; // rbx
  _KSCHEDULING_GROUP *volatile v57; // r14
  struct _KSCB *v58; // rsi
  _KTHREAD *NextThread; // rdi
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 v61; // rbx
  unsigned int n; // ecx
  __int64 v63; // rdx
  __int64 v64; // rdx
  _KSCHEDULING_GROUP *volatile v65; // rcx
  _QWORD *m; // rcx
  _QWORD *v67; // r9
  __int64 v68; // r10
  unsigned int v69; // edi
  __int64 v70; // rbx
  unsigned int v71; // r11d
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  unsigned __int32 v74; // ecx
  __int64 (__fastcall *v75)(__int64); // rax
  __int64 v76; // rcx
  struct _KPRCB *v77; // rdi
  unsigned int v78; // r12d
  unsigned __int16 PrcbLockFlags; // cx
  unsigned int Rank; // r13d
  __int16 v81; // r15
  bool v82; // dl
  char v83; // al
  unsigned __int16 v84; // ax
  char v85; // di
  _BYTE *v86; // rax
  __int64 v87; // rdx
  unsigned __int64 *v88; // r8
  unsigned __int8 *v89; // rax
  __int64 v90; // rdx
  unsigned __int64 *v91; // r8
  unsigned int v92; // edi
  PETHREAD v93; // rsi
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 GroupSetMember; // rcx
  _KSCHEDULING_GROUP *volatile v96; // rcx
  char *v97; // rcx
  unsigned __int64 *v98; // r8
  unsigned __int64 v99; // rax
  unsigned __int8 WaitIrql; // r13
  char v101; // r12
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v102; // r8
  __int64 v103; // rbx
  __int64 WaitStatus; // rdi
  unsigned int ii; // ecx
  __int64 v106; // rdx
  __int64 v107; // rdx
  struct AutoBoost::_AB_THREAD_ENTRY *v108; // rdx
  unsigned int v109; // edi
  __int64 v110; // rax
  __int64 v111; // r14
  __int64 v112; // rsi
  _LIST_ENTRY *p_ActiveScbList; // rdx
  struct _LIST_ENTRY *Blink; // r8
  _BYTE *Spare32; // rbx
  unsigned int v116; // esi
  unsigned int v117; // ecx
  PETHREAD v118; // r12
  __int64 v119; // r15
  __int64 v120; // rdi
  char *v121; // r14
  _RTL_BALANCED_NODE *v122; // rax
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v123; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v124; // r9
  _QWORD *v125; // rcx
  volatile signed __int32 *p_Lock; // r14
  char v127; // r12
  unsigned int v128; // r13d
  unsigned int v129; // ebx
  unsigned __int64 v130; // r15
  struct _KPRCB *v131; // r8
  __int64 TimerType; // rax
  unsigned int v133; // esi
  volatile signed __int32 *v134; // rbx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v136; // rax
  __int64 v137; // rdx
  char v138; // cl
  __int64 v139; // r15
  signed __int8 v140; // al
  signed __int8 v141; // tt
  signed __int8 v142; // al
  signed __int8 v143; // tt
  __int64 v144; // r8
  char v145; // cl
  __int64 v146; // r15
  __int64 v147; // rax
  PETHREAD v148; // rcx
  _QWORD *SchedulerSharedSystemSlot; // rcx
  unsigned __int8 *v150; // rax
  __int64 v151; // rdx
  unsigned __int64 *v152; // r8
  signed __int32 v153; // eax
  signed __int32 v154; // ett
  struct _KPRCB *v155; // r8
  __int64 v156; // r13
  unsigned int *p_HighPart; // rcx
  volatile signed __int32 *v158; // rsi
  unsigned int v159; // r12d
  __int64 v160; // rcx
  unsigned __int64 v161; // rcx
  __int64 v162; // r12
  __int64 RelativeWeight; // r8
  unsigned __int64 v164; // rcx
  unsigned __int64 v165; // rdx
  unsigned int v166; // ecx
  volatile signed __int32 *ShareRank; // rax
  unsigned __int32 j; // r8d
  unsigned int v169; // ebx
  unsigned int v170; // r12d
  unsigned __int32 i; // r9d
  struct _KPRCB *v172; // rbx
  struct _KTHREAD *v173; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v174; // r8
  PESILO ThreadServerSilo; // rbx
  PESILO v176; // rax
  _ESERVERSILO_GLOBALS *v177; // rcx
  _EJOB *v178; // rsi
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rdi
  __int64 EtwSiloState; // rdi
  __int64 v181; // r12
  PETHREAD v182; // r15
  char Reserved1; // al
  __int64 v184; // rdi
  __int64 v185; // rax
  unsigned __int64 v186; // r10
  signed __int64 v187; // r11
  int v188; // r9d
  __int64 v189; // rax
  __int64 v190; // r8
  unsigned __int64 v191; // r8
  unsigned int v192; // ebx
  __int64 CounterSafe; // rax
  __int64 v194; // r14
  signed __int64 v195; // rdx
  int v196; // edx
  unsigned __int8 CurrentIrql; // r14
  __int64 v198; // rax
  __int64 v199; // r10
  unsigned __int64 v200; // r9
  int v201; // r14d
  ULONG_PTR v202; // rcx
  __int64 v203; // rdi
  __int64 v204; // rax
  unsigned __int64 v205; // r10
  signed __int64 v206; // r11
  int v207; // r9d
  __int64 v208; // rax
  __int64 v209; // rdx
  __int64 v210; // r8
  unsigned __int64 v211; // r8
  int v213; // r11d
  int v214; // eax
  unsigned int v215; // r8d
  unsigned int v216; // eax
  unsigned int v217; // edx
  unsigned int v218; // r8d
  signed __int32 v219[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned __int8 v220; // [rsp+40h] [rbp-C0h]
  char v221; // [rsp+41h] [rbp-BFh] BYREF
  char v222; // [rsp+42h] [rbp-BEh]
  PETHREAD Thread; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v224; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v225; // [rsp+58h] [rbp-A8h] BYREF
  _KSCHEDULING_GROUP_POLICY v226; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v227; // [rsp+68h] [rbp-98h] BYREF
  struct _KPRCB *v228; // [rsp+70h] [rbp-90h]
  int v229; // [rsp+78h] [rbp-88h] BYREF
  void *volatile *v230; // [rsp+80h] [rbp-80h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_ENTRY UserData; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a2->DeferredReadyListHead.Next == 0LL;
  v4 = a2;
  v230 = a3;
  v228 = a2;
  Thread = a1;
  if ( !v3 )
  {
    KiProcessThreadWaitList(a2, 1, 0, 2);
  }
  KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)a1, (struct _KTHREAD *)a2);
  _disable();
  v4->NestingLevel = 1;
  if ( v4->CycleAccumulationInitialized )
  {
    v6 = HalpPerformanceCounter;
    v7 = 10000000LL;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v8 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v74 = *(_DWORD *)(v6 + 188);
          if ( v74 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0; i < HalpTimerQueryCounterHandlerCount; ++i )
          {
            if ( v6 == qword_140FBC948[2 * i] )
            {
              break;
            }
          }
          if ( i >= HalpTimerQueryCounterHandlerCount
            || v74 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), i, v74) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v75 = (__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v74];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v76 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v76 = *(_QWORD *)(v6 + 72);
        }
        v15 = (((unsigned __int64)v75(v76) * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v194 = *(_QWORD *)(v6 + 208);
          v195 = CounterSafe;
        }
        else
        {
          do
          {
            v194 = *(_QWORD *)(v6 + 208);
            do
            {
              v203 = *(_QWORD *)(v6 + 200);
              v204 = HalpTimerQueryCounterSafe(v6);
              v205 = v204;
              _InterlockedOr(v219, 0);
              v206 = *(_QWORD *)(v6 + 200);
            }
            while ( v203 != v206 );
          }
          while ( v194 != *(_QWORD *)(v6 + 208) );
          v207 = *(_DWORD *)(v6 + 220);
          v208 = v203 ^ v204;
          if ( _bittest64(&v208, (unsigned __int8)(v207 - 1)) )
          {
            v210 = -1LL;
            if ( v207 != 64 )
            {
              v210 = (1LL << v207) - 1;
            }
            v211 = v203 & v210;
            v195 = (v205 | v203 ^ v211) + (1LL << v207);
            if ( v205 >= v211 )
            {
              v195 = v205 | v203 ^ v211;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v195, v206);
          }
          else
          {
            if ( v207 == 64 )
            {
              v209 = -1LL;
            }
            else
            {
              v209 = (1LL << v207) - 1;
            }
            v195 = v205 | v203 & ~v209;
          }
        }
        v15 = HalpTimerScaleCounter(v194 + v195, *(_QWORD *)(v6 + 192), 10000000LL);
      }
    }
    else
    {
      v8 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v9 = *(_DWORD *)(v6 + 188);
          if ( v9 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( j = 0; j < HalpTimerQueryCounterHandlerCount; ++j )
          {
            if ( v6 == qword_140FBC948[2 * j] )
            {
              break;
            }
          }
          if ( j >= HalpTimerQueryCounterHandlerCount
            || v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), j, v9) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v10 = (__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v9];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v11 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v11 = *(_QWORD *)(v6 + 72);
        }
        v12 = v10(v11);
        v13 = *(_QWORD *)(v6 + 208);
        v14 = v12;
      }
      else
      {
        do
        {
          v13 = *(_QWORD *)(v6 + 208);
          do
          {
            v184 = *(_QWORD *)(v6 + 200);
            v185 = HalpTimerQueryCounterSafe(v6);
            v186 = v185;
            _InterlockedOr(v219, 0);
            v187 = *(_QWORD *)(v6 + 200);
          }
          while ( v184 != v187 );
        }
        while ( v13 != *(_QWORD *)(v6 + 208) );
        v188 = *(_DWORD *)(v6 + 220);
        v189 = v184 ^ v185;
        if ( _bittest64(&v189, (unsigned __int8)(v188 - 1)) )
        {
          v190 = -1LL;
          if ( v188 != 64 )
          {
            v190 = (1LL << v188) - 1;
          }
          v191 = v184 & v190;
          v14 = (v186 | v184 ^ v191) + (1LL << v188);
          if ( v186 >= v191 )
          {
            v14 = v186 | v184 ^ v191;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v14, v187);
        }
        else if ( v188 == 64 )
        {
          v14 = v186;
        }
        else
        {
          v14 = v186 | v184 & ~((1LL << v188) - 1);
        }
      }
      v15 = v13 + v14;
    }
    if ( v6 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v7 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v15 = HalpTimerScaleCounter(v15, v8, v7);
    }
    QpcToTscIncrementShift = v4->QpcToTscIncrementShift;
    v17 = v15;
    v227 = 0LL;
    if ( QpcToTscIncrementShift )
    {
      v17 = v15 << QpcToTscIncrementShift;
    }
    v18 = (v17 * (unsigned __int128)v4->QpcToTscIncrement) >> 64;
    v19 = v18 - v4->StartCycles;
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      StartCyclesQpc = v4->StartCyclesQpc;
      v227 = 0LL;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v21 = (StartCyclesQpc << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v22 = v15 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v21 = StartCyclesQpc * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v22 = v15;
      }
      v23 = ((unsigned __int64)((((v22 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                               * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
          - ((unsigned __int64)((*((unsigned __int64 *)&v21 + 1)
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
      if ( v23 )
      {
        if ( (a1->MiscFlags & 0x400) != 0 || ((v15 >> 4) & 0x1F) >= (unsigned int)__popcnt(a1->ModeHistory) )
        {
          v4->KernelTime += v23;
          a1->SchedulerApc.SpareLong0 += v23;
        }
        else
        {
          v4->UserTime += v23;
          a1->UserTime += v23;
        }
        if ( a1 != v4->IdleThread )
        {
          if ( a1->Priority < 16
            && a1->SchedulingGroup
            && (SchedulingGroup = a1->SchedulingGroup) != 0LL
            && (v25 = (char *)SchedulingGroup + v4->ScbOffset) != 0LL
            && a1->Priority < 16
            && (*((_DWORD *)&a1->0 + 1) & 0x200) == 0 )
          {
            v26 = v25;
            while ( (v26[128] & 2) == 0 )
            {
              v26 = (char *)*((_QWORD *)v26 + 55);
              if ( !v26 )
              {
                do
                {
                  v27 = *((_DWORD *)v25 + 35);
                  if ( v27 )
                  {
                    break;
                  }
                  v25 = (char *)*((_QWORD *)v25 + 55);
                }
                while ( v25 );
                if ( v27 )
                {
                  break;
                }
                goto LABEL_35;
              }
            }
          }
          else
          {
LABEL_35:
            if ( a1->Priority >= 8 )
            {
              goto LABEL_37;
            }
          }
          v4->AvailableTime += v23;
        }
      }
    }
  }
  else
  {
    v18 = 0LL;
    v19 = 0LL;
    v15 = 0LL;
  }
LABEL_37:
  v4->StartCyclesQpc = v15;
  v4->StartCycles = v18;
  a1->CycleTime += v19;
  if ( a1 != v4->IdleThread )
  {
    v28 = ((v19 * v4->CpuCycleScalingFactor) >> 16) + a1->CurrentRunTime;
    if ( v28 > 0xFFFFFFFF )
    {
      LODWORD(v28) = -1;
    }
    a1->CurrentRunTime = v28;
  }
  Size = a1->Header.Size;
  if ( (Size & 0xBE) != 0 )
  {
    if ( Size < 0 )
    {
      Process = a1->Process;
      v226.Value = 0;
      v31 = (LODWORD(Process->PerProcessorCycleTimes) >> 13) & 0x3FFFF;
      _BitScanReverse(&v32, v31);
      v33 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)v4->ExSaPageArray + v32 - 2) + 8LL * ((1 << v32) ^ v31) + 8)
                     + 8 * (((unsigned __int64)LODWORD(Process->PerProcessorCycleTimes) >> 4) & 0x1FF));
      *v33 += v19;
      Size &= ~0x80u;
    }
    if ( (Size & 0x10) != 0 )
    {
      v34 = 8LL * (unsigned __int8)a1->Tag + 34568;
      *(_QWORD *)((char *)&v4->MxCsr + v34) += v19;
      Size &= ~0x10u;
    }
    if ( (Size & 0x20) != 0 )
    {
      SparePtr = a1[1].WaitBlock[2].SparePtr;
      if ( SparePtr )
      {
        Domain = v4->PowerState.CheckContext.Domain;
        if ( Domain && (Constraint = v4->PowerState.CheckContext.Constraint) != 0LL )
        {
          CurrentFrequencyPercent = Constraint->CurrentFrequencyPercent;
          if ( CurrentFrequencyPercent == -1 )
          {
            CurrentFrequencyPercent = Constraint->LatestFrequencyPercent;
          }
          else if ( CurrentFrequencyPercent >= Domain->GuaranteedPercent )
          {
            CurrentFrequencyPercent = Domain->GuaranteedPercent;
          }
        }
        else
        {
          CurrentFrequencyPercent = 100;
        }
        for ( k = 0; k < 3; ++k )
        {
          if ( CurrentFrequencyPercent <= v4->PowerState.FrequencyBucketThresholds[k] )
          {
            break;
          }
        }
        v40 = k;
        v41 = v4->PowerState.ArchitecturalEfficiencyClass != 0;
        *((_QWORD *)SparePtr + 2 * v40 + v41) += v19;
        v42 = *((_DWORD *)SparePtr + 48);
        if ( KiTimelineBitmapTime > v42 )
        {
          LODWORD(v224) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v42 >= 0x20 )
          {
            HIDWORD(v224) = 1;
          }
          else
          {
            HIDWORD(v224) = (*((_DWORD *)SparePtr + 49) << (KiTimelineBitmapTime - v42)) | 1;
          }
          *((_QWORD *)SparePtr + 24) = v224;
        }
        else
        {
          v43 = v42 - KiTimelineBitmapTime;
          if ( v43 < 0x20 )
          {
            *((_DWORD *)SparePtr + 49) |= 1 << v43;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          BamQosLevel = a1->BamQosLevel;
          if ( BamQosLevel == 2 || (unsigned __int8)(BamQosLevel - 5) <= 1u )
          {
            *((_QWORD *)SparePtr + 2 * v40 + 1) += v19;
          }
        }
        if ( a1[1].WaitBlock[1].Object )
        {
          *((_QWORD *)SparePtr + 2 * v40 + v41 + 16) += v19;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*((_QWORD *)a1[1].WaitBlock[1].Object + 209) + 8 * (v41 | (2 * v40 + 8))),
            v19);
        }
      }
      Size &= ~0x20u;
    }
    if ( (Size & 0x40) != 0 )
    {
      SchedulerAssist = a1->SchedulerAssist;
      if ( SchedulerAssist )
      {
        SchedulerAssist[64] = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback(v4, (__int64)a1, v19, 1);
    }
    if ( v4->CyclesByThreadType && a1->Process != (_KPROCESS *)&unk_140FCAF40 && a1->BamQosLevel < 7u )
    {
      CurrentRunTime = a1->CurrentRunTime;
      v47 = 0;
      if ( CurrentRunTime <= a1->ExpectedRunTime )
      {
        CurrentRunTime = a1->ExpectedRunTime;
      }
      LOBYTE(v47) = CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v48 = a1->HardwareFeedbackClass + KiHgsPlusConfiguration * (v47 + 2 * (unsigned int)a1->BamQosLevel);
      v4->CyclesByThreadType[v48] += v19;
    }
    if ( (Size & 0xBE) != 0 )
    {
      v65 = a1->SchedulingGroup;
      if ( v65 )
      {
        for ( m = (_QWORD *)((char *)&v65->Policy + v4->ScbOffset); m; m = (_QWORD *)m[55] )
        {
          *m += v19;
        }
      }
      if ( (a1->Header.Size & 8) != 0
        && a1->Process != (_KPROCESS *)&unk_140FCAF40
        && (a1->Affinity->Bitmap[v4->SchedulerSubNode->Affinity.Group] & v4->SchedulerSubNode->Affinity.Mask) != v4->SchedulerSubNode->Affinity.Mask )
      {
        v4->AffinitizedCycles += v19;
      }
      v67 = a1->WaitBlock[0].SparePtr;
      if ( v67 )
      {
        v68 = v67[4];
        if ( v68 )
        {
          v69 = KiHwCountersCount;
          v70 = 1LL;
          v71 = 0;
          if ( KiHwCountersCount )
          {
            do
            {
              if ( (v68 & v70) != 0 )
              {
                v72 = __readpmc(KiHwCounters[v71]);
                v73 = 3LL * v71;
                v67[v73 + 7] += (unsigned int)(v72 - LODWORD(v67[3 * v71 + 6]));
                v67[v73 + 6] = v72;
              }
              v70 *= 2LL;
              ++v71;
            }
            while ( v71 < v69 );
            v4 = v228;
          }
        }
      }
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v50 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( v50 )
  {
    _m_prefetchw(v50);
    v153 = *v50;
    do
    {
      v154 = v153;
      v153 = _InterlockedCompareExchange(v50, v153 & 0xFFDFFFFF, v153);
    }
    while ( v154 != v153 );
    if ( (v153 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  a1->ExpectedRunTime = (a1->CurrentRunTime >> 1) + (a1->ExpectedRunTime >> 1);
  a1->CurrentRunTime = 0;
  CoreControlBlock = v4->CoreControlBlock;
  v52 = 0;
  v227 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  ProcessorCount = CoreControlBlock->ProcessorCount;
  v224 = v227;
  if ( (_BYTE)ProcessorCount )
  {
    while ( 1 )
    {
      v54 = 0;
      v55 = CoreControlBlock->Prcbs[v52];
LABEL_79:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&v55->PrcbLock, 0LL) )
      {
        break;
      }
      if ( ++v52 >= ProcessorCount )
      {
        goto LABEL_81;
      }
    }
    while ( 1 )
    {
      if ( (++v54 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_98:
          HvlNotifyLongSpinWait(v54);
          goto LABEL_87;
        }
        for ( n = 0; n < (unsigned int)KeNumberProcessors_0; ++n )
        {
          v63 = KiProcessorBlock[n];
          if ( (*(_BYTE *)(v63 + 35) & 1) != 0 )
          {
            v64 = *(_QWORD *)(v63 + 36728);
            if ( !v64 || !*(_BYTE *)(v64 + 65) || !*(_BYTE *)(v64 + 64) )
            {
              goto LABEL_98;
            }
          }
        }
      }
      _mm_pause();
LABEL_87:
      if ( !v55->PrcbLock )
      {
        goto LABEL_79;
      }
    }
  }
LABEL_81:
  p_TracingListEntry = 0LL;
  v225 = 0LL;
  v57 = Thread->SchedulingGroup;
  if ( v57 )
  {
    v58 = (struct _KSCB *)((char *)v57 + v4->ScbOffset);
    if ( v58 )
    {
      v77 = v228;
      v78 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      v225 = v78;
      while ( 1 )
      {
        PrcbLockFlags = v58->PrcbLockFlags;
        Rank = v58->Rank;
        v81 = PrcbLockFlags & 2;
        if ( (PrcbLockFlags & 4) != 0 )
        {
          if ( KiCheckMaxOverQuotaTransition(v58, v57) )
          {
            if ( (*(_BYTE *)&v58->0 & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue(v77, v58, 1);
            }
          }
          else if ( v58->GenerationCycles >= v58->RankCycleTarget && (*(_BYTE *)&v58->0 & 2) == 0 )
          {
            KiRecomputeGroupSchedulingRank(v57, v58, v77);
          }
        }
        else
        {
          if ( (PrcbLockFlags & 0x12) != 0 )
          {
            v82 = 0;
          }
          else
          {
            v161 = v58->LastReportedCycles - v58->GenerationCycles;
            v58->LastReportedCycles = v58->GenerationCycles;
            v162 = v161 + _InterlockedExchangeAdd64(&v57->MaxQuotaTracker.CyclesRemaining, v161);
            if ( v57->NotificationCycles > 0
              && (__int64)(v161 + _InterlockedExchangeAdd64(&v57->NotificationCycles, v161)) <= 0 )
            {
              v202 = _InterlockedExchange64((volatile __int64 *)&v57->NotificationDpc, 0LL);
              if ( v202 )
              {
                KiInsertQueueDpc(v202, 0LL, 0LL, 0LL, 0);
              }
            }
            PrcbLockFlags = v58->PrcbLockFlags;
            v82 = v162 <= 0;
            if ( (PrcbLockFlags & 0x80u) == 0 || v58->GenerationCycles <= v58->MaxQuotaCycleTarget )
            {
              if ( v162 <= 0 )
              {
                PrcbLockFlags |= 2u;
                v58->PrcbLockFlags = PrcbLockFlags;
              }
              v78 = v225;
            }
            else
            {
              v78 = v225;
              PrcbLockFlags |= 2u;
              v58->PrcbLockFlags = PrcbLockFlags;
              v82 = 1;
            }
          }
          if ( (PrcbLockFlags & 0x24) != 0 || v58->GenerationCycles < v58->MinQuotaCycleTarget )
          {
            v83 = 0;
          }
          else
          {
            PrcbLockFlags |= 4u;
            v83 = 1;
            v58->PrcbLockFlags = PrcbLockFlags;
          }
          if ( (PrcbLockFlags & 0x20) == 0 && v83 || (PrcbLockFlags & 0x10) == 0 && v82 )
          {
            v58->PrcbLockFlags = PrcbLockFlags | 4;
            RelativeWeight = v57->RelativeWeight;
            v164 = (unsigned __int64)(KiCycleDivisorLongTerm * RelativeWeight) >> 7;
            v165 = v58->LongTermCycles % v164;
            v166 = v58->LongTermCycles / v164 + 1;
            ShareRank = (volatile signed __int32 *)v58->ShareRank;
            v58->Rank = v166;
            if ( ShareRank )
            {
              _InterlockedAdd(ShareRank, v166);
            }
            v58->RankCycleTarget = v58->MinQuotaCycleTarget
                                 + ((unsigned __int64)(KiCycleDivisorShortTerm * RelativeWeight) >> 7);
            KiCheckForEffectivePriorityChange(v77, (union _KISOLATION_UNIT_LOCK_HANDLE *)v165, v58);
          }
          v84 = v58->PrcbLockFlags;
          if ( (v84 & 1) != 0 )
          {
            if ( (v84 & 2) != 0 )
            {
              KiRemoveSchedulingGroupQueue(v77, v58, 1);
            }
            else
            {
              KiResortScbQueue(v77, v58, 1);
            }
          }
          if ( (*(_BYTE *)&v58->0 & 4) != 0 && !v77->GroupSchedulingOverQuota )
          {
            KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)KiGroupSchedulingOverQuotaMask, v77->Number);
            v3 = KiClockTimerPerCpuTickScheduling == 0;
            v77->GroupSchedulingOverQuota = 1;
            if ( !v3 )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 15 )
              {
                __writecr8(0xFuLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v196) = 15;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v196);
              }
              v77->ClockTimerState.ClockTimerEntries[4].TypeFlags &= ~2u;
              if ( (unsigned int)dword_140E06F48 > 5 )
              {
                v229 = 4;
                v221 = 0;
                UserData.TreeNode.ParentValue = (unsigned __int64)&v229;
                UserData.WaiterTree.Root = (_RTL_BALANCED_NODE *)1;
                UserData.OwnerTree.Min = (_RTL_BALANCED_NODE *)&v221;
                UserData.LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)off_140E06F50;
                EventDescriptor.Keyword = 0LL;
                UserData.OwnerTree.Root = (_RTL_BALANCED_NODE *)4;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData.EntryFlags = *(unsigned __int16 *)off_140E06F50;
                UserData.TreeNode.Children[0] = (_RTL_BALANCED_NODE *)&dword_14004A70C;
                UserData.SpareFlags = 2;
                UserData.TreeNode.Children[1] = (_RTL_BALANCED_NODE *)0x100000043LL;
                v226.Value = v78;
                EtwWriteEx(qword_140E06F68, &EventDescriptor, 0LL, 0, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
            }
          }
        }
        if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0
          && (Rank != v58->Rank || (v81 != 0) != ((v58->PrcbLockFlags >> 1) & 1)) )
        {
          v58->PrcbLockFlags |= 0x100u;
          v58->TracingListEntry.Next = (struct _SINGLE_LIST_ENTRY *)p_TracingListEntry;
          p_TracingListEntry = (__int64)&v58->TracingListEntry;
        }
        v58 = v58->Parent;
        if ( !v58 )
        {
          break;
        }
        v57 = (_KSCHEDULING_GROUP *volatile)((char *)v58 - v77->ScbOffset);
      }
      v85 = v227;
      v4 = v228;
      v225 = p_TracingListEntry;
      if ( p_TracingListEntry )
      {
        v227 = (unsigned __int64)v228 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v85 & 1) != 0 )
        {
          v86 = *(_BYTE **)(((unsigned __int64)v228 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
          LODWORD(v87) = (unsigned __int8)*v86;
          v88 = (unsigned __int64 *)(v86 + 8);
          if ( !*v86 )
          {
LABEL_137:
            v224 = 0LL;
            KiProcessScbTracingList(v4, &v225);
            KiAcquirePrcbLocksForIsolationUnit(v4, 1, &v224);
            goto LABEL_83;
          }
        }
        else
        {
          v88 = &v227;
          LODWORD(v87) = 1;
        }
        do
        {
          v87 = (unsigned int)(v87 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v88[v87] + 48), 0LL);
        }
        while ( (_DWORD)v87 );
        goto LABEL_137;
      }
    }
  }
LABEL_83:
  NextThread = KiSearchForNewThread(v4, 0, (__int64 *)&v224);
  IsEnabledNoReportingNoInline = Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline();
  if ( NextThread == v4->IdleThread )
  {
    if ( IsEnabledNoReportingNoInline )
    {
      if ( KeHeteroSystemVirtual || !KeHeteroSystem || v4->IdleSchedule )
      {
        goto LABEL_84;
      }
      v227 = v224 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v224 & 1) != 0 )
      {
        if ( (v224 & 1) == 1 )
        {
          v89 = *(unsigned __int8 **)((v224 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
          LODWORD(v90) = *v89;
          v91 = (unsigned __int64 *)(v89 + 8);
        }
        else
        {
          v91 = 0LL;
          LODWORD(v90) = 0;
        }
        if ( !(_DWORD)v90 )
        {
          goto LABEL_152;
        }
      }
      else
      {
        v91 = &v227;
        LODWORD(v90) = 1;
      }
      do
      {
        v90 = (unsigned int)(v90 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v91[v90] + 48), 0LL);
      }
      while ( (_DWORD)v90 );
LABEL_152:
      KiSendHeteroRescheduleIntRequest(v4);
      v92 = 0;
      v61 = (unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_153:
      if ( !_interlockedbittestandset64((volatile signed __int32 *)&v4->PrcbLock, 0LL) )
      {
        NextThread = v4->NextThread;
        goto LABEL_159;
      }
      while ( 1 )
      {
        if ( (++v92 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
          {
LABEL_195:
            HvlNotifyLongSpinWait(v92);
            goto LABEL_156;
          }
          for ( ii = 0; ii < (unsigned int)KeNumberProcessors_0; ++ii )
          {
            v106 = KiProcessorBlock[ii];
            if ( (*(_BYTE *)(v106 + 35) & 1) != 0 )
            {
              v107 = *(_QWORD *)(v106 + 36728);
              if ( !v107 || !*(_BYTE *)(v107 + 65) || !*(_BYTE *)(v107 + 64) )
              {
                goto LABEL_195;
              }
            }
          }
        }
        _mm_pause();
LABEL_156:
        if ( !v4->PrcbLock )
        {
          goto LABEL_153;
        }
      }
    }
    if ( !KeHeteroSystem || KeHeteroSystemVirtual )
    {
      goto LABEL_84;
    }
    v227 = v224 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v224 & 1) != 0 )
    {
      if ( (v224 & 1) == 1 )
      {
        v150 = *(unsigned __int8 **)((v224 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v151) = *v150;
        v152 = (unsigned __int64 *)(v150 + 8);
      }
      else
      {
        v152 = 0LL;
        LODWORD(v151) = 0;
      }
      if ( !(_DWORD)v151 )
      {
        goto LABEL_269;
      }
    }
    else
    {
      v152 = &v227;
      LODWORD(v151) = 1;
    }
    do
    {
      v151 = (unsigned int)(v151 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v152[v151] + 48), 0LL);
    }
    while ( (_DWORD)v151 );
LABEL_269:
    v224 = 0LL;
    KiSendHeteroRescheduleIntRequest(v4);
    KiAcquirePrcbLocksForIsolationUnit(v4, 0, &v224);
    NextThread = v4->NextThread;
  }
LABEL_84:
  v61 = v224;
LABEL_159:
  v93 = Thread;
  if ( NextThread == v4->IdleThread || NextThread == Thread || !NextThread->Running )
  {
    v4->NextThread = 0LL;
    v4->CurrentThread = NextThread;
    if ( NextThread->WaitBlockFill6[68] == 1 )
    {
      NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
    }
    NextThread->WaitBlockFill6[68] = 2;
    SchedulerSubNode = v4->SchedulerSubNode;
    GroupSetMember = v4->GroupSetMember;
    if ( (SchedulerSubNode->StealableStandbyThreads & GroupSetMember) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
    }
    v96 = NextThread->SchedulingGroup;
    if ( v96 )
    {
      v97 = (char *)v96 + v4->ScbOffset;
      if ( v97 )
      {
        if ( (*((_WORD *)v97 + 64) & 0x200) == 0 )
        {
          p_ActiveScbList = &v4->ActiveScbList;
          while ( (*((_WORD *)v97 + 64) & 0x200) == 0 )
          {
            Blink = p_ActiveScbList->Blink;
            if ( Blink->Flink != p_ActiveScbList )
            {
              goto LABEL_214;
            }
            *((_QWORD *)v97 + 11) = p_ActiveScbList;
            *((_QWORD *)v97 + 12) = Blink;
            Blink->Flink = (struct _LIST_ENTRY *)(v97 + 88);
            p_ActiveScbList->Blink = (struct _LIST_ENTRY *)(v97 + 88);
            p_ActiveScbList = (_LIST_ENTRY *)(v97 + 88);
            *((_WORD *)v97 + 64) = *((_WORD *)v97 + 64) & 0xF1FF | 0x200;
            v97 = (char *)*((_QWORD *)v97 + 55);
            if ( !v97 )
            {
              break;
            }
            ++*((_QWORD *)v97 + 52);
          }
        }
      }
    }
  }
  else
  {
    NextThread = v4->IdleThread;
    v4->CurrentThread = NextThread;
    if ( NextThread->WaitBlockFill6[68] == 1 )
    {
      NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
    }
    NextThread->WaitBlockFill6[68] = 2;
  }
  v227 = v61 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v61 & 1) != 0 )
  {
    v99 = *(_QWORD *)((v61 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
    v98 = (unsigned __int64 *)(v99 + 8);
    LODWORD(v99) = *(unsigned __int8 *)v99;
    if ( !(_DWORD)v99 )
    {
      goto LABEL_169;
    }
  }
  else
  {
    v98 = &v227;
    LODWORD(v99) = 1;
  }
  do
  {
    v99 = (unsigned int)(v99 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v98[v99] + 48), 0LL);
  }
  while ( (_DWORD)v99 );
LABEL_169:
  WaitIrql = v93->WaitIrql;
  v220 = WaitIrql;
  if ( v93 != NextThread )
  {
    v101 = 0;
    v3 = (*((_DWORD *)&v93->0 + 1) & 0x400000) == 0;
    v222 = 0;
    if ( !v3 && v93->WaitBlockFill6[68] == 5 && v93->AbWaitEntryCount )
    {
      v192 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v93->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v192 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v192);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v93->ThreadLock );
      }
      if ( (*((_DWORD *)&v93->0 + 1) & 0x400000) != 0 && v93->WaitBlockFill6[68] == 5 )
      {
        if ( (*((_DWORD *)&v93->0 + 1) & 0x400000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v93->SchedulerAssist, 0x40000u);
        }
        KiUpdateVPBackingThreadPriority(v93, 0LL, (__int64)v98, 0);
        v101 = 1;
        v222 = 1;
      }
      v93->ThreadLock = 0LL;
    }
    v221 = ((__int64 (__fastcall *)(PETHREAD, _KTHREAD *, _QWORD))KiSwapContext)(v93, NextThread, WaitIrql);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      v103 = *((_QWORD *)v93->AutoBoostThreadState + 1);
      if ( v103 )
      {
        v108 = (struct AutoBoost::_AB_THREAD_ENTRY *)(1LL << *(_BYTE *)(v103 + 14));
        LOWORD(v108) = (_WORD)v108 - 1;
        if ( (_WORD)v108 != (*(_WORD *)(v103 + 8) | *(_WORD *)(v103 + 10)) )
        {
          if ( v93->AbOwnedEntryCount )
          {
            LOWORD(v110) = (1LL << *(_BYTE *)(v103 + 14)) - 1;
            v226.Value = 0;
            v109 = (unsigned __int16)(*(_WORD *)(v103 + 8) | *(_WORD *)(v103 + 10)) ^ (unsigned __int16)v110;
            v3 = !_BitScanForward((unsigned int *)&v110, v109);
            if ( !v3 )
            {
              do
              {
                v111 = (unsigned int)v110;
                v112 = 48 * v110;
                if ( (*(_BYTE *)(v103 + 48 * v110 + 49) & 4) != 0
                  || *(_DWORD *)(v103 + v112 + 56)
                  || (*(_BYTE *)(v103 + v112 + 48) & 2) == 0
                  || !*(_QWORD *)(v103 + v112 + 16) )
                {
                  v93 = Thread;
                }
                else
                {
                  v139 = v112 + v103 + 16;
                  EventDescriptor = 0LL;
                  _m_prefetchw((const void *)(v112 + v103 + 51));
                  v140 = *(_BYTE *)(v112 + v103 + 51);
                  do
                  {
                    v141 = v140;
                    v140 = _InterlockedCompareExchange8((volatile signed __int8 *)(v112 + v103 + 51), v140 | 1, v140);
                  }
                  while ( v141 != v140 );
                  if ( (v140 & 1) != 0 )
                  {
                    do
                    {
                      while ( (*(_BYTE *)(v112 + v103 + 51) & 1) != 0 )
                      {
                        _mm_pause();
                      }
                      _m_prefetchw((const void *)(v112 + v103 + 51));
                      v142 = *(_BYTE *)(v112 + v103 + 51);
                      do
                      {
                        v143 = v142;
                        v142 = _InterlockedCompareExchange8(
                                 (volatile signed __int8 *)(v112 + v103 + 51),
                                 v142 | 1,
                                 v142);
                      }
                      while ( v143 != v142 );
                    }
                    while ( (v142 & 1) != 0 );
                  }
                  *(_BYTE *)(v103 + v112 + 49) |= 1u;
                  AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v112 + v103 + 16), v108);
                  v144 = *(_QWORD *)(v103 + v112 + 56);
                  *(_DWORD *)(v103 + v112 + 56) = 0;
                  _InterlockedAnd8((volatile signed __int8 *)(v112 + v103 + 51), 0xFEu);
                  v145 = *(_BYTE *)(v103 + v112 + 52);
                  *(_QWORD *)(v103 + v112 + 16) = 0LL;
                  *(_WORD *)(v112 + v103 + 48) = 0;
                  v93 = Thread;
                  v146 = v139 - 48LL * (v145 & 0x7F);
                  v147 = (unsigned __int16)(1 << (v145 & 0x7F));
                  v148 = Thread;
                  *(_WORD *)(v146 - 8) |= v147;
                  AutoBoost::KiAbpUnboostThread(&v148->Header.Lock, 0LL, v144, 0LL);
                  SchedulerSharedSystemSlot = v93->SchedulerSharedSystemSlot;
                  if ( SchedulerSharedSystemSlot )
                  {
                    v225 = SchedulerSharedSystemSlot[v111];
                    HIBYTE(v225) &= ~0x80u;
                    SchedulerSharedSystemSlot[v111] = v225;
                  }
                }
                v109 &= v109 - 1;
                v3 = !_BitScanForward((unsigned int *)&v110, v109);
              }
              while ( !v3 );
              WaitIrql = v220;
              v101 = v222;
            }
          }
        }
      }
    }
    else
    {
      Spare32 = v93->Spare32;
      v226.Value = 0;
      memset(&UserData, 0, 56);
      if ( Spare32
        && (unsigned int)(1LL << Spare32[12]) - 1 != (unsigned __int16)(*((_WORD *)Spare32 + 4) | *((_WORD *)Spare32 + 5))
        && v93->AbOwnedEntryCount )
      {
        v116 = ((1LL << Spare32[12]) - 1) ^ (unsigned __int16)(*((_WORD *)Spare32 + 4) | *((_WORD *)Spare32 + 5));
        v3 = !_BitScanForward(&v117, v116);
        if ( !v3 )
        {
          v118 = Thread;
          do
          {
            v119 = v117;
            v120 = 88LL * v117;
            v116 &= v116 - 1;
            if ( !Spare32[v120 + 25] && !*(_DWORD *)&Spare32[v120 + 96] )
            {
              v121 = &Spare32[v120];
              v122 = LegacyAutoBoost::KiAbAcquireLocksForEntry(
                       (_RTL_BALANCED_NODE *)&Spare32[v120 + 16],
                       &UserData,
                       v102);
              if ( *(_DWORD *)&Spare32[v120 + 96] || *(__int64 *)&Spare32[v120 + 16] >= 0 )
              {
                LegacyAutoBoost::KiAbReleaseLocksForEntry((LegacyAutoBoost *)&UserData, v123);
              }
              else
              {
                LegacyAutoBoost::KiAbEntryRemoveEntryFromTreeAndRelease(
                  (struct _KLOCK_ENTRY *)(v121 + 16),
                  (struct _KLOCK_ENTRY *)v122,
                  &UserData,
                  v124);
                *((_QWORD *)v121 + 2) = 0LL;
                *((_WORD *)Spare32 + 4) |= (unsigned __int8)(1 << (Spare32[v120 + 24] & 0x3F));
                v125 = v118->SchedulerSharedSystemSlot;
                if ( v125 )
                {
                  v225 = v125[v119];
                  HIBYTE(v225) &= ~0x80u;
                  v125[v119] = v225;
                }
              }
            }
            v3 = !_BitScanForward(&v117, v116);
          }
          while ( !v3 );
          WaitIrql = v220;
          v101 = v222;
        }
        v93 = Thread;
      }
    }
    if ( v101 && (*((_DWORD *)&v93->0 + 1) & 0x400000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v93->SchedulerAssist, 0xFFFBFFFF);
    }
    goto LABEL_176;
  }
  v221 = NextThread->ApcState.KernelApcPending && !NextThread->SpecialApcDisable && !WaitIrql;
  v172 = v228;
  KiResumeThreadCycleAccumulation((__int64)v228, (__int64)NextThread, 0LL);
  KiAbProcessPostContextSwitch((__int64)v93, v173, v174);
  if ( (*((_DWORD *)&NextThread->0 + 1) & 0x800) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&NextThread->116 + 1, 0xBu);
    KiInsertDeferredPreemptionApc((__int64)v172, NextThread, 0);
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 4) != 0 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(v93);
    v176 = PsGetThreadServerSilo(v93);
    v177 = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
    v178 = v176;
    if ( ThreadServerSilo )
    {
      ServerSiloGlobals = ThreadServerSilo->ServerSiloGlobals;
    }
    else
    {
      ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
    }
    EtwSiloState = (__int64)ServerSiloGlobals->EtwSiloState;
    if ( v176 )
    {
      v177 = v176->ServerSiloGlobals;
    }
    v181 = (__int64)v177->EtwSiloState;
    if ( EtwpHostSiloState == -4844
      || (*(_DWORD *)(EtwpHostSiloState + 4848) & 4) == 0
      || Thread == *(PETHREAD *)qword_140F03D28
      || Thread == KeGetCurrentPrcb()->IdleThread )
    {
      goto LABEL_367;
    }
    v198 = ExSaDecodeHandle(*(_QWORD *)(qword_140F03D28 + 8));
    v199 = v198;
    v200 = (v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v201 = *(_DWORD *)(v200 + 0xB8);
    if ( v201 )
    {
      v213 = *(_DWORD *)(((v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xCC);
      if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(((v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xBC) <= *(_DWORD *)(((v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xC0) )
      {
        v218 = *(_DWORD *)(((v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xD8);
      }
      else
      {
        *(_DWORD *)(((v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xBC) = SharedUserData.TickCount.LowPart;
        v214 = v213 + v201;
        v213 = *(_DWORD *)(v200 + 196);
        if ( v214 <= v213 )
        {
          v213 = v214;
        }
        *(_DWORD *)(v200 + 204) = v213;
        v215 = (unsigned int)(*(_DWORD *)(v200 + 212) + *(_DWORD *)(v200 + 200)) >> 1;
        *(_DWORD *)(v200 + 212) = v215;
        *(_DWORD *)(v200 + 200) = 0;
        if ( v215 >= 2 * v201 )
        {
          v216 = v215 / (v201 + 1);
          *(_DWORD *)(v200 + 216) = v216;
          v217 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v200 + 220));
          *(_DWORD *)(v200 + 220) = v217;
          *(_DWORD *)(v200 + 208) = v217 & (2 * v216);
        }
        else
        {
          v216 = 1;
          *(_DWORD *)(v200 + 216) = 1;
          *(_DWORD *)(v200 + 208) = 1;
        }
        v218 = v216;
      }
      _InterlockedIncrement((volatile signed __int32 *)(((v199 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 200));
      if ( v213 <= 0
        || _InterlockedExchangeAdd((volatile signed __int32 *)(((v199 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 208), 0xFFFFFFFF) > 1 )
      {
        goto LABEL_367;
      }
      *(_DWORD *)(v200 + 204) = v213 - 1;
      *(_DWORD *)(v200 + 208) = v218;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v200 + 324));
    EtwpCovSampCaptureSample(0LL, 0x50000004u);
LABEL_367:
    v182 = Thread;
    EtwpLogContextSwapEvent(EtwpHostSiloState, (__int64)Thread, (__int64)Thread);
    if ( ThreadServerSilo == v178 )
    {
      if ( ThreadServerSilo && EtwSiloState )
      {
        v93 = v182;
        EtwpLogContextSwapEvent(EtwSiloState, (__int64)v182, (__int64)v182);
        goto LABEL_176;
      }
    }
    else if ( ThreadServerSilo && EtwSiloState )
    {
      EtwpLogContextSwapEvent(EtwSiloState, (__int64)v182, 0LL);
    }
    v3 = v178 == 0LL;
    v93 = v182;
    if ( !v3 && v181 )
    {
      EtwpLogContextSwapEvent(v181, 0LL, (__int64)v182);
    }
  }
LABEL_176:
  WaitStatus = v93->WaitStatus;
  if ( !_bittestandreset((signed __int32 *)&v93->116, 9u) )
  {
    goto LABEL_177;
  }
  p_Lock = &v93->Timer.Header.Lock;
  v224 = 0LL;
  if ( _InterlockedCompareExchange8(&v93->Timer.TimerDifObjTracking, 1, 2) == 2 )
  {
    DifObjTrkRemoveItem(0x31u, (unsigned __int64)&v93->Timer, 0);
    v127 = 1;
  }
  else
  {
    v127 = 0;
  }
  v128 = -129;
  while ( 1 )
  {
    v129 = 0;
    if ( _interlockedbittestandset(p_Lock, 7u) )
    {
      do
      {
        if ( (++v129 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v129);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*p_Lock & 0x80u) != 0 || _interlockedbittestandset(p_Lock, 7u) );
    }
    if ( v127 )
    {
      _InterlockedCompareExchange8(&v93->Timer.TimerDifObjTracking, 0, 1);
    }
    if ( (v93->Timer.Header.Reserved1 & 0xC0) == 0 )
    {
      v138 = 0;
      goto LABEL_271;
    }
    v130 = v93->Timer.Header.Size;
    v131 = (struct _KPRCB *)KiProcessorBlock[v93->Timer.Processor];
    TimerType = v93->Timer.TimerType;
    v133 = 0;
    v228 = v131;
    v134 = (volatile signed __int32 *)&v131->TimerTable.TimerEntries[TimerType][v130];
    while ( _interlockedbittestandset64(v134, 0LL) )
    {
      do
      {
        if ( (++v133 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v133);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v134 );
    }
    v93 = Thread;
    if ( (Thread->Timer.Header.Reserved1 & 0x80u) == 0 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)v134, 0LL);
    if ( _InterlockedExchange64(
           (volatile __int64 *)&v228->TimerTable.TimerExpiry[v93->Timer.Header.Reserved1 & 0x3F],
           0LL) )
    {
      v128 = 16777087;
      v138 = 1;
      goto LABEL_271;
    }
    _InterlockedAnd(p_Lock, 0xFFFFFF7F);
    Reserved1 = v93->Timer.Header.Reserved1;
    v226.Value = 0;
    if ( Reserved1 < 0 )
    {
      do
      {
        KeYieldProcessorEx(&v226);
      }
      while ( (v93->Timer.Header.Reserved1 & 0x80u) != 0 );
    }
  }
  Flink = Thread->Timer.TimerListEntry.Flink;
  if ( Flink->Blink != &Thread->Timer.TimerListEntry
    || (v136 = Thread->Timer.TimerListEntry.Blink, v136->Flink != &Thread->Timer.TimerListEntry) )
  {
LABEL_214:
    __fastfail(3u);
  }
  v137 = Thread->Timer.TimerType;
  v136->Flink = Flink;
  Flink->Blink = v136;
  if ( v136 != Flink )
  {
    goto LABEL_246;
  }
  v155 = v228;
  v156 = v137;
  p_HighPart = &v228->TimerTable.TimerEntries[v137][v130].Time.HighPart;
  v225 = (__int64)p_HighPart;
  *p_HighPart = -1;
  if ( !(_BYTE)v137 )
  {
    v158 = (volatile signed __int32 *)&v155->TimerTable.TimerEntries[1][v130];
    v159 = 0;
    while ( _interlockedbittestandset64(v158, 0LL) )
    {
      do
      {
        if ( (++v159 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v159);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v158 );
    }
    goto LABEL_287;
  }
  v158 = (volatile signed __int32 *)v155->TimerTable.TimerEntries + 8 * v130;
  if ( _interlockedbittestandset64(v158, 0LL) )
  {
    _mm_pause();
    goto LABEL_321;
  }
  if ( !v158 )
  {
LABEL_321:
    _InterlockedAnd64((volatile signed __int64 *)v134, 0LL);
    v169 = 0;
    while ( _interlockedbittestandset64(v158, 0LL) )
    {
      do
      {
        if ( (++v169 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v169);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v158 );
    }
    v134 = (volatile signed __int32 *)&v228->TimerTable.TimerEntries[1][v130];
    v170 = 0;
    while ( _interlockedbittestandset64(v134, 0LL) )
    {
      do
      {
        if ( (++v170 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v170);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v134 );
    }
LABEL_287:
    v155 = v228;
    p_HighPart = (unsigned int *)v225;
  }
  if ( *p_HighPart == -1 && v155->TimerTable.TimerEntries[v156 ^ 1][v130].Time.HighPart == -1 )
  {
    v160 = qword_140FC3628[2 * v155->Group];
    if ( KiSerializeTimerExpiration )
    {
      _interlockedbittestandreset64((volatile signed __int32 *)(v160 + 8 * (v130 >> 6)), v130 & 0x3F);
      goto LABEL_292;
    }
    _interlockedbittestandreset64((volatile signed __int32 *)(v160 + (v130 << 6)), v155->GroupIndex);
    _InterlockedAnd64((volatile signed __int64 *)v158, 0LL);
    v93 = Thread;
  }
  else
  {
LABEL_292:
    _InterlockedAnd64((volatile signed __int64 *)v158, 0LL);
    v93 = Thread;
  }
LABEL_246:
  _InterlockedAnd64((volatile signed __int64 *)v134, 0LL);
  v128 = -1073741953;
  v138 = 1;
LABEL_271:
  _InterlockedAnd(p_Lock, v128);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) == 0 )
  {
    if ( v138 )
    {
LABEL_274:
      WaitIrql = v220;
      goto LABEL_177;
    }
LABEL_273:
    v93->WaitBlockFill7[161] = 4;
    v93->Timer.Header.WaitListHead.Flink = &v93->WaitBlock[3].WaitListEntry;
    v93->Timer.Header.WaitListHead.Blink = &v93->WaitBlock[3].WaitListEntry;
    goto LABEL_274;
  }
  if ( !v138 )
  {
    goto LABEL_273;
  }
  v224 = (unsigned __int64)p_Lock;
  *(_QWORD *)&EventDescriptor.Id = &v224;
  EventDescriptor.Keyword = 8LL;
  EtwTraceKernelEvent((__int64)&EventDescriptor, 1u, 0x40020000u, 3925, 0x602u);
  WaitIrql = v220;
LABEL_177:
  if ( v230 )
  {
    *v230 = v93->AbWaitObject;
  }
  if ( v221 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
    }
    __writecr8(1uLL);
    KiDeliverApc(0, 0LL, 0LL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
  }
  __writecr8(WaitIrql);
  return WaitStatus;
}
