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
  __int64 v4; // r13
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
  char v16; // cl
  unsigned __int64 v17; // rdx
  __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // r8
  unsigned __int128 v21; // rax
  unsigned __int64 v22; // r8
  int v23; // edx
  _RTL_BALANCED_NODE *SchedulingGroup; // rcx
  char *v25; // rcx
  char *v26; // rax
  int v27; // eax
  unsigned __int64 v28; // rdx
  char Size; // bl
  _RTL_BALANCED_NODE *Process; // rax
  unsigned int v31; // edx
  unsigned int v32; // ecx
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  _KLOCK_ENTRY_LOCK_STATE v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // r9d
  unsigned int k; // edx
  __int64 v40; // r9
  _BOOL8 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  volatile unsigned __int8 BamQosLevel; // al
  _KLOCK_ENTRY_LOCK_STATE v45; // rax
  unsigned int CurrentRunTime; // edx
  int v47; // ecx
  __int64 v48; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 *v51; // r12
  int v52; // r14d
  unsigned int v53; // r15d
  unsigned int v54; // esi
  __int64 v55; // rbx
  __int64 p_TracingListEntry; // rbx
  _KSCHEDULING_GROUP *volatile v57; // r14
  struct _KSCB *v58; // rsi
  _KTHREAD *v59; // rdi
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 v61; // rbx
  unsigned int n; // ecx
  __int64 v63; // rdx
  __int64 v64; // rdx
  _RTL_BALANCED_NODE *v65; // rcx
  _QWORD *m; // rcx
  _QWORD *SparePtr; // r9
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
  __int64 v94; // rdx
  __int64 v95; // rcx
  _KSCHEDULING_GROUP *volatile v96; // rcx
  char *v97; // rcx
  unsigned __int64 *v98; // r8
  unsigned __int64 v99; // rax
  unsigned __int8 WaitIrql; // r13
  char v101; // r12
  __int64 v102; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v103; // r8
  __int64 v104; // rbx
  volatile __int64 WaitStatus; // rdi
  unsigned int ii; // ecx
  __int64 v107; // rdx
  __int64 v108; // rdx
  unsigned int v109; // edi
  __int64 v110; // rax
  __int64 v111; // r14
  __int64 v112; // rsi
  __int64 v113; // rdx
  _QWORD *v114; // r8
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
  struct _LIST_ENTRY *Blink; // rax
  char v137; // cl
  __int64 v138; // r15
  signed __int8 v139; // al
  signed __int8 v140; // tt
  signed __int8 v141; // al
  signed __int8 v142; // tt
  __int64 v143; // r8
  char v144; // cl
  __int64 v145; // r15
  __int16 v146; // ax
  PETHREAD v147; // rcx
  _QWORD *SchedulerSharedSystemSlot; // rcx
  unsigned __int8 *v149; // rax
  __int64 v150; // rdx
  unsigned __int64 *v151; // r8
  signed __int32 v152; // eax
  signed __int32 v153; // ett
  struct _KPRCB *v154; // r8
  __int64 v155; // r13
  unsigned int *p_HighPart; // rcx
  volatile signed __int32 *v157; // rsi
  unsigned int v158; // r12d
  __int64 v159; // rcx
  unsigned __int64 v160; // rcx
  __int64 v161; // r12
  __int64 RelativeWeight; // r8
  unsigned __int64 v163; // rcx
  unsigned __int64 v164; // rdx
  unsigned int v165; // ecx
  volatile signed __int32 *ShareRank; // rax
  unsigned __int32 j; // r8d
  unsigned int v168; // ebx
  unsigned int v169; // r12d
  unsigned __int32 i; // r9d
  struct _KPRCB *v171; // rbx
  struct _KTHREAD *v172; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v173; // r8
  PESILO ThreadServerSilo; // rbx
  PESILO v175; // rax
  _ESERVERSILO_GLOBALS *v176; // rcx
  _EJOB *v177; // rsi
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rdi
  __int64 EtwSiloState; // rdi
  __int64 v180; // r12
  PETHREAD v181; // r15
  char Reserved1; // al
  __int64 v183; // rdi
  __int64 v184; // rax
  unsigned __int64 v185; // r10
  signed __int64 v186; // r11
  int v187; // r9d
  __int64 v188; // rax
  __int64 v189; // r8
  unsigned __int64 v190; // r8
  unsigned int v191; // ebx
  __int64 CounterSafe; // rax
  __int64 v193; // r14
  signed __int64 v194; // rdx
  int v195; // edx
  unsigned __int8 CurrentIrql; // r14
  __int64 v197; // rax
  __int64 v198; // r10
  unsigned __int64 v199; // r9
  int v200; // r14d
  ULONG_PTR v201; // rcx
  __int64 v202; // rdi
  __int64 v203; // rax
  unsigned __int64 v204; // r10
  signed __int64 v205; // r11
  int v206; // r9d
  __int64 v207; // rax
  __int64 v208; // rdx
  __int64 v209; // r8
  unsigned __int64 v210; // r8
  int v212; // r11d
  int v213; // eax
  unsigned int v214; // r8d
  unsigned int v215; // eax
  unsigned int v216; // edx
  unsigned int v217; // r8d
  signed __int32 v218[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned __int8 v219; // [rsp+40h] [rbp-C0h]
  char v220; // [rsp+41h] [rbp-BFh] BYREF
  char v221; // [rsp+42h] [rbp-BEh]
  PETHREAD Thread; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v223; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v224; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v225; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v226; // [rsp+68h] [rbp-98h] BYREF
  struct _KPRCB *v227; // [rsp+70h] [rbp-90h]
  int v228; // [rsp+78h] [rbp-88h] BYREF
  void *volatile *v229; // [rsp+80h] [rbp-80h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_ENTRY UserData; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a2->DeferredReadyListHead.Next == 0LL;
  v4 = (__int64)a2;
  v229 = a3;
  v227 = a2;
  Thread = a1;
  if ( !v3 )
  {
    KiProcessThreadWaitList(a2, 1LL, 0LL, 2LL);
  }
  KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)a1);
  _disable();
  *(_BYTE *)(v4 + 32) = 1;
  if ( *(_BYTE *)(v4 + 34652) )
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
          v193 = *(_QWORD *)(v6 + 208);
          v194 = CounterSafe;
        }
        else
        {
          do
          {
            v193 = *(_QWORD *)(v6 + 208);
            do
            {
              v202 = *(_QWORD *)(v6 + 200);
              v203 = HalpTimerQueryCounterSafe(v6);
              v204 = v203;
              _InterlockedOr(v218, 0);
              v205 = *(_QWORD *)(v6 + 200);
            }
            while ( v202 != v205 );
          }
          while ( v193 != *(_QWORD *)(v6 + 208) );
          v206 = *(_DWORD *)(v6 + 220);
          v207 = v202 ^ v203;
          if ( _bittest64(&v207, (unsigned __int8)(v206 - 1)) )
          {
            v209 = -1LL;
            if ( v206 != 64 )
            {
              v209 = (1LL << v206) - 1;
            }
            v210 = v202 & v209;
            v194 = (v204 | v202 ^ v210) + (1LL << v206);
            if ( v204 >= v210 )
            {
              v194 = v204 | v202 ^ v210;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v194, v205);
          }
          else
          {
            if ( v206 == 64 )
            {
              v208 = -1LL;
            }
            else
            {
              v208 = (1LL << v206) - 1;
            }
            v194 = v204 | v202 & ~v208;
          }
        }
        v15 = HalpTimerScaleCounter(v193 + v194, *(_QWORD *)(v6 + 192), 10000000LL);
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
            v183 = *(_QWORD *)(v6 + 200);
            v184 = HalpTimerQueryCounterSafe(v6);
            v185 = v184;
            _InterlockedOr(v218, 0);
            v186 = *(_QWORD *)(v6 + 200);
          }
          while ( v183 != v186 );
        }
        while ( v13 != *(_QWORD *)(v6 + 208) );
        v187 = *(_DWORD *)(v6 + 220);
        v188 = v183 ^ v184;
        if ( _bittest64(&v188, (unsigned __int8)(v187 - 1)) )
        {
          v189 = -1LL;
          if ( v187 != 64 )
          {
            v189 = (1LL << v187) - 1;
          }
          v190 = v183 & v189;
          v14 = (v185 | v183 ^ v190) + (1LL << v187);
          if ( v185 >= v190 )
          {
            v14 = v185 | v183 ^ v190;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v14, v186);
        }
        else if ( v187 == 64 )
        {
          v14 = v185;
        }
        else
        {
          v14 = v185 | v183 & ~((1LL << v187) - 1);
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
    v16 = *(_BYTE *)(v4 + 172);
    v17 = v15;
    v226 = 0LL;
    if ( v16 )
    {
      v17 = v15 << v16;
    }
    v18 = (v17 * (unsigned __int128)*(unsigned __int64 *)(v4 + 176)) >> 64;
    v19 = v18 - *(_QWORD *)(v4 + 34560);
    if ( KiTickAccumulationFromAccountingPeriods && SharedUserData.QpcFrequency )
    {
      v20 = *(_QWORD *)(v4 + 34680);
      v226 = 0LL;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v21 = (v20 << SharedUserData.QpcInterruptTimeIncrementShift)
            * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
        v22 = v15 << SharedUserData.QpcInterruptTimeIncrementShift;
      }
      else
      {
        v21 = v20 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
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
          *(_DWORD *)(v4 + 34500) += v23;
          a1->SchedulerApc.SpareLong0 += v23;
        }
        else
        {
          *(_DWORD *)(v4 + 34504) += v23;
          a1->UserTime += v23;
        }
        if ( a1 != *(struct _KTHREAD **)(v4 + 24) )
        {
          if ( a1->Priority < 16
            && a1->SchedulingGroup
            && (SchedulingGroup = (_RTL_BALANCED_NODE *)a1->SchedulingGroup) != 0LL
            && (v25 = (char *)SchedulingGroup + *(unsigned int *)(v4 + 216)) != 0LL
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
          *(_DWORD *)(v4 + 34540) += v23;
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
  *(_QWORD *)(v4 + 34680) = v15;
  *(_QWORD *)(v4 + 34560) = v18;
  a1->CycleTime += v19;
  if ( a1 != *(struct _KTHREAD **)(v4 + 24) )
  {
    v28 = ((v19 * *(unsigned int *)(v4 + 34616)) >> 16) + a1->CurrentRunTime;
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
      Process = (_RTL_BALANCED_NODE *)a1->Process;
      v225 = 0;
      v31 = (*(_DWORD *)&Process[16].0 >> 13) & 0x3FFFF;
      _BitScanReverse(&v32, v31);
      v33 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 35952) + 8LL * (v32 - 2)) + 8LL * ((1 << v32) ^ v31) + 8)
                     + 8 * (((unsigned __int64)LODWORD(Process[16].ParentValue) >> 4) & 0x1FF));
      *v33 += v19;
      Size &= ~0x80u;
    }
    if ( (Size & 0x10) != 0 )
    {
      v34 = 8LL * (unsigned __int8)a1->Tag + 34568;
      *(_QWORD *)(v34 + v4) += v19;
      Size &= ~0x10u;
    }
    if ( (Size & 0x20) != 0 )
    {
      v35.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a1[1].WaitBlock[2].SparePtr;
      if ( v35.0 )
      {
        v36 = *(_QWORD *)(v4 + 35392);
        if ( v36 && (v37 = *(_QWORD *)(v4 + 35400)) != 0 )
        {
          v38 = *(_DWORD *)(v37 + 148);
          if ( v38 == -1 )
          {
            v38 = *(_DWORD *)(v37 + 160);
          }
          else if ( v38 >= *(_DWORD *)(v36 + 536) )
          {
            v38 = *(_DWORD *)(v36 + 536);
          }
        }
        else
        {
          v38 = 100;
        }
        for ( k = 0; k < 3; ++k )
        {
          if ( v38 <= *(unsigned __int16 *)(v4 + 2LL * k + 35604) )
          {
            break;
          }
        }
        v40 = k;
        v41 = *(_BYTE *)(v4 + 35488) != 0;
        *(_QWORD *)(*(_QWORD *)&v35.0 + 8 * (v41 + 2 * v40)) += v19;
        v42 = *(_DWORD *)(*(_QWORD *)&v35.0 + 192LL);
        if ( KiTimelineBitmapTime > v42 )
        {
          LODWORD(v223) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v42 >= 0x20 )
          {
            HIDWORD(v223) = 1;
          }
          else
          {
            HIDWORD(v223) = (*(_DWORD *)(*(_QWORD *)&v35.0 + 196LL) << (KiTimelineBitmapTime - v42)) | 1;
          }
          *(_QWORD *)(*(_QWORD *)&v35.0 + 192LL) = v223;
        }
        else
        {
          v43 = v42 - KiTimelineBitmapTime;
          if ( v43 < 0x20 )
          {
            *(_DWORD *)(*(_QWORD *)&v35.0 + 196LL) |= 1 << v43;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          BamQosLevel = a1->BamQosLevel;
          if ( BamQosLevel == 2 || (unsigned __int8)(BamQosLevel - 5) <= 1u )
          {
            *(_QWORD *)(16 * v40 + *(_QWORD *)&v35.0 + 8) += v19;
          }
        }
        if ( a1[1].WaitBlock[1].Object )
        {
          *(_QWORD *)(*(_QWORD *)&v35.0 + 8 * (v41 + 2 * v40) + 128) += v19;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*((_QWORD *)a1[1].WaitBlock[1].Object + 209) + 8 * (v41 | (2 * v40 + 8))),
            v19);
        }
      }
      Size &= ~0x20u;
    }
    if ( (Size & 0x40) != 0 )
    {
      v45.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a1->SchedulerAssist;
      if ( v45.0 )
      {
        *(_BYTE *)(*(_QWORD *)&v45.0 + 64LL) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback((_BYTE *)v4, (__int64)a1, v19, 1);
    }
    if ( *(_QWORD *)(v4 + 34608) && a1->Process != (_KPROCESS *)&unk_140FCAF40 && a1->BamQosLevel < 7u )
    {
      CurrentRunTime = a1->CurrentRunTime;
      v47 = 0;
      if ( CurrentRunTime <= a1->ExpectedRunTime )
      {
        CurrentRunTime = a1->ExpectedRunTime;
      }
      LOBYTE(v47) = CurrentRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v48 = a1->HardwareFeedbackClass + KiHgsPlusConfiguration * (v47 + 2 * (unsigned int)a1->BamQosLevel);
      *(_QWORD *)(*(_QWORD *)(v4 + 34608) + 8 * v48) += v19;
    }
    if ( (Size & 0xBE) != 0 )
    {
      v65 = (_RTL_BALANCED_NODE *)a1->SchedulingGroup;
      if ( v65 )
      {
        for ( m = (_RTL_BALANCED_NODE **)((char *)v65->Children + *(unsigned int *)(v4 + 216)); m; m = (_QWORD *)m[55] )
        {
          *m += v19;
        }
      }
      if ( (a1->Header.Size & 8) != 0
        && a1->Process != (_KPROCESS *)&unk_140FCAF40
        && (a1->Affinity->Bitmap[*(unsigned __int16 *)(*(_QWORD *)(v4 + 192) + 136LL)] & *(_QWORD *)(*(_QWORD *)(v4 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(v4 + 192) + 128LL) )
      {
        *(_QWORD *)(v4 + 34600) += v19;
      }
      SparePtr = a1->WaitBlock[0].SparePtr;
      if ( SparePtr )
      {
        v68 = SparePtr[4];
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
                SparePtr[v73 + 7] += (unsigned int)(v72 - LODWORD(SparePtr[3 * v71 + 6]));
                SparePtr[v73 + 6] = v72;
              }
              v70 *= 2LL;
              ++v71;
            }
            while ( v71 < v69 );
            v4 = (__int64)v227;
          }
        }
      }
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v152 = *SchedulerAssist;
    do
    {
      v153 = v152;
      v152 = _InterlockedCompareExchange(SchedulerAssist, v152 & 0xFFDFFFFF, v152);
    }
    while ( v153 != v152 );
    if ( (v152 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
  }
  _enable();
  a1->ExpectedRunTime = (a1->CurrentRunTime >> 1) + (a1->ExpectedRunTime >> 1);
  a1->CurrentRunTime = 0;
  v51 = *(unsigned __int8 **)(v4 + 36632);
  v52 = 0;
  v226 = v4 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  v53 = *v51;
  v223 = v226;
  if ( (_BYTE)v53 )
  {
    while ( 1 )
    {
      v54 = 0;
      v55 = *(_QWORD *)&v51[8 * v52 + 8];
LABEL_79:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v55 + 48), 0LL) )
      {
        break;
      }
      if ( ++v52 >= v53 )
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
      if ( !*(_QWORD *)(v55 + 48) )
      {
        goto LABEL_79;
      }
    }
  }
