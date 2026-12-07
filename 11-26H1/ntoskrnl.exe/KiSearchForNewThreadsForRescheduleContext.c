/*
 * XREFs of KiSearchForNewThreadsForRescheduleContext
 * Callers:
 *     KeDelayExecutionThread
 *     KeYieldExecution
 *     KiAdjustCoreIsolationReasonThread
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSatisfyThreadWait
 *     KiSearchForNewThread
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     ?KiAcquireSharedReadyQueueLocksForRescheduleContext@@YAXPEAU_KI_RESCHEDULE_CONTEXT@@@Z
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiAdvanceReadyQueueEnumeratorToNextScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     ?KiReleaseSharedReadyQueueLocksForRescheduleContext@@YAXPEAU_KI_RESCHEDULE_CONTEXT@@@Z
 *     __security_check_cookie
 *     EtwTraceReadyQueueInsertion
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 *     HvlNotifyLongSpinWait
 *     KiAddThreadToScbQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEnterDeferredReadyState
 *     KiEvaluateGroupSchedulingPreemption
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiIsThreadExemptFromForcePark
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromScbQueue
 *     KiShouldPreemptionBeDeferred
 *     KiStartReadyQueueEnumeratorForRescheduleContext
 *     KiUpdateLocalReadyQueueStatisticsOnRemoval
 *     KiWobQosResponseRequired
 *     memset_0
 */

void __fastcall KiSearchForNewThreadsForRescheduleContext(unsigned __int8 *a1, __int64 *a2)
{
  unsigned __int8 *v2; // r13
  __int64 v3; // r8
  __int64 *v4; // r10
  char v5; // si
  unsigned __int8 v6; // r11
  char v7; // bl
  unsigned int v8; // r9d
  int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // edx
  int ready; // eax
  unsigned __int8 v13; // r8
  unsigned int v14; // r10d
  struct _KPRCB *v15; // rax
  unsigned __int64 Min; // rcx
  struct _KPRCB *v17; // rcx
  unsigned __int8 v18; // di
  unsigned int v19; // eax
  struct _KPRCB *v20; // r10
  __int64 v21; // rbx
  __int64 v22; // r11
  __int64 v23; // r14
  char v24; // r12
  struct _KPRCB *v25; // r13
  struct _KSHARED_READY_QUEUE *v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int8 *v29; // rdi
  int v30; // ecx
  __int64 j; // r14
  struct _KPRCB *v32; // r15
  struct _KPRCB *v33; // r10
  struct _KPRCB *v34; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r13
  __int64 v36; // rcx
  int v37; // r9d
  unsigned int v38; // edi
  unsigned int v39; // ecx
  unsigned __int64 AvailableMask; // rcx
  __int64 v41; // r15
  char v42; // di
  unsigned __int8 v43; // dl
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdi
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  bool v47; // zf
  unsigned int v48; // esi
  __int64 v49; // rcx
  __int64 v50; // r12
  unsigned __int8 *v51; // r10
  __int64 v52; // rdx
  unsigned int v53; // esi
  __int64 v54; // rcx
  int v55; // edi
  unsigned __int8 v56; // r8
  int v57; // r10d
  int v58; // eax
  __int64 v59; // rcx
  struct _KPRCB *v60; // rdx
  int v61; // ecx
  __int64 *v62; // r10
  int v63; // edx
  __int64 v64; // rcx
  unsigned int v65; // edx
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rdi
  __int64 v69; // r11
  __int64 v70; // r14
  unsigned int v71; // ecx
  unsigned int v72; // r9d
  __int64 v73; // r11
  __int64 v74; // r10
  __int64 v75; // rcx
  __int64 v76; // rdi
  unsigned __int64 v77; // rax
  __int64 v78; // rsi
  unsigned __int8 v79; // cl
  int v80; // r9d
  int v81; // r11d
  struct _KSCB *v82; // rdi
  __int64 v83; // rax
  __int64 v84; // rax
  int v85; // ecx
  unsigned __int8 v86; // r10
  int v87; // eax
  __int64 v88; // rcx
  struct _KPRCB *v89; // r10
  int v90; // edx
  char v91; // di
  unsigned __int8 v92; // dl
  _KSHARED_READY_QUEUE *v93; // rdi
  _QWORD *v94; // rcx
  _QWORD *v95; // rax
  unsigned int v96; // r14d
  __int64 v97; // rcx
  char v98; // al
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rdx
  _QWORD *v102; // rcx
  _QWORD *v103; // rax
  __int64 k; // rdi
  bool v105; // al
  unsigned int MinorVersion; // ecx
  unsigned int v107; // eax
  unsigned __int8 v108; // cl
  __int64 v109; // rax
  char v110; // dl
  __int64 m; // rdi
  char *v112; // r14
  __int64 v113; // rcx
  __int64 v114; // r10
  char v115; // cl
  char v116; // al
  int v117; // eax
  __int64 *v118; // rcx
  __int64 v119; // r11
  __int64 v120; // r10
  __int64 v121; // rcx
  __int64 v122; // rdi
  unsigned __int64 v123; // rax
  unsigned __int8 v124; // cl
  int v125; // eax
  int v126; // r11d
  __int64 v127; // rsi
  unsigned __int8 v128; // cl
  unsigned __int8 v129; // dl
  unsigned __int8 v130; // cl
  unsigned __int8 v131; // cl
  int v132; // eax
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // rcx
  __int64 v136; // rcx
  char v137; // cl
  __int64 v138; // rax
  char v139; // dl
  __int64 *v140; // [rsp+30h] [rbp-D0h]
  struct _KPRCB *v141; // [rsp+38h] [rbp-C8h]
  __int64 v144; // [rsp+50h] [rbp-B0h] BYREF
  struct _KPRCB *v145; // [rsp+58h] [rbp-A8h]
  __int64 v146; // [rsp+60h] [rbp-A0h]
  unsigned int v147; // [rsp+70h] [rbp-90h] BYREF
  int i; // [rsp+74h] [rbp-8Ch]
  unsigned __int8 v149; // [rsp+78h] [rbp-88h]
  unsigned __int8 v150; // [rsp+79h] [rbp-87h]
  unsigned __int8 v151; // [rsp+7Ah] [rbp-86h]
  char v152; // [rsp+7Bh] [rbp-85h]
  char v153; // [rsp+7Ch] [rbp-84h]
  char v154; // [rsp+7Dh] [rbp-83h]
  __int64 v155; // [rsp+80h] [rbp-80h]
  struct _KPRCB *v156; // [rsp+88h] [rbp-78h]
  __int64 *v157; // [rsp+90h] [rbp-70h]
  __int64 *v158; // [rsp+98h] [rbp-68h]
  struct _KPRCB *v159[24]; // [rsp+A0h] [rbp-60h]

  v2 = a1;
  KiAcquireSharedReadyQueueLocksForRescheduleContext((struct _KI_RESCHEDULE_CONTEXT *)a1);
LABEL_2:
  memset_0(&v147, 0, 0xF0uLL);
  KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v147, v2);
