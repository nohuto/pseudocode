/*
 * XREFs of KiSetPriorityThread
 * Callers:
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbpThreadUnboostCpuPriority@AutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeAdjustPriorityFloor
 *     KeBoostPriorityThread
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityBoost
 *     KeSetPriorityThread
 *     KiClearPriorityFloor
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiPerformWaitDeferredWork
 *     KiSatisfyThreadWait
 *     KiSetDisableBoostThread
 *     KiSetPriorityBoost
 *     KiSetPriorityFloor
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KiWakePriQueueWaiter
 *     PopFxActivateComponent
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     HvlNotifyLongSpinWait
 *     KeIsForceParkingEnabled
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiComputeThreadQos
 *     KiFlushSoftwareInterruptBatch
 *     KiIsThreadStateControlledByProcessor
 *     KiMayStealStandbyThread
 *     KiPrepareReadyThreadForRescheduling
 *     KiQueryEffectivePriorityThread
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiUpdateThreadPriority
 *     KiUpdateThreadQosGroupingSummaries
 *     KiUpdateVPBackingThreadPriority
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiSetPriorityThread(unsigned __int64 a1, struct _SINGLE_LIST_ENTRY *a2, unsigned __int64 *a3)
{
  __int64 v3; // r14
  struct _KPRCB *v4; // rdi
  struct _KPRCB *v5; // rdx
  int v6; // eax
  struct _KPRCB *v7; // r10
  volatile __int64 *v8; // r12
  int v9; // r13d
  __int64 v10; // rcx
  __int64 v11; // r14
  unsigned __int8 *v12; // r12
  unsigned int v13; // r15d
  __int64 v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  char v19; // al
  int v20; // eax
  struct _KPRCB *CurrentPrcb; // r15
  int v22; // esi
  _KTHREAD *NextThread; // rbx
  int v24; // r13d
  AutoBoost *v25; // rcx
  int v26; // eax
  __int64 v27; // r10
  int v28; // ecx
  _BYTE *v29; // rax
  unsigned int v30; // r12d
  __int64 *v31; // r13
  __int64 v32; // r15
  __int64 v33; // rsi
  _QWORD *v34; // r14
  _BYTE *v35; // rbx
  char EffectivePriorityThread; // al
  char v37; // cl
  __int64 v38; // r9
  char v39; // dl
  char v40; // cl
  char v41; // r8
  unsigned int v42; // ecx
  unsigned __int64 v43; // rcx
  char v44; // bl
  char MayStealStandbyThread; // al
  volatile signed __int32 *v46; // rdx
  int v47; // ecx
  int v48; // r8d
  bool v49; // r9
  int v50; // edx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  _WORD *v54; // rcx
  __int64 v55; // rcx
  unsigned __int64 v56; // rdx
  int v57; // r8d
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  unsigned __int8 *v59; // rax
  unsigned int v60; // r14d
  unsigned __int64 *v61; // r10
  int v62; // r9d
  int v63; // r11d
  unsigned __int8 v64; // al
  unsigned __int8 *v65; // rsi
  unsigned __int8 *v66; // r9
  __int64 k; // rdx
  unsigned __int8 *v68; // r14
  int v69; // r13d
  int v70; // ebx
  int v71; // r13d
  __int64 *v72; // rdx
  __int64 v73; // r12
  int v74; // r13d
  _BYTE *v75; // rcx
  char v76; // si
  unsigned __int8 *v77; // rax
  unsigned __int64 *v78; // rdx
  __int64 v79; // rcx
  volatile __int64 *v80; // rcx
  unsigned __int8 v81; // al
  __int64 m; // rsi
  unsigned __int8 v83; // al
  __int64 Prcb; // r14
  unsigned __int8 v85; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  struct _KPRCB *v89; // r9
  unsigned int v90; // r8d
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rdx
  unsigned int v94; // eax
  unsigned int v95; // r8d
  __int64 v96; // rcx
  int v97; // edx
  bool v98; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v100; // r12
  __int64 v101; // r8
  __int64 v102; // rsi
  __int64 v103; // r13
  __int64 v104; // rcx
  __int64 v105; // r12
  unsigned __int8 AllCompareThreadStateFlags; // cl
  unsigned __int8 v107; // cl
  unsigned __int8 v108; // dl
  unsigned __int8 v109; // al
  struct _SINGLE_LIST_ENTRY *v110; // r15
  char v111; // di
  __int64 v112; // rbx
  __int64 v113; // rax
  __int64 v114; // rax
  __int64 v115; // rcx
  volatile __int64 *v116; // rcx
  unsigned __int8 v117; // al
  __int64 v118; // rbx
  unsigned __int8 *v119; // rax
  __int64 v120; // rdx
  int v121; // ebx
  int v122; // edx
  int v123; // ecx
  _DWORD *v124; // rcx
  __int64 v125; // rbx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // r10
  unsigned __int8 *ProcessorEntries; // r8
  __int64 i; // r9
  __int64 j; // rdx
  unsigned __int8 *v133; // r9
  volatile signed __int32 *v134; // r8
  int v135; // ecx
  int v136; // edx
  char v137; // al
  struct _KPRCB *v138; // rax
  __int64 v139; // r8
  __int64 v140; // [rsp+38h] [rbp-59h]
  struct _KPRCB *v141; // [rsp+40h] [rbp-51h]
  int v142; // [rsp+40h] [rbp-51h]
  struct _KPRCB *v143; // [rsp+48h] [rbp-49h]
  struct _KPRCB *v144; // [rsp+50h] [rbp-41h]
  unsigned __int64 v145; // [rsp+58h] [rbp-39h]
  unsigned __int64 *v146; // [rsp+58h] [rbp-39h]
  __int128 v147; // [rsp+60h] [rbp-31h] BYREF
  __int128 v148; // [rsp+70h] [rbp-21h] BYREF
  volatile signed __int64 *v149; // [rsp+80h] [rbp-11h]
  unsigned __int64 v150; // [rsp+88h] [rbp-9h]
  _KTHREAD *v151; // [rsp+90h] [rbp-1h]
  __int64 v152; // [rsp+98h] [rbp+7h] BYREF
  unsigned __int64 v153; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned __int64 v154; // [rsp+F8h] [rbp+67h] BYREF
  struct _SINGLE_LIST_ENTRY *v155; // [rsp+100h] [rbp+6Fh]
  int v156; // [rsp+108h] [rbp+77h]
  unsigned __int64 v157; // [rsp+110h] [rbp+7Fh] BYREF

  v156 = (int)a3;
  v155 = a2;
  v154 = a1;
  v3 = a1;
  if ( *(char *)(a1 + 195) == (_DWORD)a3 )
  {
    return 0;
  }
  LODWORD(v4) = 1;
  v147 = 0LL;
  v149 = 0LL;
  v148 = 0LL;
LABEL_3:
  v5 = (struct _KPRCB *)0x140000000LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *(unsigned __int8 *)(v3 + 388);
      v7 = 0LL;
      v8 = 0LL;
      v140 = 0LL;
      v150 = 0LL;
      v9 = v6;
      if ( (_BYTE)v6 == 5 )
      {
        break;
      }
      switch ( v6 )
      {
        case 1:
          v112 = *(unsigned int *)(v3 + 536);
          if ( (int)v112 >= 0 )
          {
            v140 = KiProcessorBlock[v112];
            KiAcquirePrcbLocksForIsolationUnit(v140, 0, (_QWORD *)&v147 + 1);
            if ( *(_BYTE *)(v3 + 388) != 1 || *(_DWORD *)(v3 + 536) != (_DWORD)v112 )
            {
              goto LABEL_238;
            }
            v7 = (struct _KPRCB *)v140;
LABEL_241:
            *(_QWORD *)&v147 = v7;
            *(_QWORD *)&v148 = v8;
            v22 = *(char *)(v3 + 195);
            CurrentPrcb = KeGetCurrentPrcb();
            v143 = CurrentPrcb;
            v141 = CurrentPrcb;
            v144 = CurrentPrcb;
            goto LABEL_80;
          }
          v113 = (unsigned int)v112;
          LODWORD(v113) = v112 & 0x7FFFFFFF;
          v114 = KiProcessorBlock[v113];
          v8 = *(volatile __int64 **)(v114 + 36616);
          if ( (KiVelocityFlags & 0x200000) != 0 )
          {
            v149 = *(volatile signed __int64 **)(v114 + 36616);
            *((_QWORD *)&v148 + 1) = 0LL;
            v5 = (struct _KPRCB *)_InterlockedExchange64(v8, (__int64)&v148 + 8);
            if ( v5 )
            {
              KxWaitForLockOwnerShip((__int64)&v148 + 8, v5);
            }
          }
          else
          {
            LODWORD(v157) = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
            {
              do
              {
                KeYieldProcessorEx((unsigned int *)&v157);
              }
              while ( *v8 );
            }
          }
          if ( *(_BYTE *)(v3 + 388) == 1 && *(_DWORD *)(v3 + 536) == (_DWORD)v112 )
          {
            v7 = 0LL;
            v140 = 0LL;
            goto LABEL_241;
          }
          if ( (KiVelocityFlags & 0x200000) == 0 )
          {
            _InterlockedAnd64(v8, 0LL);
            goto LABEL_3;
          }
          _m_prefetchw((char *)&v148 + 8);
          v115 = *((_QWORD *)&v148 + 1);
          if ( *((_QWORD *)&v148 + 1) )
          {
LABEL_186:
            *((_QWORD *)&v148 + 1) = 0LL;
            v116 = (volatile __int64 *)(v115 + 8);
            v117 = (unsigned __int8)v149;
            v5 = (struct _KPRCB *)0x140000000LL;
            if ( ((v117 ^ (unsigned __int8)_InterlockedExchange64(v116, (__int64)v149)) & 4) != 0 )
            {
              KeWakeAddressAll((unsigned __int64)v116, 0x140000000uLL);
              goto LABEL_3;
            }
          }
          else
          {
            v5 = (struct _KPRCB *)0x140000000LL;
            if ( (__int128 *)_InterlockedCompareExchange64(v149, 0LL, (signed __int64)&v148 + 8) != (__int128 *)((char *)&v148 + 8) )
            {
              v115 = KxWaitForLockChainValid((__int64 *)&v148 + 1, 0x140000000uLL);
              goto LABEL_186;
            }
          }
          break;
        case 2:
          goto LABEL_205;
        case 3:
          v10 = *(unsigned int *)(v3 + 536);
          LODWORD(v157) = v10;
          if ( (int)v10 >= 0 )
          {
            v11 = 0LL;
            v140 = KiProcessorBlock[v10];
            v7 = (struct _KPRCB *)v140;
            *((_QWORD *)&v147 + 1) = v140 & 0xFFFFFFFFFFFFFFFEuLL | 1;
            v12 = *(unsigned __int8 **)(v140 + 36632);
            v13 = *v12;
            if ( (_BYTE)v13 )
            {
              while ( 1 )
              {
                v14 = *(_QWORD *)&v12[8 * v11 + 8];
                v15 = 0;
LABEL_11:
                if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 48), 0LL) )
                {
                  break;
                }
                v11 = (unsigned int)(v11 + 1);
                if ( (unsigned int)v11 >= v13 )
                {
                  LODWORD(v10) = v157;
                  v7 = (struct _KPRCB *)v140;
                  goto LABEL_14;
                }
              }
              while ( 1 )
              {
                if ( (++v15 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                {
                  if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                  {
LABEL_31:
                    HvlNotifyLongSpinWait(v15);
                    v5 = (struct _KPRCB *)0x140000000LL;
                    goto LABEL_20;
                  }
                  v16 = 0LL;
                  while ( (unsigned int)v16 < (unsigned int)KeNumberProcessors_0 )
                  {
                    v17 = KiProcessorBlock[v16];
                    if ( (*(_BYTE *)(v17 + 35) & 1) != 0 )
                    {
                      v18 = *(_QWORD *)(v17 + 36728);
                      if ( !v18 || !*(_BYTE *)(v18 + 65) || !*(_BYTE *)(v18 + 64) )
                      {
                        goto LABEL_31;
                      }
                    }
                    v16 = (unsigned int)(v16 + 1);
                    v5 = (struct _KPRCB *)0x140000000LL;
                  }
                }
                _mm_pause();
LABEL_20:
                if ( !*(_QWORD *)(v14 + 48) )
                {
                  goto LABEL_11;
                }
              }
            }
LABEL_14:
            v3 = v154;
            if ( (_KTHREAD *)v154 == v7->NextThread )
            {
              v8 = (volatile __int64 *)v150;
              *(_QWORD *)&v147 = v7;
              *(_QWORD *)&v148 = 0LL;
              v22 = *(char *)(v154 + 195);
              CurrentPrcb = KeGetCurrentPrcb();
              v143 = CurrentPrcb;
              v141 = CurrentPrcb;
              v144 = CurrentPrcb;
              goto LABEL_80;
            }
            if ( *(_BYTE *)(v154 + 388) == 3 && *(_DWORD *)(v154 + 536) == (_DWORD)v10 )
            {
              __fastfail(0x1Eu);
            }
LABEL_238:
            KiReleasePrcbLocksForIsolationUnit((__int64 *)&v147 + 1);
            goto LABEL_3;
          }
          break;
        default:
          goto LABEL_34;
      }
    }
    v19 = *(_BYTE *)(v3 + 112) & 7;
    if ( v19 == 1 )
    {
      goto LABEL_34;
    }
    if ( (unsigned __int8)(v19 - 3) <= 3u )
    {
      break;
    }
    v9 = 2;
LABEL_205:
    v118 = *(unsigned int *)(v3 + 536);
    if ( (int)v118 >= 0 )
    {
      v140 = KiProcessorBlock[v118];
      KiAcquirePrcbLocksForIsolationUnit(v140, 1, (_QWORD *)&v147 + 1);
      v7 = (struct _KPRCB *)v140;
      if ( v3 == *(_QWORD *)(v140 + 8) )
      {
LABEL_34:
        *(_QWORD *)&v147 = v7;
        *(_QWORD *)&v148 = 0LL;
        v20 = *(char *)(v3 + 195);
        CurrentPrcb = KeGetCurrentPrcb();
        LODWORD(v157) = v20;
        v22 = v20;
        v143 = CurrentPrcb;
        v141 = CurrentPrcb;
        v144 = CurrentPrcb;
        if ( v9 != 2 )
        {
          goto LABEL_80;
        }
        NextThread = v7->NextThread;
        v24 = v156;
        v25 = (AutoBoost *)KeGetCurrentPrcb();
        v151 = NextThread;
        if ( (char)v156 <= (char)v20 )
        {
LABEL_36:
          *(_BYTE *)(v3 + 195) = v24;
          v26 = KiComputeThreadQos(v3, (__int64)v5, (__int64)a3);
          if ( v26 != *(unsigned __int8 *)(v3 + 516) )
          {
            *(_BYTE *)(v3 + 516) = v26;
          }
          v27 = v140;
          if ( NextThread )
          {
            goto LABEL_53;
          }
          v28 = *(_DWORD *)(v3 + 120) >> 1;
          v152 = v140;
          if ( (v28 & 1) != 0 )
          {
            v29 = *(_BYTE **)(v140 + 36632);
            v30 = (unsigned __int8)*v29;
            v31 = (__int64 *)(v29 + 8);
            if ( !*v29 )
            {
LABEL_52:
              v24 = v156;
LABEL_53:
              if ( (*(_DWORD *)(v3 + 120) & 0x400000) != 0 )
              {
                v46 = *(volatile signed __int32 **)(v3 + 968);
                v47 = *(char *)(v3 + 195);
                v48 = (unsigned __int8)*v46;
                if ( v47 != v48 )
                {
                  _InterlockedAdd(v46, v47 - v48);
                }
              }
              if ( !NextThread )
              {
                if ( v24 < v22 )
                {
                  if ( *(_BYTE *)(v3 + 388) == 2 )
                  {
                    v49 = 1;
                  }
                  else
                  {
                    v49 = 0;
                    if ( (unsigned int)(*(_DWORD *)(v27 + 33880) | *(_DWORD *)(*(_QWORD *)(v27 + 36616) + 8LL)) >> (v24 + 1) )
                    {
                      *(_BYTE *)(v3 + 112) |= 0x10u;
                    }
                  }
                  goto LABEL_60;
                }
                if ( v24 > v22 )
                {
                  v49 = 0;
                  if ( *(_BYTE *)(v3 + 388) == 2 )
                  {
                    goto LABEL_61;
                  }
LABEL_60:
                  v156 = 0;
                  goto LABEL_61;
                }
              }
LABEL_201:
              v49 = 0;
              goto LABEL_60;
            }
          }
          else
          {
            v31 = &v152;
            v30 = 1;
          }
          v32 = v154;
          v33 = 0LL;
          do
          {
            v34 = (_QWORD *)v31[v33];
            v35 = (_BYTE *)v34[7];
            if ( (*(_BYTE *)(v32 + 2) & 4) != 0 )
            {
              EffectivePriorityThread = KiQueryEffectivePriorityThread(v32, (struct _KPRCB *)v31[v33]);
            }
            else
            {
              EffectivePriorityThread = *(_BYTE *)(v32 + 195);
            }
            v37 = EffectivePriorityThread & 0x7F | ((unsigned __int8)(*(_DWORD *)(v32 + 120) >> 1) << 7);
            *v35 = v37;
            if ( v34[4591] )
            {
              v134 = (volatile signed __int32 *)v34[4591];
              v135 = v32 == v34[3] ? KiVpThreadSystemWorkPriority : v37 & 0x7F;
              v136 = (unsigned __int8)BYTE1(*v134);
              if ( v135 != v136 )
              {
                if ( v135 <= v136 )
                {
                  _InterlockedAdd(v134, -256 * (v136 - v135));
                }
                else
                {
                  _InterlockedAdd(v134, (v135 - v136) << 8);
                }
              }
            }
            v38 = v34[7];
            v39 = 64;
            v40 = *(_BYTE *)(v38 + 64) ^ (*(_BYTE *)(v32 + 516) ^ *(_BYTE *)(v38 + 64)) & 7;
            v41 = v40 ^ ((8 * *(_BYTE *)(v32 + 517)) ^ v40) & 0x38;
            v42 = *(_DWORD *)(v32 + 80);
            if ( v42 <= *(_DWORD *)(v32 + 84) )
            {
              v42 = *(_DWORD *)(v32 + 84);
            }
            if ( v42 < KiDynamicHeteroCpuPolicyExpectedCycles )
            {
              v39 = 0;
            }
            *(_BYTE *)(v38 + 64) = v41 & 0xBF | v39;
            KiUpdateThreadQosGroupingSummaries((__int64)v34);
            v43 = v34[25];
            v150 = v34[24];
            v145 = v43;
            v44 = (*(_QWORD *)(v150 + 400) & v43) != 0;
            MayStealStandbyThread = KiMayStealStandbyThread((__int64)v34, 0LL, 1);
            if ( v44 != MayStealStandbyThread )
            {
              if ( MayStealStandbyThread )
              {
                _InterlockedOr64((volatile signed __int64 *)(v150 + 400), v145);
              }
              else
              {
                _InterlockedAnd64((volatile signed __int64 *)(v150 + 400), ~v145);
              }
            }
            v33 = (unsigned int)(v33 + 1);
          }
          while ( (unsigned int)v33 < v30 );
          CurrentPrcb = v144;
          v22 = v157;
          NextThread = v151;
          v3 = v154;
          v27 = v140;
          goto LABEL_52;
        }
        v137 = *(_BYTE *)(v3 + 792);
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          if ( !v137 )
          {
            goto LABEL_36;
          }
          a3 = (unsigned __int64 *)(v3 + 808);
          if ( *(_QWORD *)(v3 + 808) != 1LL )
          {
            goto LABEL_36;
          }
          v5 = (struct _KPRCB *)((char *)v25 + 37432);
          if ( v25 == (AutoBoost *)-37432LL )
          {
            goto LABEL_36;
          }
        }
        else
        {
          if ( !v137 )
          {
            goto LABEL_36;
          }
          a3 = (unsigned __int64 *)(v3 + 808);
          if ( *(_QWORD *)(v3 + 808) != 1LL )
          {
            goto LABEL_36;
          }
          v5 = (struct _KPRCB *)((char *)v25 + 37432);
          if ( v25 == (AutoBoost *)-37432LL )
          {
            goto LABEL_36;
          }
        }
        *a3 = *(_QWORD *)&v5->MxCsr;
        *(_QWORD *)&v5->MxCsr = a3;
        _InterlockedIncrement16((volatile signed __int16 *)(v3 + 868));
        AutoBoost::KiAbpQueueAutoBoostDpc(v25, v5);
        goto LABEL_36;
      }
      if ( *(_BYTE *)(v3 + 388) == 2 && *(_DWORD *)(v3 + 536) == (_DWORD)v118 )
      {
        __fastfail(0x4Au);
      }
      v157 = *((_QWORD *)&v147 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (BYTE8(v147) & 1) == 0 )
      {
        a3 = &v157;
        LODWORD(v120) = 1;
        do
        {
LABEL_212:
          v120 = (unsigned int)(v120 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(a3[v120] + 48), 0LL);
        }
        while ( (_DWORD)v120 );
        goto LABEL_213;
      }
      if ( (BYTE8(v147) & 1) == 1 )
      {
        v119 = *(unsigned __int8 **)((*((_QWORD *)&v147 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v120) = *v119;
        a3 = (unsigned __int64 *)(v119 + 8);
      }
      else
      {
        a3 = 0LL;
        LODWORD(v120) = 0;
      }
      if ( (_DWORD)v120 )
      {
        goto LABEL_212;
      }
LABEL_213:
      *((_QWORD *)&v147 + 1) = 0LL;
      goto LABEL_3;
    }
  }
  *(_QWORD *)&v147 = 0LL;
  *(_QWORD *)&v148 = 0LL;
  v22 = *(char *)(v3 + 195);
  CurrentPrcb = KeGetCurrentPrcb();
  v143 = CurrentPrcb;
  v141 = CurrentPrcb;
  v144 = CurrentPrcb;
LABEL_80:
  v69 = v9 - 1;
  if ( !v69 )
  {
    KiRemoveThreadFromAnyReadyQueue(v7, (__int64)v8, v3, v22);
    v121 = v156;
    KiUpdateThreadPriority(0, v122, v3, v156, 0);
    KiPrepareReadyThreadForRescheduling(v3, v121, (__int64 *)v155);
    v49 = 0;
    goto LABEL_60;
  }
  if ( v69 != 2 )
  {
    KiUpdateThreadPriority(0, (_DWORD)v5, v3, v156, 0);
    goto LABEL_201;
  }
  v70 = v156;
  KiUpdateThreadPriority((_DWORD)v7, (_DWORD)v5, v3, v156, 1);
  v71 = 0;
  if ( v70 >= v22 )
  {
    v71 = v70;
  }
  v49 = v70 < v22;
  v156 = v71;
LABEL_61:
  v50 = 0;
  v51 = KiProcessorBlock[*(unsigned int *)(v3 + 588)];
  v52 = *(_QWORD *)(v51 + 36608);
  if ( v52 )
  {
    v53 = *(unsigned __int8 *)(v51 + 208);
    v54 = *(_WORD **)(v3 + 576);
    if ( (unsigned __int16)v53 >= *v54 )
    {
      v55 = 0LL;
    }
    else
    {
      v55 = *(_QWORD *)&v54[4 * v53 + 4];
    }
    LOBYTE(v50) = (v52 & v55) == v52;
  }
  if ( v50 != ((*(_DWORD *)(v3 + 120) >> 13) & 1) )
  {
    _InterlockedXor((volatile signed __int32 *)(v3 + 120), 0x2000u);
  }
  if ( !v49 )
  {
    v76 = 0;
    StaticRescheduleContext = 0LL;
    goto LABEL_93;
  }
  v56 = *((_QWORD *)&v147 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
  v57 = BYTE8(v147) & 1;
  v150 = *((_QWORD *)&v147 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
  v151 = (_KTHREAD *)(BYTE8(v147) & 1);
  StaticRescheduleContext = v143->StaticRescheduleContext;
  v153 = *((_QWORD *)&v147 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (BYTE8(v147) & 1) == 0 )
  {
    v61 = &v153;
    v60 = 1;
    v146 = &v153;
    v63 = 1;
LABEL_152:
    v4 = v141;
    v62 = 0;
    v101 = 0LL;
    LODWORD(v157) = 0;
    LODWORD(v154) = 0;
    while ( 1 )
    {
      v102 = v101;
      *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v102].Prcb = 0LL;
      *(_OWORD *)&StaticRescheduleContext->ProcessorEntries[v102].CompareThread = 0LL;
      *(_QWORD *)&StaticRescheduleContext->ProcessorEntries[v102].0 = 0LL;
      StaticRescheduleContext->ProcessorEntries[v102].NewThread = (_KTHREAD *)-1LL;
      StaticRescheduleContext->ProcessorEntries[v102].KickPriority = 63;
      v103 = v61[v101];
      StaticRescheduleContext->ProcessorEntries[v102].Prcb = (_KPRCB *)v103;
      StaticRescheduleContext->ProcessorEntries[v102].SharedReadyQueue = 0LL;
      v104 = *(_QWORD *)(v103 + 36616);
      if ( v104 )
      {
        if ( (*(_BYTE *)(v103 + 35) & 0x10) == 0
          || (KeIsForceParkingEnabled(v104, *(_QWORD *)(v103 + 192)) && (*(_BYTE *)(v103 + 35) & 0x20) != 0
            ? (v128 = ~*(_QWORD *)(v126 + 104))
            : (v128 = *(_QWORD *)(v126 + 80)),
              (*(_QWORD *)(v127 + 712) & v128) == 0) )
        {
          StaticRescheduleContext->ProcessorEntries[v102].SharedReadyQueue = *(_KSHARED_READY_QUEUE **)(v103 + 36616);
        }
      }
      v105 = *(_QWORD *)(v103 + 16);
      StaticRescheduleContext->ProcessorEntries[v102].CompareThread = (_KTHREAD *)v105;
      if ( !v105 )
      {
        v105 = *(_QWORD *)(v103 + 8);
        StaticRescheduleContext->ProcessorEntries[v102].CompareThread = (_KTHREAD *)v105;
      }
      if ( *(_QWORD *)(v103 + 16) == v105 )
      {
        StaticRescheduleContext->ProcessorEntries[v102].AllCompareThreadStateFlags |= 4u;
      }
      else
      {
        AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[v102].AllCompareThreadStateFlags;
        if ( (struct _KPRCB *)v103 == KeGetCurrentPrcb() )
        {
          v107 = AllCompareThreadStateFlags | 4;
        }
        else
        {
          v107 = AllCompareThreadStateFlags & 0xFB;
        }
        StaticRescheduleContext->ProcessorEntries[v102].AllCompareThreadStateFlags = v107;
      }
      if ( (*(_DWORD *)(v105 + 120) & 0x400000) == 0
        || _interlockedbittestandset64((volatile signed __int32 *)(v105 + 64), 0LL) )
      {
        goto LABEL_163;
      }
      v138 = v143;
      v142 = v63;
      if ( (*(_DWORD *)(v105 + 120) & 0x400000) == 0 )
      {
        goto LABEL_284;
      }
      if ( !KiIsThreadStateControlledByProcessor(v105, v103) )
      {
        break;
      }
      KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v105, v103, v139, 1);
      v61 = v146;
      v62 = v157;
      LODWORD(v101) = v154;
      v63 = v142;
LABEL_282:
      v146 = v61;
      *(_QWORD *)(v105 + 64) = 0LL;
LABEL_163:
      v108 = !(*(_BYTE *)(v103 + 35) & 1) | StaticRescheduleContext->ProcessorEntries[v102].AllCompareThreadStateFlags & 0xFE;
      StaticRescheduleContext->ProcessorEntries[v102].AllCompareThreadStateFlags = v108;
      v109 = v108 ^ ((**(_BYTE **)(v103 + 56) >> 6) ^ v108) & 2;
      StaticRescheduleContext->ProcessorEntries[v102].AllCompareThreadStateFlags = v109;
      if ( ((v109 >> 1) & 1) > v62 )
      {
        v62 = (v109 >> 1) & 1;
      }
      v101 = (unsigned int)(v101 + 1);
      LODWORD(v157) = v62;
      LODWORD(v154) = v101;
      if ( (unsigned int)v101 >= v60 )
      {
        v57 = (int)v151;
        v56 = v150;
        v141 = v4;
        LODWORD(v4) = 1;
        v144 = CurrentPrcb;
        goto LABEL_72;
      }
    }
    LODWORD(v101) = v154;
    v138 = v143;
LABEL_284:
    v143 = v138;
    goto LABEL_282;
  }
  if ( v57 == 1 )
  {
    v59 = *(unsigned __int8 **)(v56 + 36632);
    v60 = *v59;
    v61 = (unsigned __int64 *)(v59 + 8);
  }
  else
  {
    v61 = 0LL;
    v60 = 0;
  }
  v62 = 0;
  v146 = v61;
  v63 = v60;
  if ( v60 )
  {
    goto LABEL_152;
  }
LABEL_72:
  StaticRescheduleContext->MaximumThreadIsolationWidth = v62;
  StaticRescheduleContext->IsolationWidth = v57;
  StaticRescheduleContext->ProcessorCount = v60;
  if ( v57 )
  {
    v64 = *(_BYTE *)(*(_QWORD *)(v56 + 36632) + 1LL);
  }
  else
  {
    v64 = 0;
  }
  StaticRescheduleContext->ScanStart = v64;
  if ( v62 )
  {
    v129 = 0LL;
    ProcessorEntries = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries;
    for ( i = 0LL; (unsigned int)i < v60; i = (unsigned int)(i + 1) )
    {
      ProcessorEntries = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries;
      if ( StaticRescheduleContext->ProcessorEntries[i].CompareThread != StaticRescheduleContext->ProcessorEntries[i].Prcb->SmtIsolationThread )
      {
        v129 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
        break;
      }
    }
    for ( j = 0LL; (unsigned int)j < v60; ProcessorEntries = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries )
    {
      v133 = &ProcessorEntries[40 * j];
      if ( v133 != (unsigned __int8 *)v129 )
      {
        *((_QWORD *)v133 + 2) = *(_QWORD *)(v129 + 16);
        v133[32] = *(_BYTE *)(v129 + 32) | 0x20;
      }
      j = (unsigned int)(j + 1);
    }
  }
  v65 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries;
  v66 = 0LL;
  for ( k = 0LL; ; k = (unsigned int)(k + 1) )
  {
    v68 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries;
    if ( (unsigned int)k >= StaticRescheduleContext->ProcessorCount )
    {
      break;
    }
    if ( StaticRescheduleContext->ProcessorEntries[k].Prcb == (_KPRCB *)v140 )
    {
      v66 = &v65[40 * k];
      break;
    }
  }
  v72 = (__int64 *)v155;
  v66[34] |= 2u;
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, v72);
  LOBYTE(v154) = 0;
  if ( (WORD2(xmmword_140FC1C10) & 0x400) != 0 )
  {
    v68 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries;
  }
  v73 = 0LL;
  v74 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
  if ( StaticRescheduleContext->ProcessorCount )
  {
    v110 = v155;
    v111 = 0;
    do
    {
      v111 |= KiCommitRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v68[40 * v73], v143, v74, v110);
      v73 = (unsigned int)(v73 + 1);
      v68 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries;
    }
    while ( (unsigned int)v73 < StaticRescheduleContext->ProcessorCount );
    CurrentPrcb = v144;
    LOBYTE(v154) = v111;
    LODWORD(v4) = 1;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v75 = *(_BYTE **)(*(_QWORD *)v65 + 36632LL);
    if ( ++v75[1] >= *v75 )
    {
      v75[1] = 0;
    }
  }
  v76 = v154;
LABEL_93:
  if ( (_QWORD)v147 )
  {
    v154 = *((_QWORD *)&v147 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (BYTE8(v147) & 1) == 0 )
    {
      v78 = &v154;
      goto LABEL_98;
    }
    if ( (BYTE8(v147) & 1) == 1 )
    {
      v77 = *(unsigned __int8 **)((*((_QWORD *)&v147 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v4) = *v77;
      v78 = (unsigned __int64 *)(v77 + 8);
    }
    else
    {
      v78 = 0LL;
      LODWORD(v4) = 0;
    }
    while ( (_DWORD)v4 )
    {
LABEL_98:
      v4 = (struct _KPRCB *)(unsigned int)((_DWORD)v4 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v78[(_QWORD)v4] + 48), 0LL);
    }
    *((_QWORD *)&v147 + 1) = 0LL;
  }
  if ( (_QWORD)v148 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v148 + 8);
      v79 = *((_QWORD *)&v148 + 1);
      if ( *((_QWORD *)&v148 + 1) )
      {
LABEL_105:
        *((_QWORD *)&v148 + 1) = 0LL;
        v80 = (volatile __int64 *)(v79 + 8);
        v81 = (unsigned __int8)v149;
        if ( ((v81 ^ (unsigned __int8)_InterlockedExchange64(v80, (__int64)v149)) & 4) != 0 )
        {
          KeWakeAddressAll((unsigned __int64)v80);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(v149, 0LL, (signed __int64)&v148 + 8) != (__int128 *)((char *)&v148 + 8) )
      {
        v79 = KxWaitForLockChainValid((__int64 *)&v148 + 1);
        goto LABEL_105;
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)v148, 0LL);
    }
  }
  if ( v76 )
  {
    for ( m = 0LL; (unsigned int)m < StaticRescheduleContext->ProcessorCount; m = (unsigned int)(m + 1) )
    {
      v83 = StaticRescheduleContext->ProcessorEntries[m].___u6[0];
      Prcb = (__int64)StaticRescheduleContext->ProcessorEntries[m].Prcb;
      if ( (v83 & 0x10) != 0 )
      {
        TargetType = CurrentPrcb->DeferredDispatchInterrupts.TargetType;
        if ( !TargetType )
        {
          goto LABEL_113;
        }
        if ( TargetType == 1 )
        {
          SingleTargetIndex = CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( SingleTargetIndex == *(_DWORD *)(Prcb + 36) )
          {
            goto LABEL_114;
          }
          v89 = v141;
          CurrentPrcb->DeferredDispatchInterrupts.TargetType = 2;
          v90 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
          v91 = v90 >> 6;
          if ( v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v91 )
          {
            if ( CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v91 )
            {
              v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v91 + 1;
              goto LABEL_129;
            }
          }
          else
          {
LABEL_129:
            v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v91] = v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v91] | (1LL << (v90 & 0x3F));
          }
        }
        else
        {
          v89 = v141;
        }
        v92 = *(unsigned __int8 *)(Prcb + 208);
        v93 = *(_QWORD *)(Prcb + 200);
        if ( v89->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v92 )
        {
          goto LABEL_138;
        }
        goto LABEL_131;
      }
      if ( (v83 & 8) == 0 || !*(_BYTE *)(Prcb + 7) )
      {
        goto LABEL_114;
      }
      v85 = CurrentPrcb->DeferredDispatchInterrupts.TargetType;
      if ( !v85 )
      {
LABEL_113:
        CurrentPrcb->DeferredDispatchInterrupts.TargetType = 1;
        CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(Prcb + 36);
        goto LABEL_114;
      }
      if ( v85 == 1 )
      {
        v94 = CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v94 == *(_DWORD *)(Prcb + 36) )
        {
          goto LABEL_114;
        }
        v89 = v141;
        CurrentPrcb->DeferredDispatchInterrupts.TargetType = 2;
        v95 = *((_DWORD *)KiGlobalState + v94);
        v96 = v95 >> 6;
        if ( v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v96 )
        {
          goto LABEL_136;
        }
        if ( CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v96 )
        {
          v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v96 + 1;
LABEL_136:
          v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v96] = v141->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v96] | (1LL << (v95 & 0x3F));
        }
      }
      else
      {
        v89 = v141;
      }
      v92 = *(unsigned __int8 *)(Prcb + 208);
      v93 = *(_QWORD *)(Prcb + 200);
      if ( v89->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v92 )
      {
        goto LABEL_138;
      }
LABEL_131:
      if ( CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v92 )
      {
        v89->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v92 + 1;
LABEL_138:
        v89->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v92] |= v93;
      }
LABEL_114:
      if ( (StaticRescheduleContext->ProcessorEntries[m].___u6[0] & 2) != 0 )
      {
        EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[m].NewThread, Prcb, 0LL);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[m].___u6[0] & 4) != 0 )
      {
        if ( *(_QWORD *)(Prcb + 36728) )
        {
          if ( v141->SchedulerAssist )
          {
            if ( v143 != (struct _KPRCB *)Prcb )
            {
              v97 = **(_DWORD **)(Prcb + 36728);
              if ( (v97 & 0x100000) != 0
                || (v97 & 0x40000) != 0
                && (unsigned __int8)v97 < StaticRescheduleContext->ProcessorEntries[m].KickPriority )
              {
                v98 = HvlpVirtualProcessorsIdentityMapped == 0;
                SchedulerAssist = v141->SchedulerAssist;
                SchedulerAssist[3] = 2;
                v100 = *(unsigned int *)(Prcb + 36);
                if ( v98 )
                {
                  LODWORD(v100) = (unsigned __int8)byte_140FC8141[2 * v100] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v100] << 6);
                }
                SchedulerAssist[2] = v100;
                if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(Prcb + 36), 2);
                }
                __writemsr(0x400000C2u, (unsigned int)v100);
              }
            }
          }
        }
      }
      if ( (StaticRescheduleContext->ProcessorEntries[m].___u6[0] & 1) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[m].NewThread->KeReferenceCount);
      }
    }
    KiFlushSoftwareInterruptBatch((char *)&v143->DeferredDispatchInterrupts);
  }
  if ( v156 > 0 )
  {
    if ( *(_QWORD *)(v140 + 36728) )
    {
      if ( v143->SchedulerAssist )
      {
        if ( v143 != (struct _KPRCB *)v140 )
        {
          v123 = **(_DWORD **)(v140 + 36728);
          if ( (v123 & 0x100000) != 0 || (v123 & 0x40000) != 0 && (unsigned __int8)v123 < v156 )
          {
            v98 = HvlpVirtualProcessorsIdentityMapped == 0;
            v124 = v143->SchedulerAssist;
            v124[3] = 2;
            v125 = *(unsigned int *)(v140 + 36);
            if ( v98 )
            {
              LODWORD(v125) = (unsigned __int8)byte_140FC8141[2 * v125] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v125] << 6);
            }
            v124[2] = v125;
            if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
            {
              EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v140 + 36), 2);
            }
            __writemsr(0x400000C2u, (unsigned int)v125);
          }
        }
      }
    }
  }
  return 1;
}