LABEL_81:
  p_TracingListEntry = 0LL;
  v224 = 0LL;
  v57 = Thread->SchedulingGroup;
  if ( v57 )
  {
    v58 = (struct _KSCB *)((char *)v57 + *(unsigned int *)(v4 + 216));
    if ( v58 )
    {
      v77 = v227;
      v78 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      v224 = v78;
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
            v160 = v58->LastReportedCycles - v58->GenerationCycles;
            v58->LastReportedCycles = v58->GenerationCycles;
            v161 = v160 + _InterlockedExchangeAdd64(&v57->MaxQuotaTracker.CyclesRemaining, v160);
            if ( v57->NotificationCycles > 0
              && (__int64)(v160 + _InterlockedExchangeAdd64(&v57->NotificationCycles, v160)) <= 0 )
            {
              v201 = _InterlockedExchange64((volatile __int64 *)&v57->NotificationDpc, 0LL);
              if ( v201 )
              {
                KiInsertQueueDpc(v201, 0LL, 0LL, 0LL, 0);
              }
            }
            PrcbLockFlags = v58->PrcbLockFlags;
            v82 = v161 <= 0;
            if ( (PrcbLockFlags & 0x80u) == 0 || v58->GenerationCycles <= v58->MaxQuotaCycleTarget )
            {
              if ( v161 <= 0 )
              {
                PrcbLockFlags |= 2u;
                v58->PrcbLockFlags = PrcbLockFlags;
              }
              v78 = v224;
            }
            else
            {
              v78 = v224;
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
            v163 = (unsigned __int64)(KiCycleDivisorLongTerm * RelativeWeight) >> 7;
            v164 = v58->LongTermCycles % v163;
            v165 = v58->LongTermCycles / v163 + 1;
            ShareRank = (volatile signed __int32 *)v58->ShareRank;
            v58->Rank = v165;
            if ( ShareRank )
            {
              _InterlockedAdd(ShareRank, v165);
            }
            v58->RankCycleTarget = v58->MinQuotaCycleTarget
                                 + ((unsigned __int64)(KiCycleDivisorShortTerm * RelativeWeight) >> 7);
            KiCheckForEffectivePriorityChange(v77, (union _KISOLATION_UNIT_LOCK_HANDLE *)v164, v58);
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
            KeInterlockedSetProcessorAffinityEx((__int64)KiGroupSchedulingOverQuotaMask, v77->Number);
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
                LOBYTE(v195) = 15;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v195);
              }
              v77->ClockTimerState.ClockTimerEntries[4].TypeFlags &= ~2u;
              if ( (unsigned int)dword_140E06F48 > 5 )
              {
                v228 = 4;
                v220 = 0;
                UserData.TreeNode.ParentValue = (unsigned __int64)&v228;
                UserData.WaiterTree.Root = (_RTL_BALANCED_NODE *)1;
                UserData.OwnerTree.Min = (_RTL_BALANCED_NODE *)&v220;
                UserData.LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)off_140E06F50;
                EventDescriptor.Keyword = 0LL;
                UserData.OwnerTree.Root = (_RTL_BALANCED_NODE *)4;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData.EntryFlags = *(unsigned __int16 *)off_140E06F50;
                UserData.TreeNode.Children[0] = (_RTL_BALANCED_NODE *)&dword_14004A70C;
                UserData.SpareFlags = 2;
                UserData.TreeNode.Children[1] = (_RTL_BALANCED_NODE *)0x100000043LL;
                v225 = v78;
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
      v85 = v226;
      v4 = (__int64)v227;
      v224 = p_TracingListEntry;
      if ( p_TracingListEntry )
      {
        v226 = (unsigned __int64)v227 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v85 & 1) != 0 )
        {
          v86 = *(_BYTE **)(((unsigned __int64)v227 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
          LODWORD(v87) = (unsigned __int8)*v86;
          v88 = (unsigned __int64 *)(v86 + 8);
          if ( !*v86 )
          {
LABEL_137:
            v223 = 0LL;
            KiProcessScbTracingList(v4, &v224);
            KiAcquirePrcbLocksForIsolationUnit(v4, 1, &v223);
            goto LABEL_83;
          }
        }
        else
        {
          v88 = &v226;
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
  v59 = KiSearchForNewThread((struct _KPRCB *)v4, 0, (__int64 *)&v223);
  IsEnabledNoReportingNoInline = Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline();
  if ( v59 == *(_KTHREAD **)(v4 + 24) )
  {
    if ( IsEnabledNoReportingNoInline )
    {
      if ( KeHeteroSystemVirtual || !KeHeteroSystem || *(_BYTE *)(v4 + 14651) )
      {
        goto LABEL_84;
      }
      v226 = v223 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v223 & 1) != 0 )
      {
        if ( (v223 & 1) == 1 )
        {
          v89 = *(unsigned __int8 **)((v223 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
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
        v91 = &v226;
        LODWORD(v90) = 1;
      }
      do
      {
        v90 = (unsigned int)(v90 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v91[v90] + 48), 0LL);
      }
      while ( (_DWORD)v90 );
LABEL_152:
      KiSendHeteroRescheduleIntRequest((_QWORD *)v4);
      v92 = 0;
      v61 = v4 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_153:
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v4 + 48), 0LL) )
      {
        v59 = *(_KTHREAD **)(v4 + 16);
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
            v107 = KiProcessorBlock[ii];
            if ( (*(_BYTE *)(v107 + 35) & 1) != 0 )
            {
              v108 = *(_QWORD *)(v107 + 36728);
              if ( !v108 || !*(_BYTE *)(v108 + 65) || !*(_BYTE *)(v108 + 64) )
              {
                goto LABEL_195;
              }
            }
          }
        }
        _mm_pause();
LABEL_156:
        if ( !*(_QWORD *)(v4 + 48) )
        {
          goto LABEL_153;
        }
      }
    }
    if ( !KeHeteroSystem || KeHeteroSystemVirtual )
    {
      goto LABEL_84;
    }
    v226 = v223 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v223 & 1) != 0 )
    {
      if ( (v223 & 1) == 1 )
      {
        v149 = *(unsigned __int8 **)((v223 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v150) = *v149;
        v151 = (unsigned __int64 *)(v149 + 8);
      }
      else
      {
        v151 = 0LL;
        LODWORD(v150) = 0;
      }
      if ( !(_DWORD)v150 )
      {
        goto LABEL_269;
      }
    }
    else
    {
      v151 = &v226;
      LODWORD(v150) = 1;
    }
    do
    {
      v150 = (unsigned int)(v150 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v151[v150] + 48), 0LL);
    }
    while ( (_DWORD)v150 );