LABEL_3:
  v4 = v157;
  v5 = v154;
  v140 = v157;
  while ( 1 )
  {
LABEL_4:
    if ( v5 == 4 )
    {
      break;
    }
    if ( v5 )
    {
      goto LABEL_34;
    }
    v6 = v150;
    v7 = 1;
    v8 = v147;
    do
    {
      if ( v7 == 2 )
      {
        v13 = 0;
        if ( !v8 )
        {
LABEL_23:
          v18 = 0;
          LOBYTE(v19) = v6;
          v20 = 0LL;
          do
          {
            v3 = (__int64)v159[6 * (unsigned __int8)v19 + 2];
            if ( v3 && (!v20 || *(_DWORD *)&v20->BuildType < *(_DWORD *)(v3 + 140)) )
            {
              v18 = v19;
              v20 = v159[6 * (unsigned __int8)v19 + 2];
            }
            v19 = (unsigned __int8)(v19 + 1);
            if ( v19 >= v8 )
            {
              LOBYTE(v19) = 0;
            }
          }
          while ( (_BYTE)v19 != v6 );
          if ( !v20 )
          {
            ready = -2147483622;
            goto LABEL_30;
          }
          MinorVersion = v20->MinorVersion;
          v151 = v18;
          v156 = v20;
          v155 = (__int64)v20;
          i = MinorVersion;
          if ( *(_DWORD *)&v20->BuildType == LODWORD(v159[6 * v18 + 4]) )
          {
            MinorVersion &= HIDWORD(v159[6 * v18 + 4]);
            i = MinorVersion;
          }
          if ( !MinorVersion )
          {
            ready = KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v147);
            v6 = v150;
            v8 = v147;
            if ( ready < 0 )
            {
              v140 = v157;
              goto LABEL_30;
            }
            v20 = (struct _KPRCB *)v155;
            MinorVersion = i;
          }
          _BitScanReverse(&v107, MinorVersion);
          v149 = v107;
          v140 = (__int64 *)(&v20->CoresPerPhysicalProcessor + 4 * (unsigned __int8)v107);
          v157 = v140;
          v158 = v140;
          goto LABEL_113;
        }
        while ( 1 )
        {
          v14 = (unsigned int)v159[6 * v13 + 4];
          if ( v14 )
          {
            break;
          }
LABEL_21:
          if ( ++v13 >= v8 )
          {
            v6 = v150;
            v140 = v157;
            goto LABEL_23;
          }
        }
        v15 = v159[6 * v13];
        Min = (unsigned __int64)v15->ScbQueue.Min;
        if ( (Min & 1) != 0 )
        {
          if ( Min == 1 )
          {
            goto LABEL_19;
          }
          Min ^= (unsigned __int64)&v15->ScbQueue | 1;
        }
        if ( Min )
        {
          if ( *(_DWORD *)(Min + 36) <= v14 )
          {
            v17 = (struct _KPRCB *)(Min - 104);
          }
          else
          {
            v17 = 0LL;
          }
          goto LABEL_20;
        }
LABEL_19:
        v17 = 0LL;
LABEL_20:
        v159[6 * v13 + 2] = v17;
        v8 = v147;
        goto LABEL_21;
      }
      if ( v7 == 1 )
      {
        v9 = 0;
        v3 = 0LL;
        for ( i = 0; (unsigned int)v3 < v8; i = v9 )
        {
          v10 = 3 * v3;
          v3 = (unsigned int)(v3 + 1);
          v10 *= 16LL;
          i = *(_DWORD *)((char *)&v159[5] + v10) | v9;
          v9 = *(_DWORD *)((char *)&v159[5] + v10 + 4) | i;
        }
        v11 = v9 & 0xFFFFFFFE;
        i = v11;
        if ( !v11 )
        {
          ready = -2147483622;
          goto LABEL_30;
        }
        _BitScanReverse((unsigned int *)&v55, v11);
        v151 = v6;
        v149 = v55;
        v56 = v6;
        v57 = 1 << v55;
        while ( (v57 & (LODWORD(v159[6 * v56 + 5]) | HIDWORD(v159[6 * v56 + 5]))) == 0 )
        {
          v151 = ++v56;
          if ( v56 >= v8 )
          {
            v56 = 0;
            v151 = 0;
          }
        }
        LOBYTE(v58) = 0;
        v59 = 6LL * v56;
        v3 = (__int64)v159[6 * v56];
        v60 = v159[v59 + 1];
        v152 = 0;
        if ( (v57 & (__int64)v159[v59 + 5]) != 0 )
        {
          LOBYTE(v58) = 1;
          v152 = 1;
        }
        if ( (v57 & HIDWORD(v159[v59 + 5])) != 0 )
        {
          LOBYTE(v58) = v58 | 2;
          v152 = v58;
        }
        if ( (((unsigned __int8)v58 - 1) & (unsigned __int8)v58) != 0 )
        {
          LOBYTE(v58) = !_bittest((const signed __int32 *)(v3 + 33884), (unsigned __int8)v55);
        }
        else
        {
          _BitScanForward((unsigned int *)&v58, (unsigned __int8)v58);
        }
        v153 = v58;
        v61 = (unsigned __int8)v58;
        if ( !(_BYTE)v58 )
        {
          v62 = (__int64 *)(v3 + 16 * ((unsigned __int8)v55 + 2124LL));
          goto LABEL_111;
        }
LABEL_109:
        if ( v61 != 1 )
        {
          v62 = v140;
          goto LABEL_112;
        }
        v62 = (__int64 *)(&v60->CpuType + 16 * (unsigned __int8)v55);
LABEL_111:
        v140 = v62;
        v157 = v62;
LABEL_112:
        v158 = v62;
LABEL_113:
        ready = 0;
        goto LABEL_30;
      }
      if ( v7 != 3 )
      {
        goto LABEL_31;
      }
      v63 = 0;
      v3 = 0LL;
      for ( i = 0; (unsigned int)v3 < v8; i = v63 )
      {
        v64 = 3 * v3;
        v3 = (unsigned int)(v3 + 1);
        v64 *= 16LL;
        i = *(_DWORD *)((char *)&v159[5] + v64) | v63;
        v63 = *(_DWORD *)((char *)&v159[5] + v64 + 4) | i;
      }
      v65 = v63 & 1;
      i = v65;
      if ( v65 )
      {
        _BitScanReverse((unsigned int *)&v55, v65);
        v151 = v6;
        v149 = v55;
        v86 = v6;
        v3 = (unsigned int)(1 << v55);
        if ( ((unsigned int)v3 & (LODWORD(v159[6 * v6 + 5]) | HIDWORD(v159[6 * v6 + 5]))) == 0 )
        {
          do
          {
            v151 = ++v86;
            if ( v86 >= v8 )
            {
              v86 = 0;
              v151 = 0;
            }
          }
          while ( ((unsigned int)v3 & (LODWORD(v159[6 * v86 + 5]) | HIDWORD(v159[6 * v86 + 5]))) == 0 );
        }
        LOBYTE(v87) = 0;
        v88 = 6LL * v86;
        v89 = v159[6 * v86];
        v60 = v159[v88 + 1];
        v152 = 0;
        if ( ((unsigned int)v3 & (__int64)v159[v88 + 5]) != 0 )
        {
          LOBYTE(v87) = 1;
          v152 = 1;
        }
        if ( ((unsigned int)v3 & HIDWORD(v159[v88 + 5])) != 0 )
        {
          LOBYTE(v87) = v87 | 2;
          v152 = v87;
        }
        if ( (((unsigned __int8)v87 - 1) & (unsigned __int8)v87) != 0 )
        {
          LOBYTE(v87) = !_bittest(&v89->AffinitizedSelectionMask, (unsigned __int8)v55);
        }
        else
        {
          _BitScanForward((unsigned int *)&v87, (unsigned __int8)v87);
        }
        v153 = v87;
        v61 = (unsigned __int8)v87;
        if ( (_BYTE)v87 )
        {
          goto LABEL_109;
        }
        v140 = (__int64 *)&v89->DispatcherReadyListHead[(unsigned __int8)v55];
        v157 = v140;
        ready = 0;
        v158 = v140;
      }
      else
      {
        ready = -2147483622;
      }
LABEL_30:
      if ( ready >= 0 )
      {
        break;
      }
LABEL_31:
      ++v7;
    }
    while ( (unsigned __int8)v7 < 4u );
    v154 = v7;
    if ( v7 == 4 )
    {
      break;
    }
    v4 = v140;
LABEL_34:
    while ( 1 )
    {
      v21 = *v158;
      v158 = (__int64 *)v21;
      if ( (__int64 *)v21 != v4 )
      {
        break;
      }
      if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v147) < 0 )
      {
        goto LABEL_356;
      }
      v4 = v157;
      v140 = v157;
    }
    v22 = v21 - 216;
    v5 = v154;
    v23 = v155;
    v24 = v153;
    v146 = v155;
    v25 = v159[6 * v151];
    v145 = v25;
    if ( v154 == 2 )
    {
      v26 = 0LL;
      v27 = v155;
      v141 = 0LL;
    }
    else
    {
      if ( v153 == 1 )
      {
        v141 = v159[6 * v151 + 1];
        v26 = (struct _KSHARED_READY_QUEUE *)v141;
      }
      else
      {
        v26 = 0LL;
        v141 = 0LL;
      }
      v27 = 0LL;
    }
    if ( *(_QWORD *)(v21 + 352) == KiCpuSetSequence || (*(_DWORD *)(v21 - 100) & 8) != 0 )
    {
      if ( !v27 )
      {
        v28 = *(_QWORD *)(v21 - 112);
        if ( v28 )
        {
          v82 = (struct _KSCB *)(v28 + v25->ScbOffset);
          if ( v82 )
          {
            if ( *(char *)(v21 - 21) < 16
              && (*(_DWORD *)(v21 - 96) & 0x200) == 0
              && !*(_DWORD *)(v21 + 268)
              && *(_BYTE *)(v21 + 174) != 1 )
            {
              v83 = v28 + v25->ScbOffset;
              do
              {
                if ( (*(_BYTE *)(v83 + 128) & 2) != 0 )
                {
                  goto LABEL_147;
                }
                v83 = *(_QWORD *)(v83 + 440);
              }
              while ( v83 );
              v84 = v28 + v25->ScbOffset;
              do
              {
                v85 = *(_DWORD *)(v84 + 140);
                if ( v85 )
                {
                  break;
                }
                v84 = *(_QWORD *)(v84 + 440);
              }
              while ( v84 );
              if ( v85 )
              {
LABEL_147:
                KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v147, v21 - 216);
                *(_DWORD *)(v21 + 320) = v25->Number;
                KiAddThreadToScbQueue(v25, v82, v21 - 216, 0);
                if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
                {
                  EtwTraceReadyQueueInsertion(v21 - 216, v25->Number, 2, 0LL);
                }
                goto LABEL_3;
              }
            }
          }
        }
      }
      v29 = a1;
      v30 = (*(_DWORD *)(v21 - 96) >> 1) & 1;
      if ( v30 <= *((_DWORD *)a1 + 2) )
      {
        if ( v30 < *((_DWORD *)a1 + 1) )
        {
          v30 = *((_DWORD *)a1 + 1);
        }
        if ( !v30 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v4 = v140;
            if ( (unsigned int)j >= *v29 )
            {
              goto LABEL_4;
            }
            v32 = *(struct _KPRCB **)&v29[40 * j + 16];
            if ( KiForceParkingConfiguration && (v32->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(v22) )
            {
              goto LABEL_134;
            }
            v33 = v141;
            if ( v141 || v32 != v25 )
            {
              break;
            }
LABEL_68:
            v144 = 0LL;
            if ( KiGroupSchedulingEnabled )
            {
              if ( KiEvaluateGroupSchedulingPreemption((__int64 *)&v29[40 * j + 16], v22, 0, &v144) )
              {
                goto LABEL_70;
              }
            }
            else
            {
              v108 = v29[40 * j + 48];
              if ( (v108 & 1) != 0
                || (v109 = *(_QWORD *)&v29[40 * j + 32], v110 = *(_BYTE *)(v21 - 21), v110 > *(char *)(v109 + 195))
                || v110 == *(_BYTE *)(v109 + 195) && (v108 & 0x18) != 0
                || (v108 & 0x10) != 0 && v110 )
              {
LABEL_70:
                v41 = *(_QWORD *)&v29[40 * j + 16];
                v24 = v153;
                goto LABEL_71;
              }
            }
LABEL_134:
            v25 = v145;
            v22 = v21 - 216;
          }
          v34 = *(struct _KPRCB **)&v29[40 * j + 24];
          if ( !v34 || v34 != v141 )
          {
            goto LABEL_134;
          }
          SchedulerSubNode = v32->SchedulerSubNode;
          if ( (*(_DWORD *)(v21 - 96) & 0x400000) != 0 )
          {
            v37 = *(unsigned __int8 *)(v21 + 300);
            goto LABEL_64;
          }
          v36 = *(_QWORD *)(v21 + 1400);
          if ( v36 )
          {
            if ( !KiWobQosResponseRequired(
                    *(unsigned __int8 *)(v36 + 516),
                    *(unsigned __int8 *)(v21 + 300),
                    v3,
                    *(unsigned __int8 *)(v36 + 516)) )
            {
              v37 = v90;
            }
            goto LABEL_64;
          }
          if ( *(_BYTE *)(v21 - 92) == 1 )
          {
            v37 = 3;
            goto LABEL_64;
          }
          if ( *(_BYTE *)(v21 - 92) == 2 )
          {
            v37 = 4;
            goto LABEL_64;
          }
          v37 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(v21 + 742)];
          if ( v37 != 7 )
          {
LABEL_64:
            v39 = *(_DWORD *)(v21 - 136);
            if ( v39 <= *(_DWORD *)(v21 - 132) )
            {
              v39 = *(_DWORD *)(v21 - 132);
            }
            v3 = v39 >= KiDynamicHeteroCpuPolicyExpectedCycles;
            AvailableMask = SchedulerSubNode->HeteroSets[*(unsigned __int8 *)(v21 + 301)
                                                       + (unsigned int)SchedulerSubNode->WorkloadClasses
                                                       * ((_DWORD)v3 + 2 * v37)].AvailableMask;
            if ( (AvailableMask & v32->GroupSetMember) == 0
              && (SchedulerSubNode->NonParkedSet & v33->ProcessorState.ContextFrame.R8 & AvailableMask) != 0 )
            {
              goto LABEL_134;
            }
            v25 = v145;
            if ( v32 != v145 )
            {
              v100 = *(_QWORD *)(v21 - 112);
              if ( v100 )
              {
                v101 = v100 + v32->ScbOffset;
                if ( v101 )
                {
                  if ( *(char *)(v21 - 21) < 16 && (*(_DWORD *)(v21 - 96) & 0x200) == 0 )
                  {
                    while ( (*(_BYTE *)(v101 + 128) & 2) == 0 )
                    {
                      v101 = *(_QWORD *)(v101 + 440);
                      if ( !v101 )
                      {
                        goto LABEL_68;
                      }
                    }
                    if ( !KiShouldPreemptionBeDeferred(v22) )
                    {
                      goto LABEL_134;
                    }
                  }
                }
              }
            }
            goto LABEL_68;
          }
          v38 = *(_DWORD *)(*(_QWORD *)(v21 + 328) + 136LL);
          if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
            && !KiVariableQuantumEnabled
            && (v38 & 0x780) != 0x400 )
          {
            v37 = 0;
            goto LABEL_63;
          }
          if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (v38 & 0x780) != 0x400
              && (v38 & 0x780) != 0x480
              && (KiDynamicHeteroCpuPolicyMask & 1) != 0
              && (*(_DWORD *)(*(_QWORD *)(v21 + 328) + 136LL) & 0x2000) != 0 )
            {
              v37 = 0;
              goto LABEL_63;
            }
          }
          else if ( (v38 & 0x780) != 0x400
                 && (KiDynamicHeteroCpuPolicyMask & 1) != 0
                 && (*(_DWORD *)(*(_QWORD *)(v21 + 328) + 136LL) & 0x2000) != 0 )
          {
            v37 = 0;
            goto LABEL_63;
          }
          v37 = KiProcessPolicyToQosMappingTable[(v38 >> 7) & 0xF];
          if ( v37 == 7 )
          {
            if ( *(char *)(v21 - 21) >= 15 )
            {
              v37 = 0;
              goto LABEL_63;
            }
            if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
            {
              goto LABEL_199;
            }
            if ( *(char *)(v21 - 21) >= KiDynamicHeteroCpuPolicyImportantPriority )
            {
              v37 = 0;
              goto LABEL_63;
            }
            if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
              && (*(_DWORD *)(v21 - 100) & 0x400) != 0
              && *(char *)(v21 - 21) >= 8 )
            {
              v37 = 0;
            }
            else
            {
LABEL_199:
              v37 = 6;
            }
          }