LABEL_269:
    v223 = 0LL;
    KiSendHeteroRescheduleIntRequest((_QWORD *)v4);
    KiAcquirePrcbLocksForIsolationUnit(v4, 0, &v223);
    v59 = *(_KTHREAD **)(v4 + 16);
  }
LABEL_84:
  v61 = v223;
LABEL_159:
  v93 = Thread;
  if ( v59 == *(_KTHREAD **)(v4 + 24) || v59 == Thread || !v59->Running )
  {
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 8) = v59;
    if ( v59->WaitBlockFill6[68] == 1 )
    {
      v59->ReadyTime += SharedUserData.TickCount.LowPart - v59->WaitBlock[2].SpareLong;
    }
    v59->WaitBlockFill6[68] = 2;
    v94 = *(_QWORD *)(v4 + 192);
    v95 = *(_QWORD *)(v4 + 200);
    if ( (*(_QWORD *)(v94 + 400) & v95) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v94 + 400), ~v95);
    }
    v96 = v59->SchedulingGroup;
    if ( v96 )
    {
      v97 = (char *)v96 + *(unsigned int *)(v4 + 216);
      if ( v97 )
      {
        if ( (*((_WORD *)v97 + 64) & 0x200) == 0 )
        {
          v113 = v4 + 35672;
          while ( (*((_WORD *)v97 + 64) & 0x200) == 0 )
          {
            v114 = *(_QWORD **)(v113 + 8);
            if ( *v114 != v113 )
            {
              goto LABEL_214;
            }
            *((_QWORD *)v97 + 11) = v113;
            *((_QWORD *)v97 + 12) = v114;
            *v114 = v97 + 88;
            *(_QWORD *)(v113 + 8) = v97 + 88;
            v113 = (__int64)(v97 + 88);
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
    v59 = *(_KTHREAD **)(v4 + 24);
    *(_QWORD *)(v4 + 8) = v59;
    if ( v59->WaitBlockFill6[68] == 1 )
    {
      v59->ReadyTime += SharedUserData.TickCount.LowPart - v59->WaitBlock[2].SpareLong;
    }
    v59->WaitBlockFill6[68] = 2;
  }
  v226 = v61 & 0xFFFFFFFFFFFFFFFEuLL;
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
    v98 = &v226;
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
  v219 = WaitIrql;
  if ( v93 != v59 )
  {
    v101 = 0;
    v3 = (*((_DWORD *)&v93->0 + 1) & 0x400000) == 0;
    v221 = 0;
    if ( !v3 && v93->WaitBlockFill6[68] == 5 && v93->AbWaitEntryCount )
    {
      v191 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v93->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v191 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v191);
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
        v221 = 1;
      }
      v93->ThreadLock = 0LL;
    }
    v220 = ((__int64 (__fastcall *)(PETHREAD, _KTHREAD *, _QWORD))KiSwapContext)(v93, v59, WaitIrql);
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      v104 = *((_QWORD *)v93->AutoBoostThreadState + 1);
      if ( v104 )
      {
        v102 = 1LL << *(_BYTE *)(v104 + 14);
        LOWORD(v102) = v102 - 1;
        if ( (_WORD)v102 != (*(_WORD *)(v104 + 8) | *(_WORD *)(v104 + 10)) )
        {
          if ( v93->AbOwnedEntryCount )
          {
            LOWORD(v110) = (1LL << *(_BYTE *)(v104 + 14)) - 1;
            v225 = 0;
            v109 = (unsigned __int16)(*(_WORD *)(v104 + 8) | *(_WORD *)(v104 + 10)) ^ (unsigned __int16)v110;
            v3 = !_BitScanForward((unsigned int *)&v110, v109);
            if ( !v3 )
            {
              do
              {
                v111 = (unsigned int)v110;
                v112 = 48 * v110;
                if ( (*(_BYTE *)(v104 + 48 * v110 + 49) & 4) != 0
                  || *(_DWORD *)(v104 + v112 + 56)
                  || (*(_BYTE *)(v104 + v112 + 48) & 2) == 0
                  || !*(_QWORD *)(v104 + v112 + 16) )
                {
                  v93 = Thread;
                }
                else
                {
                  v138 = v112 + v104 + 16;
                  EventDescriptor = 0LL;
                  _m_prefetchw((const void *)(v112 + v104 + 51));
                  v139 = *(_BYTE *)(v112 + v104 + 51);
                  do
                  {
                    v140 = v139;
                    v139 = _InterlockedCompareExchange8((volatile signed __int8 *)(v112 + v104 + 51), v139 | 1, v139);
                  }
                  while ( v140 != v139 );
                  if ( (v139 & 1) != 0 )
                  {
                    do
                    {
                      while ( (*(_BYTE *)(v112 + v104 + 51) & 1) != 0 )
                      {
                        _mm_pause();
                      }
                      _m_prefetchw((const void *)(v112 + v104 + 51));
                      v141 = *(_BYTE *)(v112 + v104 + 51);
                      do
                      {
                        v142 = v141;
                        v141 = _InterlockedCompareExchange8(
                                 (volatile signed __int8 *)(v112 + v104 + 51),
                                 v141 | 1,
                                 v141);
                      }
                      while ( v142 != v141 );
                    }
                    while ( (v141 & 1) != 0 );
                  }
                  *(_BYTE *)(v104 + v112 + 49) |= 1u;
                  AutoBoost::KiAbpEntryUnlink(
                    (AutoBoost *)(v112 + v104 + 16),
                    (struct AutoBoost::_AB_THREAD_ENTRY *)v102);
                  v143 = *(_QWORD *)(v104 + v112 + 56);
                  *(_DWORD *)(v104 + v112 + 56) = 0;
                  _InterlockedAnd8((volatile signed __int8 *)(v112 + v104 + 51), 0xFEu);
                  v144 = *(_BYTE *)(v104 + v112 + 52);
                  *(_QWORD *)(v104 + v112 + 16) = 0LL;
                  *(_WORD *)(v112 + v104 + 48) = 0;
                  v93 = Thread;
                  v145 = v138 - 48LL * (v144 & 0x7F);
                  v146 = 1 << (v144 & 0x7F);
                  v147 = Thread;
                  *(_WORD *)(v145 - 8) |= v146;
                  AutoBoost::KiAbpUnboostThread(v147, 0LL, v143);
                  SchedulerSharedSystemSlot = v93->SchedulerSharedSystemSlot;
                  if ( SchedulerSharedSystemSlot )
                  {
                    v224 = SchedulerSharedSystemSlot[v111];
                    HIBYTE(v224) &= ~0x80u;
                    SchedulerSharedSystemSlot[v111] = v224;
                  }
                }
                v109 &= v109 - 1;
                v3 = !_BitScanForward((unsigned int *)&v110, v109);
              }
              while ( !v3 );
              WaitIrql = v219;
              v101 = v221;
            }
          }
        }
      }
    }
    else
    {
      Spare32 = v93->Spare32;
      v225 = 0;
      memset(&UserData, 0, 56);
      if ( Spare32 )
      {
        v102 = (unsigned int)(1LL << Spare32[12]) - 1;
        if ( (_DWORD)v102 != (unsigned __int16)(*((_WORD *)Spare32 + 4) | *((_WORD *)Spare32 + 5)) )
        {
          if ( v93->AbOwnedEntryCount )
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
                           v103);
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
                      v224 = v125[v119];
                      HIBYTE(v224) &= ~0x80u;
                      v125[v119] = v224;
                    }
                  }
                }
                v3 = !_BitScanForward(&v117, v116);
              }
              while ( !v3 );
              WaitIrql = v219;
              v101 = v221;
            }
            v93 = Thread;
          }
        }
      }
    }
    if ( v101 && (*((_DWORD *)&v93->0 + 1) & 0x400000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v93->SchedulerAssist, 0xFFFBFFFF);
    }
    goto LABEL_176;
  }
  v220 = v59->ApcState.KernelApcPending && !v59->SpecialApcDisable && !WaitIrql;
  v171 = v227;
  KiResumeThreadCycleAccumulation((__int64)v227, (__int64)v59, 0LL);
  KiAbProcessPostContextSwitch((__int64)v93, v172, v173);
  if ( (*((_DWORD *)&v59->0 + 1) & 0x800) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&v59->116 + 1, 0xBu);
    KiInsertDeferredPreemptionApc((__int64)v171, (__int64)v59, 0);
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 4) != 0 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(v93);
    v175 = PsGetThreadServerSilo(v93);
    v176 = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
    v177 = v175;
    if ( ThreadServerSilo )
    {
      ServerSiloGlobals = ThreadServerSilo->ServerSiloGlobals;
    }
    else
    {
      ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
    }
    EtwSiloState = (__int64)ServerSiloGlobals->EtwSiloState;
    if ( v175 )
    {
      v176 = v175->ServerSiloGlobals;
    }
    v180 = (__int64)v176->EtwSiloState;
    if ( EtwpHostSiloState == -4844
      || (*(_DWORD *)(EtwpHostSiloState + 4848) & 4) == 0
      || Thread == *(PETHREAD *)qword_140F03D28
      || Thread == KeGetCurrentPrcb()->IdleThread )
    {
      goto LABEL_367;
    }
    v197 = ExSaDecodeHandle(*(_QWORD *)(qword_140F03D28 + 8));
    v198 = v197;
    v199 = (v197 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v200 = *(_DWORD *)(v199 + 0xB8);
    if ( v200 )
    {
      v212 = *(_DWORD *)(((v197 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xCC);
      if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(((v197 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xBC) <= *(_DWORD *)(((v197 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xC0) )
      {
        v217 = *(_DWORD *)(((v197 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xD8);
      }
      else
      {
        *(_DWORD *)(((v197 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xBC) = SharedUserData.TickCount.LowPart;
        v213 = v212 + v200;
        v212 = *(_DWORD *)(v199 + 196);
        if ( v213 <= v212 )
        {
          v212 = v213;
        }
        *(_DWORD *)(v199 + 204) = v212;
        v214 = (unsigned int)(*(_DWORD *)(v199 + 212) + *(_DWORD *)(v199 + 200)) >> 1;
        *(_DWORD *)(v199 + 212) = v214;
        *(_DWORD *)(v199 + 200) = 0;
        if ( v214 >= 2 * v200 )
        {
          v215 = v214 / (v200 + 1);
          *(_DWORD *)(v199 + 216) = v215;
          v216 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v199 + 220));
          *(_DWORD *)(v199 + 220) = v216;
          *(_DWORD *)(v199 + 208) = v216 & (2 * v215);
        }
        else
        {
          v215 = 1;
          *(_DWORD *)(v199 + 216) = 1;
          *(_DWORD *)(v199 + 208) = 1;
        }
        v217 = v215;
      }
      _InterlockedIncrement((volatile signed __int32 *)(((v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 200));
      if ( v212 <= 0
        || _InterlockedExchangeAdd((volatile signed __int32 *)(((v198 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 208), 0xFFFFFFFF) > 1 )
      {
        goto LABEL_367;
      }
      *(_DWORD *)(v199 + 204) = v212 - 1;
      *(_DWORD *)(v199 + 208) = v217;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v199 + 324));
    EtwpCovSampCaptureSample(0LL, 0x50000004u);
LABEL_367:
    v181 = Thread;
    EtwpLogContextSwapEvent(EtwpHostSiloState, (__int64)Thread, (__int64)Thread);
    if ( ThreadServerSilo == v177 )
    {
      if ( ThreadServerSilo && EtwSiloState )
      {
        v93 = v181;
        EtwpLogContextSwapEvent(EtwSiloState, (__int64)v181, (__int64)v181);
        goto LABEL_176;
      }
    }
    else if ( ThreadServerSilo && EtwSiloState )
    {
      EtwpLogContextSwapEvent(EtwSiloState, (__int64)v181, 0LL);
    }
    v3 = v177 == 0LL;
    v93 = v181;
    if ( !v3 && v180 )
    {
      EtwpLogContextSwapEvent(v180, 0LL, (__int64)v181);
    }
  }
LABEL_176:
  WaitStatus = v93->WaitStatus;
  if ( !_bittestandreset((signed __int32 *)&v93->116, 9u) )
  {
    goto LABEL_177;
  }
  p_Lock = &v93->Timer.Header.Lock;
  v223 = 0LL;
  v102 = 1LL;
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
      v137 = 0;
      goto LABEL_271;
    }
    v130 = v93->Timer.Header.Size;
    v131 = (struct _KPRCB *)KiProcessorBlock[v93->Timer.Processor];
    TimerType = v93->Timer.TimerType;
    v133 = 0;
    v227 = v131;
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
    v102 = (__int64)v227;
    if ( _InterlockedExchange64(
           (volatile __int64 *)&v227->TimerTable.TimerExpiry[v93->Timer.Header.Reserved1 & 0x3F],
           0LL) )
    {
      v128 = 16777087;
      v137 = 1;
      goto LABEL_271;
    }
    _InterlockedAnd(p_Lock, 0xFFFFFF7F);
    Reserved1 = v93->Timer.Header.Reserved1;
    v225 = 0;
    if ( Reserved1 < 0 )
    {
      do
      {
        KeYieldProcessorEx(&v225);
      }
      while ( (v93->Timer.Header.Reserved1 & 0x80u) != 0 );
    }
  }
  Flink = Thread->Timer.TimerListEntry.Flink;
  if ( Flink->Blink != &Thread->Timer.TimerListEntry
    || (Blink = Thread->Timer.TimerListEntry.Blink, Blink->Flink != &Thread->Timer.TimerListEntry) )
  {
LABEL_214:
    __fastfail(3u);
  }
  v102 = Thread->Timer.TimerType;
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( Blink != Flink )
  {
    goto LABEL_246;
  }
  v154 = v227;
  v155 = v102;
  p_HighPart = &v227->TimerTable.TimerEntries[v102][v130].Time.HighPart;
  v224 = (__int64)p_HighPart;
  *p_HighPart = -1;
  if ( !(_BYTE)v102 )
  {
    v157 = (volatile signed __int32 *)&v154->TimerTable.TimerEntries[1][v130];
    v158 = 0;
    while ( _interlockedbittestandset64(v157, 0LL) )
    {
      do
      {
        if ( (++v158 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v158);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v157 );
    }
    goto LABEL_287;
  }
  v157 = (volatile signed __int32 *)v154->TimerTable.TimerEntries + 8 * v130;
  if ( _interlockedbittestandset64(v157, 0LL) )
  {
    _mm_pause();
    goto LABEL_321;
  }
  if ( !v157 )
  {
LABEL_321:
    _InterlockedAnd64((volatile signed __int64 *)v134, 0LL);
    v168 = 0;
    while ( _interlockedbittestandset64(v157, 0LL) )
    {
      do
      {
        if ( (++v168 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v168);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v157 );
    }
    v134 = (volatile signed __int32 *)&v227->TimerTable.TimerEntries[1][v130];
    v169 = 0;
    while ( _interlockedbittestandset64(v134, 0LL) )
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
      while ( *(_QWORD *)v134 );
    }
LABEL_287:
    v154 = v227;
    p_HighPart = (unsigned int *)v224;
  }
  if ( *p_HighPart == -1 && v154->TimerTable.TimerEntries[v155 ^ 1][v130].Time.HighPart == -1 )
  {
    v159 = qword_140FC3628[2 * v154->Group];
    if ( KiSerializeTimerExpiration )
    {
      _interlockedbittestandreset64((volatile signed __int32 *)(v159 + 8 * (v130 >> 6)), v130 & 0x3F);
      goto LABEL_292;
    }
    _interlockedbittestandreset64((volatile signed __int32 *)(v159 + (v130 << 6)), v154->GroupIndex);
    _InterlockedAnd64((volatile signed __int64 *)v157, 0LL);
    v93 = Thread;
  }
  else
  {
LABEL_292:
    _InterlockedAnd64((volatile signed __int64 *)v157, 0LL);
    v93 = Thread;
  }
LABEL_246:
  _InterlockedAnd64((volatile signed __int64 *)v134, 0LL);
  v128 = -1073741953;
  v137 = 1;
LABEL_271:
  _InterlockedAnd(p_Lock, v128);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) == 0 )
  {
    if ( v137 )
    {
LABEL_274:
      WaitIrql = v219;
      goto LABEL_177;
    }
LABEL_273:
    v93->WaitBlockFill7[161] = 4;
    v93->Timer.Header.WaitListHead.Flink = &v93->WaitBlock[3].WaitListEntry;
    v93->Timer.Header.WaitListHead.Blink = &v93->WaitBlock[3].WaitListEntry;
    goto LABEL_274;
  }
  if ( !v137 )
  {
    goto LABEL_273;
  }
  v223 = (unsigned __int64)p_Lock;
  *(_QWORD *)&EventDescriptor.Id = &v223;
  EventDescriptor.Keyword = 8LL;
  EtwTraceKernelEvent((unsigned int)&EventDescriptor, 1, 1073872896, 3925, 1538);
  WaitIrql = v219;
LABEL_177:
  if ( v229 )
  {
    *v229 = v93->AbWaitObject;
  }
  if ( v220 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v102) = 1;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v102);
    }
    __writecr8(1uLL);
    KiDeliverApc(0LL, 0LL, 0LL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), WaitIrql);
  }
  __writecr8(WaitIrql);
  return WaitStatus;
}