LABEL_63:
          v29 = a1;
          v22 = v21 - 216;
          v33 = v141;
          goto LABEL_64;
        }
        v3 = (__int64)a1;
        for ( k = 0LL; (unsigned int)k < *(unsigned __int8 *)v3; k = (unsigned int)(k + 1) )
        {
          v144 = 0LL;
          if ( KiGroupSchedulingEnabled )
          {
            v105 = KiEvaluateGroupSchedulingPreemption((__int64 *)(v3 + 8 * (5 * k + 2)), v22, 0, &v144);
            v4 = v140;
            if ( !v105 )
            {
              goto LABEL_4;
            }
            v22 = v21 - 216;
LABEL_245:
            v3 = (__int64)a1;
            continue;
          }
          v137 = *(_BYTE *)(v3 + 40 * k + 48);
          if ( (v137 & 1) == 0 )
          {
            v138 = *(_QWORD *)(v3 + 40 * k + 32);
            v139 = *(_BYTE *)(v21 - 21);
            if ( v139 <= *(char *)(v138 + 195) && (v139 != *(_BYTE *)(v138 + 195) || (v137 & 0x18) == 0) )
            {
              v4 = v140;
              if ( (v137 & 0x10) == 0 || !v139 )
              {
                goto LABEL_4;
              }
            }
            goto LABEL_245;
          }
        }
        for ( m = 0LL; ; m = (unsigned int)(m + 1) )
        {
          v4 = v140;
          if ( (unsigned int)m >= *(unsigned __int8 *)v3 )
          {
            goto LABEL_4;
          }
          v112 = (char *)(v3 + 40 * m);
          if ( KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v112 + 16),
                 v22,
                 v25,
                 v26) )
          {
            break;
          }
          v3 = (__int64)a1;
          v22 = v21 - 216;
        }
        v41 = *((_QWORD *)v112 + 2);
LABEL_71:
        v4 = v140;
        if ( v41 )
        {
          v42 = v149;
          if ( v5 == 2 )
          {
            if ( *(__int64 **)v21 == v140 && *(__int64 **)(v21 + 8) == v140 )
            {
              KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v147);
            }
            else
            {
              v158 = (__int64 *)v158[1];
            }
            v50 = v21 - 216;
            KiRemoveThreadFromScbQueue(v25, v146, v21 - 216, v42);
            goto LABEL_94;
          }
          v158 = (__int64 *)v158[1];
          if ( !v24 )
          {
            if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
            {
              _bittestandreset(&v25->AffinitizedSelectionMask, v149);
            }
            if ( (*(_DWORD *)(v21 - 96) & 0x400000) != 0 )
            {
              _InterlockedAnd(*(volatile signed __int32 **)(v21 + 752), 0xFFFBFFFF);
            }
            v102 = *(_QWORD **)v21;
            if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) == v21 )
            {
              v103 = *(_QWORD **)(v21 + 8);
              if ( *v103 == v21 )
              {
                *v103 = v102;
                v102[1] = v103;
                if ( v103 == v102 )
                {
                  v25->ReadySummary &= ~(1 << v42);
                }
                v50 = v21 - 216;
                KiUpdateLocalReadyQueueStatisticsOnRemoval((__int64)v25, v21 - 216);
                goto LABEL_94;
              }
            }
            goto LABEL_166;
          }
          if ( v24 != 1 )
          {
            goto LABEL_93;
          }
          v43 = v149;
          if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
          {
            _bittestandset(&v25->AffinitizedSelectionMask, v149);
          }
          SharedReadyQueue = v25->SharedReadyQueue;
          if ( (*(_DWORD *)(v21 - 96) & 0x400000) != 0 )
          {
            _InterlockedAnd(*(volatile signed __int32 **)(v21 + 752), 0xFFFBFFFF);
          }
          v45 = *(_QWORD **)v21;
          if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 )
          {
            goto LABEL_166;
          }
          v46 = *(_QWORD **)(v21 + 8);
          if ( *v46 != v21 )
          {
            goto LABEL_166;
          }
          *v46 = v45;
          v45[1] = v46;
          if ( v46 == v45 )
          {
            SharedReadyQueue->ReadySummary &= ~(1 << v43);
          }
          v47 = SharedReadyQueue->ReadyThreadCount-- == 1;
          if ( v47 )
          {
            _InterlockedAnd64(
              (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
              ~SharedReadyQueue->Affinity);
          }
          SharedReadyQueue->ReadyQueueExpectedRunTime -= *(unsigned int *)(v21 + 1568);
          if ( *(_QWORD *)(v21 + 1576) == SharedReadyQueue->SoftParkElectionGeneration )
          {
            v48 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)&SharedReadyQueue->SoftParkElectionLock, 0LL) )
            {
              do
              {
                if ( (++v48 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v48);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( SharedReadyQueue->SoftParkElectionLock );
            }
            if ( *(_QWORD *)(v21 + 1576) == SharedReadyQueue->SoftParkElectionGeneration )
            {
              --SharedReadyQueue->SoftParkElectionThreadCount;
              SharedReadyQueue->SoftParkElectionRunTime -= *(unsigned int *)(v21 + 1572);
              if ( !SharedReadyQueue->SoftParkElectionThreadCount )
              {
                SharedReadyQueue->SoftParkElectionAffinityStats.AffinitySummary = 0LL;
              }
              v49 = *(unsigned __int8 *)(v21 + 1613)
                  + 8 * (*(unsigned __int8 *)(v21 + 1614) + 2LL * *(unsigned __int8 *)(v21 + 1612));
              SharedReadyQueue->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v49] -= *(unsigned int *)(v21 + 1572);
            }
            _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
          }
LABEL_93:
          v50 = v21 - 216;
LABEL_94:
          v2 = a1;
          v51 = 0LL;
          v52 = 0LL;
          v53 = *a1;
          while ( 1 )
          {
            if ( (unsigned int)v52 >= v53 )
            {
              v66 = 33LL;
              v67 = 32LL;
              v68 = 33LL;
              v69 = 24LL;
              v70 = 16LL;
              goto LABEL_120;
            }
            v54 = 5 * v52;
            if ( *(_QWORD *)&a1[40 * v52 + 16] == v41 )
            {
              break;
            }
            v52 = (unsigned int)(v52 + 1);
          }
          v51 = &a1[40 * v52 + 16];
          v67 = (__int64)&a1[40 * v52 + 48];
          v69 = (__int64)&a1[40 * v52 + 40];
          v66 = (__int64)&a1[40 * v52 + 49];
          v70 = (__int64)&a1[8 * v54 + 32];
          v68 = (__int64)&a1[8 * v54 + 49];
LABEL_120:
          v71 = *(_DWORD *)(v21 - 96);
          v72 = (v71 >> 1) & 1;
          if ( v72 >= ((*(unsigned __int8 *)v67 >> 1) & 1u) )
          {
            if ( (v71 & 2) != 0 )
            {
              if ( (_BYTE)v53 )
              {
                v119 = 0LL;
                do
                {
                  v120 = 5 * v119;
                  v121 = *(_QWORD *)&a1[40 * v119 + 40];
                  v122 = *(_QWORD *)&a1[40 * v119 + 16];
                  v123 = v121 - 1;
                  if ( v122 == v41 )
                  {
                    if ( v123 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v121) )
                    {
                      if ( (a1[8 * v120 + 49] & 1) != 0 )
                      {
                        *(_DWORD *)(v134 + 116) |= 2u;
                      }
                      *(_BYTE *)(v134 + 565) = 1;
                      KiInsertDeferredReadyList(a2, v134);
                    }
                    v124 = a1[8 * v120 + 48];
                    *(_QWORD *)&a1[8 * v120 + 32] = v50;
                    a1[8 * v120 + 48] = v124 & 0xFE;
                    v125 = *(_DWORD *)(v21 - 96);
                    a1[8 * v120 + 49] &= ~1u;
                    *(_QWORD *)&a1[8 * v120 + 40] = v50;
                    a1[8 * v120 + 48] = v124 & 0xC0 | (2 * ((v125 & 2) != 0)) & 0xC3 | 4;
                    if ( !KiIsPrcbThread(v50) )
                    {
                      *(_DWORD *)(v21 + 320) = *(_DWORD *)(v122 + 36);
                    }
                  }
                  else
                  {
                    v127 = *(_QWORD *)(v122 + 36672);
                    if ( v123 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v121) )
                    {
                      if ( (a1[8 * v120 + 49] & 1) != 0 )
                      {
                        *(_DWORD *)(v135 + 116) |= 2u;
                      }
                      *(_BYTE *)(v135 + 565) = 1;
                      KiInsertDeferredReadyList(a2, v135);
                    }
                    v128 = a1[8 * v120 + 48];
                    *(_QWORD *)&a1[8 * v120 + 32] = v50;
                    a1[8 * v120 + 48] = v128 & 0xFE;
                    v129 = v128 & 0xC4 | (2 * ((*(_DWORD *)(v21 - 96) & 2) != 0)) & 0xC7 | 4;
                    v130 = v128 & 0xE4 | (2 * ((*(_DWORD *)(v21 - 96) & 2) != 0)) & 0xE7 | 0x24;
                    if ( v50 == v127 )
                    {
                      v130 = v129;
                    }
                    a1[8 * v120 + 48] = v130;
                    a1[8 * v120 + 49] &= ~1u;
                    *(_QWORD *)&a1[8 * v120 + 40] = v127;
                    if ( !KiIsPrcbThread(v127) )
                    {
                      *(_DWORD *)(v127 + 536) = *(_DWORD *)(v122 + 36);
                    }
                  }
                  v119 = (unsigned int)(v126 + 1);
                }
                while ( (unsigned int)v119 < *a1 );
              }
            }
            else
            {
              v113 = *(_QWORD *)v69;
              v114 = *(_QWORD *)v51;
              if ( (unsigned __int64)(*(_QWORD *)v69 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                && *(_UNKNOWN **)(v113 + 544) != &unk_140FCAF40 )
              {
                if ( (*(_BYTE *)v66 & 1) != 0 )
                {
                  *(_DWORD *)(v113 + 116) |= 2u;
                }
                *(_BYTE *)(v113 + 565) = 1;
                KiEnterDeferredReadyState(v113);
                v118 += 27;
                *v118 = *a2;
                *a2 = (__int64)v118;
              }
              v115 = *(_BYTE *)v67;
              v116 = *(_BYTE *)v67;
              *(_QWORD *)v70 = v21 - 216;
              *(_BYTE *)v67 = v116 & 0xFE;
              v117 = *(_DWORD *)(v21 - 96);
              *(_BYTE *)v68 &= ~1u;
              *(_QWORD *)v69 = v21 - 216;
              *(_BYTE *)v67 = v115 & 0xC0 | (2 * ((v117 & 2) != 0)) & 0xC3 | 4;
              if ( *(_UNKNOWN **)(v21 + 328) != &unk_140FCAF40 )
              {
                *(_DWORD *)(v21 + 320) = *(_DWORD *)(v114 + 36);
              }
            }
            goto LABEL_287;
          }
          if ( !(_BYTE)v53 )
          {
LABEL_287:
            *((_DWORD *)a1 + 1) = v72;
            goto LABEL_2;
          }
          v73 = 0LL;
          do
          {
            v74 = 5 * v73;
            v75 = *(_QWORD *)&a1[40 * v73 + 40];
            v76 = *(_QWORD *)&a1[40 * v73 + 16];
            v77 = v75 - 1;
            if ( v76 == v41 )
            {
              if ( v77 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v75) )
              {
                if ( (a1[8 * v74 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v136 + 116) |= 2u;
                }
                *(_BYTE *)(v136 + 565) = 1;
                KiInsertDeferredReadyList(a2, v136);
              }
              v131 = a1[8 * v74 + 48];
              *(_QWORD *)&a1[8 * v74 + 32] = v50;
              a1[8 * v74 + 48] = v131 & 0xFE;
              v132 = *(_DWORD *)(v21 - 96);
              a1[8 * v74 + 49] &= ~1u;
              *(_QWORD *)&a1[8 * v74 + 40] = v50;
              a1[8 * v74 + 48] = v131 & 0xC0 | (2 * ((v132 & 2) != 0)) & 0xC3 | 4;
              if ( !KiIsPrcbThread(v50) )
              {
                *(_DWORD *)(v21 + 320) = *(_DWORD *)(v76 + 36);
              }
            }
            else
            {
              v78 = *(_QWORD *)(v76 + 24);
              if ( v77 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v75) )
              {
                if ( (a1[8 * v74 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v133 + 116) |= 2u;
                }
                *(_BYTE *)(v133 + 565) = 1;
                KiInsertDeferredReadyList(a2, v133);
              }
              a1[8 * v74 + 48] |= 1u;
              v79 = a1[8 * v74 + 48];
              *(_QWORD *)&a1[8 * v74 + 32] = v78;
              a1[8 * v74 + 48] = (v79 ^ ((2 * (*(_DWORD *)(v78 + 120) >> 1)) ^ v79) & 2) & 0xC3 | 4;
              a1[8 * v74 + 49] &= ~1u;
              *(_QWORD *)&a1[8 * v74 + 40] = v78;
              if ( !KiIsPrcbThread(v78) )
              {
                *(_DWORD *)(v78 + 536) = *(_DWORD *)(v76 + 36);
              }
            }
            v73 = (unsigned int)(v81 + 1);
          }
          while ( (unsigned int)v73 < *a1 );
          *((_DWORD *)a1 + 1) = v80;
          goto LABEL_2;
        }
      }
    }
    else
    {
      v91 = v149;
      if ( v154 == 2 )
      {
        if ( *(__int64 **)v21 == v4 && *(__int64 **)(v21 + 8) == v4 )
        {
          KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v147);
          v22 = v21 - 216;
          v5 = v154;
          v140 = v157;
        }
        else
        {
          v158 = (__int64 *)v158[1];
        }
        KiRemoveThreadFromScbQueue(v25, v23, v22, v91);
LABEL_189:
        v4 = v140;
        goto LABEL_190;
      }
      v158 = (__int64 *)v158[1];
      if ( !v153 )
      {
        if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
        {
          _bittestandreset(&v25->AffinitizedSelectionMask, v149);
        }
        KiRemoveThreadFromReadyQueue((__int64)v25, v21, v91);
        goto LABEL_189;
      }
      if ( v153 != 1 )
      {
        goto LABEL_190;
      }
      v92 = v149;
      if ( ((unsigned __int8)(v152 - 1) & (unsigned __int8)v152) != 0 )
      {
        _bittestandset(&v25->AffinitizedSelectionMask, v149);
      }
      v93 = v25->SharedReadyQueue;
      if ( (*(_DWORD *)(v21 - 96) & 0x400000) != 0 )
      {
        _InterlockedAnd(*(volatile signed __int32 **)(v21 + 752), 0xFFFBFFFF);
      }
      v94 = *(_QWORD **)v21;
      if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 || (v95 = *(_QWORD **)(v21 + 8), *v95 != v21) )
      {
LABEL_166:
        __fastfail(3u);
      }
      *v95 = v94;
      v94[1] = v95;
      if ( v95 == v94 )
      {
        v93->ReadySummary &= ~(1 << v92);
      }
      v47 = v93->ReadyThreadCount-- == 1;
      if ( v47 )
      {
        _InterlockedAnd64((volatile signed __int64 *)&v93->SubNode->StealableSharedReadyQueues, ~v93->Affinity);
      }
      v93->ReadyQueueExpectedRunTime -= *(unsigned int *)(v21 + 1568);
      if ( *(_QWORD *)(v21 + 1576) == v93->SoftParkElectionGeneration )
      {
        v96 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v93->SoftParkElectionLock, 0LL) )
        {
          do
          {
            if ( (++v96 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v96);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v93->SoftParkElectionLock );
        }
        if ( *(_QWORD *)(v21 + 1576) == v93->SoftParkElectionGeneration )
        {
          --v93->SoftParkElectionThreadCount;
          v93->SoftParkElectionRunTime -= *(unsigned int *)(v21 + 1572);
          if ( !v93->SoftParkElectionThreadCount )
          {
            v93->SoftParkElectionAffinityStats.AffinitySummary = 0LL;
          }
          v97 = *(unsigned __int8 *)(v21 + 1613)
              + 8 * (*(unsigned __int8 *)(v21 + 1614) + 2LL * *(unsigned __int8 *)(v21 + 1612));
          v93->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v97] -= *(unsigned int *)(v21 + 1572);
        }
        _InterlockedAnd64((volatile signed __int64 *)&v93->SoftParkElectionLock, 0LL);
        goto LABEL_189;
      }
LABEL_190:
      v98 = *(_BYTE *)(v21 + 172);
      if ( v98 == 1 )
      {
        *(_DWORD *)(v21 - 100) |= 2u;
      }
      else if ( v98 == 5 )
      {
        v99 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v21 + 220);
        if ( *(_BYTE *)(v21 + 175) )
        {
          *(_QWORD *)(v21 + 784) += v99;
        }
        else
        {
          *(_QWORD *)(v21 + 776) += v99;
        }
      }
      *(_BYTE *)(v21 + 172) = 7;
      *(_QWORD *)v21 = *a2;
      *a2 = v21;
    }
  }
LABEL_356:
  KiReleaseSharedReadyQueueLocksForRescheduleContext((struct _KI_RESCHEDULE_CONTEXT *)a1);
}
