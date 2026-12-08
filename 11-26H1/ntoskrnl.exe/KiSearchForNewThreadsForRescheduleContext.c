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
  __int64 *v3; // r10
  char v4; // si
  unsigned __int8 v5; // r11
  char v6; // bl
  unsigned int v7; // r9d
  int v8; // edx
  __int64 v9; // r8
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
  struct _KPRCB *v21; // r8
  __int64 v22; // rbx
  __int64 v23; // r11
  __int64 v24; // r14
  char v25; // r12
  struct _KPRCB *v26; // r13
  struct _KSHARED_READY_QUEUE *v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned __int8 *v30; // rdi
  int v31; // ecx
  __int64 j; // r14
  struct _KPRCB *v33; // r15
  struct _KPRCB *v34; // r10
  struct _KPRCB *v35; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r13
  __int64 v37; // rcx
  int v38; // r9d
  unsigned int v39; // edi
  unsigned int v40; // ecx
  unsigned __int64 AvailableMask; // rcx
  __int64 v42; // r15
  char v43; // di
  unsigned __int8 v44; // dl
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdi
  _QWORD *v46; // rcx
  _QWORD *v47; // rax
  bool v48; // zf
  unsigned int v49; // esi
  __int64 v50; // rcx
  __int64 v51; // r12
  unsigned __int8 *v52; // r10
  __int64 v53; // rdx
  unsigned int v54; // esi
  __int64 v55; // rcx
  int v56; // edi
  unsigned __int8 v57; // r8
  int v58; // r10d
  int v59; // eax
  __int64 v60; // rcx
  struct _KPRCB *v61; // r8
  struct _KPRCB *v62; // rdx
  int v63; // ecx
  __int64 *v64; // r10
  int v65; // edx
  __int64 v66; // r8
  __int64 v67; // rcx
  unsigned int v68; // edx
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // r11
  __int64 v73; // r14
  unsigned int v74; // ecx
  unsigned int v75; // r9d
  __int64 v76; // r11
  __int64 v77; // r10
  __int64 v78; // rcx
  __int64 v79; // rdi
  unsigned __int64 v80; // rax
  __int64 v81; // rsi
  unsigned __int8 v82; // cl
  int v83; // r9d
  int v84; // r11d
  struct _KSCB *v85; // rdi
  __int64 v86; // rax
  __int64 v87; // rax
  int v88; // ecx
  unsigned __int8 v89; // r10
  int v90; // r8d
  int v91; // eax
  __int64 v92; // rcx
  struct _KPRCB *v93; // r10
  int v94; // edx
  char v95; // di
  unsigned __int8 v96; // dl
  _KSHARED_READY_QUEUE *v97; // rdi
  _QWORD *v98; // rcx
  _QWORD *v99; // rax
  unsigned int v100; // r14d
  __int64 v101; // rcx
  char v102; // al
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rdx
  _QWORD *v106; // rcx
  _QWORD *v107; // rax
  unsigned __int8 *v108; // r8
  __int64 k; // rdi
  bool v110; // al
  unsigned int MinorVersion; // ecx
  unsigned int v112; // eax
  unsigned __int8 v113; // cl
  __int64 v114; // rax
  char v115; // dl
  __int64 m; // rdi
  unsigned __int8 *v117; // r14
  __int64 v118; // rcx
  __int64 v119; // r10
  char v120; // cl
  char v121; // al
  int v122; // eax
  __int64 *v123; // rcx
  __int64 v124; // r11
  __int64 v125; // r10
  __int64 v126; // rcx
  __int64 v127; // rdi
  unsigned __int64 v128; // rax
  unsigned __int8 v129; // cl
  int v130; // eax
  int v131; // r11d
  __int64 v132; // rsi
  unsigned __int8 v133; // cl
  unsigned __int8 v134; // dl
  unsigned __int8 v135; // cl
  unsigned __int8 v136; // cl
  int v137; // eax
  __int64 v138; // rcx
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rcx
  unsigned __int8 v142; // cl
  __int64 v143; // rax
  char v144; // dl
  __int64 *v145; // [rsp+30h] [rbp-D0h]
  struct _KPRCB *v146; // [rsp+38h] [rbp-C8h]
  __int64 v149; // [rsp+50h] [rbp-B0h] BYREF
  struct _KPRCB *v150; // [rsp+58h] [rbp-A8h]
  __int64 v151; // [rsp+60h] [rbp-A0h]
  unsigned int v152; // [rsp+70h] [rbp-90h] BYREF
  int i; // [rsp+74h] [rbp-8Ch]
  unsigned __int8 v154; // [rsp+78h] [rbp-88h]
  unsigned __int8 v155; // [rsp+79h] [rbp-87h]
  unsigned __int8 v156; // [rsp+7Ah] [rbp-86h]
  char v157; // [rsp+7Bh] [rbp-85h]
  char v158; // [rsp+7Ch] [rbp-84h]
  char v159; // [rsp+7Dh] [rbp-83h]
  __int64 v160; // [rsp+80h] [rbp-80h]
  struct _KPRCB *v161; // [rsp+88h] [rbp-78h]
  __int64 *v162; // [rsp+90h] [rbp-70h]
  __int64 *v163; // [rsp+98h] [rbp-68h]
  struct _KPRCB *v164[24]; // [rsp+A0h] [rbp-60h]

  v2 = a1;
  KiAcquireSharedReadyQueueLocksForRescheduleContext((struct _KI_RESCHEDULE_CONTEXT *)a1);
LABEL_2:
  memset_0(&v152, 0, 0xF0uLL);
  KiStartReadyQueueEnumeratorForRescheduleContext((__int64)&v152, v2);
LABEL_3:
  v3 = v162;
  v4 = v159;
  v145 = v162;
  while ( 1 )
  {
LABEL_4:
    if ( v4 == 4 )
    {
      break;
    }
    if ( v4 )
    {
      goto LABEL_34;
    }
    v5 = v155;
    v6 = 1;
    v7 = v152;
    do
    {
      if ( v6 == 2 )
      {
        v13 = 0;
        if ( !v7 )
        {
LABEL_23:
          v18 = 0;
          LOBYTE(v19) = v5;
          v20 = 0LL;
          do
          {
            v21 = v164[6 * (unsigned __int8)v19 + 2];
            if ( v21 && (!v20 || *(_DWORD *)&v20->BuildType < *(_DWORD *)&v21->BuildType) )
            {
              v18 = v19;
              v20 = v164[6 * (unsigned __int8)v19 + 2];
            }
            v19 = (unsigned __int8)(v19 + 1);
            if ( v19 >= v7 )
            {
              LOBYTE(v19) = 0;
            }
          }
          while ( (_BYTE)v19 != v5 );
          if ( !v20 )
          {
            ready = -2147483622;
            goto LABEL_30;
          }
          MinorVersion = v20->MinorVersion;
          v156 = v18;
          v161 = v20;
          v160 = (__int64)v20;
          i = MinorVersion;
          if ( *(_DWORD *)&v20->BuildType == LODWORD(v164[6 * v18 + 4]) )
          {
            MinorVersion &= HIDWORD(v164[6 * v18 + 4]);
            i = MinorVersion;
          }
          if ( !MinorVersion )
          {
            ready = KiAdvanceReadyQueueEnumeratorToNextScb((struct _KI_READY_QUEUE_ENUMERATOR *)&v152);
            v5 = v155;
            v7 = v152;
            if ( ready < 0 )
            {
              v145 = v162;
              goto LABEL_30;
            }
            v20 = (struct _KPRCB *)v160;
            MinorVersion = i;
          }
          _BitScanReverse(&v112, MinorVersion);
          v154 = v112;
          v145 = (__int64 *)(&v20->CoresPerPhysicalProcessor + 4 * (unsigned __int8)v112);
          v162 = v145;
          v163 = v145;
          goto LABEL_113;
        }
        while ( 1 )
        {
          v14 = (unsigned int)v164[6 * v13 + 4];
          if ( v14 )
          {
            break;
          }
LABEL_21:
          if ( ++v13 >= v7 )
          {
            v5 = v155;
            v145 = v162;
            goto LABEL_23;
          }
        }
        v15 = v164[6 * v13];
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
        v164[6 * v13 + 2] = v17;
        v7 = v152;
        goto LABEL_21;
      }
      if ( v6 == 1 )
      {
        v8 = 0;
        v9 = 0LL;
        for ( i = 0; (unsigned int)v9 < v7; i = v8 )
        {
          v10 = 3 * v9;
          v9 = (unsigned int)(v9 + 1);
          v10 *= 16LL;
          i = *(_DWORD *)((char *)&v164[5] + v10) | v8;
          v8 = *(_DWORD *)((char *)&v164[5] + v10 + 4) | i;
        }
        v11 = v8 & 0xFFFFFFFE;
        i = v11;
        if ( !v11 )
        {
          ready = -2147483622;
          goto LABEL_30;
        }
        _BitScanReverse((unsigned int *)&v56, v11);
        v156 = v5;
        v154 = v56;
        v57 = v5;
        v58 = 1 << v56;
        while ( (v58 & (LODWORD(v164[6 * v57 + 5]) | HIDWORD(v164[6 * v57 + 5]))) == 0 )
        {
          v156 = ++v57;
          if ( v57 >= v7 )
          {
            v57 = 0;
            v156 = 0;
          }
        }
        LOBYTE(v59) = 0;
        v60 = 6LL * v57;
        v61 = v164[6 * v57];
        v62 = v164[v60 + 1];
        v157 = 0;
        if ( (v58 & (__int64)v164[v60 + 5]) != 0 )
        {
          LOBYTE(v59) = 1;
          v157 = 1;
        }
        if ( (v58 & HIDWORD(v164[v60 + 5])) != 0 )
        {
          LOBYTE(v59) = v59 | 2;
          v157 = v59;
        }
        if ( (((unsigned __int8)v59 - 1) & (unsigned __int8)v59) != 0 )
        {
          LOBYTE(v59) = !_bittest(&v61->AffinitizedSelectionMask, (unsigned __int8)v56);
        }
        else
        {
          _BitScanForward((unsigned int *)&v59, (unsigned __int8)v59);
        }
        v158 = v59;
        v63 = (unsigned __int8)v59;
        if ( !(_BYTE)v59 )
        {
          v64 = (__int64 *)&v61->DispatcherReadyListHead[(unsigned __int8)v56];
          goto LABEL_111;
        }
LABEL_109:
        if ( v63 != 1 )
        {
          v64 = v145;
          goto LABEL_112;
        }
        v64 = (__int64 *)(&v62->CpuType + 16 * (unsigned __int8)v56);
LABEL_111:
        v145 = v64;
        v162 = v64;
LABEL_112:
        v163 = v64;
LABEL_113:
        ready = 0;
        goto LABEL_30;
      }
      if ( v6 != 3 )
      {
        goto LABEL_31;
      }
      v65 = 0;
      v66 = 0LL;
      for ( i = 0; (unsigned int)v66 < v7; i = v65 )
      {
        v67 = 3 * v66;
        v66 = (unsigned int)(v66 + 1);
        v67 *= 16LL;
        i = *(_DWORD *)((char *)&v164[5] + v67) | v65;
        v65 = *(_DWORD *)((char *)&v164[5] + v67 + 4) | i;
      }
      v68 = v65 & 1;
      i = v68;
      if ( v68 )
      {
        _BitScanReverse((unsigned int *)&v56, v68);
        v156 = v5;
        v154 = v56;
        v89 = v5;
        v90 = 1 << v56;
        while ( (v90 & (LODWORD(v164[6 * v89 + 5]) | HIDWORD(v164[6 * v89 + 5]))) == 0 )
        {
          v156 = ++v89;
          if ( v89 >= v7 )
          {
            v89 = 0;
            v156 = 0;
          }
        }
        LOBYTE(v91) = 0;
        v92 = 6LL * v89;
        v93 = v164[6 * v89];
        v62 = v164[v92 + 1];
        v157 = 0;
        if ( (v90 & (__int64)v164[v92 + 5]) != 0 )
        {
          LOBYTE(v91) = 1;
          v157 = 1;
        }
        if ( (v90 & HIDWORD(v164[v92 + 5])) != 0 )
        {
          LOBYTE(v91) = v91 | 2;
          v157 = v91;
        }
        if ( (((unsigned __int8)v91 - 1) & (unsigned __int8)v91) != 0 )
        {
          LOBYTE(v91) = !_bittest(&v93->AffinitizedSelectionMask, (unsigned __int8)v56);
        }
        else
        {
          _BitScanForward((unsigned int *)&v91, (unsigned __int8)v91);
        }
        v158 = v91;
        v63 = (unsigned __int8)v91;
        if ( (_BYTE)v91 )
        {
          goto LABEL_109;
        }
        v145 = (__int64 *)&v93->DispatcherReadyListHead[(unsigned __int8)v56];
        v162 = v145;
        ready = 0;
        v163 = v145;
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
      ++v6;
    }
    while ( (unsigned __int8)v6 < 4u );
    v159 = v6;
    if ( v6 == 4 )
    {
      break;
    }
    v3 = v145;
LABEL_34:
    while ( 1 )
    {
      v22 = *v163;
      v163 = (__int64 *)v22;
      if ( (__int64 *)v22 != v3 )
      {
        break;
      }
      if ( (int)KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v152) < 0 )
      {
        goto LABEL_356;
      }
      v3 = v162;
      v145 = v162;
    }
    v23 = v22 - 216;
    v4 = v159;
    v24 = v160;
    v25 = v158;
    v151 = v160;
    v26 = v164[6 * v156];
    v150 = v26;
    if ( v159 == 2 )
    {
      v27 = 0LL;
      v28 = v160;
      v146 = 0LL;
    }
    else
    {
      if ( v158 == 1 )
      {
        v146 = v164[6 * v156 + 1];
        v27 = (struct _KSHARED_READY_QUEUE *)v146;
      }
      else
      {
        v27 = 0LL;
        v146 = 0LL;
      }
      v28 = 0LL;
    }
    if ( *(_QWORD *)(v22 + 352) == KiCpuSetSequence || (*(_DWORD *)(v22 - 100) & 8) != 0 )
    {
      if ( !v28 )
      {
        v29 = *(_QWORD *)(v22 - 112);
        if ( v29 )
        {
          v85 = (struct _KSCB *)(v29 + v26->ScbOffset);
          if ( v85 )
          {
            if ( *(char *)(v22 - 21) < 16
              && (*(_DWORD *)(v22 - 96) & 0x200) == 0
              && !*(_DWORD *)(v22 + 268)
              && *(_BYTE *)(v22 + 174) != 1 )
            {
              v86 = v29 + v26->ScbOffset;
              do
              {
                if ( (*(_BYTE *)(v86 + 128) & 2) != 0 )
                {
                  goto LABEL_147;
                }
                v86 = *(_QWORD *)(v86 + 440);
              }
              while ( v86 );
              v87 = v29 + v26->ScbOffset;
              do
              {
                v88 = *(_DWORD *)(v87 + 140);
                if ( v88 )
                {
                  break;
                }
                v87 = *(_QWORD *)(v87 + 440);
              }
              while ( v87 );
              if ( v88 )
              {
LABEL_147:
                KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)&v152, v22 - 216);
                *(_DWORD *)(v22 + 320) = v26->Number;
                KiAddThreadToScbQueue(v26, v85, v22 - 216, 0);
                if ( (WORD2(xmmword_140FC1C10) & 0x800) != 0 )
                {
                  EtwTraceReadyQueueInsertion(v22 - 216, v26->Number, 2, 0LL);
                }
                goto LABEL_3;
              }
            }
          }
        }
      }
      v30 = a1;
      v31 = (*(_DWORD *)(v22 - 96) >> 1) & 1;
      if ( v31 <= *((_DWORD *)a1 + 2) )
      {
        if ( v31 < *((_DWORD *)a1 + 1) )
        {
          v31 = *((_DWORD *)a1 + 1);
        }
        if ( !v31 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v3 = v145;
            if ( (unsigned int)j >= *v30 )
            {
              goto LABEL_4;
            }
            v33 = *(struct _KPRCB **)&v30[40 * j + 16];
            if ( KiForceParkingConfiguration && (v33->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(v23) )
            {
              goto LABEL_134;
            }
            v34 = v146;
            if ( v146 || v33 != v26 )
            {
              break;
            }
LABEL_68:
            v149 = 0LL;
            if ( KiGroupSchedulingEnabled )
            {
              if ( KiEvaluateGroupSchedulingPreemption((__int64 *)&v30[40 * j + 16], v23, 0, &v149) )
              {
                goto LABEL_70;
              }
            }
            else
            {
              v113 = v30[40 * j + 48];
              if ( (v113 & 1) != 0
                || (v114 = *(_QWORD *)&v30[40 * j + 32], v115 = *(_BYTE *)(v22 - 21), v115 > *(char *)(v114 + 195))
                || v115 == *(_BYTE *)(v114 + 195) && (v113 & 0x18) != 0
                || (v113 & 0x10) != 0 && v115 )
              {
LABEL_70:
                v42 = *(_QWORD *)&v30[40 * j + 16];
                v25 = v158;
                goto LABEL_71;
              }
            }
LABEL_134:
            v26 = v150;
            v23 = v22 - 216;
          }
          v35 = *(struct _KPRCB **)&v30[40 * j + 24];
          if ( !v35 || v35 != v146 )
          {
            goto LABEL_134;
          }
          SchedulerSubNode = v33->SchedulerSubNode;
          if ( (*(_DWORD *)(v22 - 96) & 0x400000) != 0 )
          {
            v38 = *(unsigned __int8 *)(v22 + 300);
            goto LABEL_64;
          }
          v37 = *(_QWORD *)(v22 + 1400);
          if ( v37 )
          {
            if ( !KiWobQosResponseRequired(*(unsigned __int8 *)(v37 + 516), *(unsigned __int8 *)(v22 + 300)) )
            {
              v38 = v94;
            }
            goto LABEL_64;
          }
          if ( *(_BYTE *)(v22 - 92) == 1 )
          {
            v38 = 3;
            goto LABEL_64;
          }
          if ( *(_BYTE *)(v22 - 92) == 2 )
          {
            v38 = 4;
            goto LABEL_64;
          }
          v38 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(v22 + 742)];
          if ( v38 != 7 )
          {
LABEL_64:
            v40 = *(_DWORD *)(v22 - 136);
            if ( v40 <= *(_DWORD *)(v22 - 132) )
            {
              v40 = *(_DWORD *)(v22 - 132);
            }
            AvailableMask = SchedulerSubNode->HeteroSets[*(unsigned __int8 *)(v22 + 301)
                                                       + SchedulerSubNode->WorkloadClasses
                                                       * ((unsigned int)(v40 >= KiDynamicHeteroCpuPolicyExpectedCycles)
                                                        + 2 * v38)].AvailableMask;
            if ( (AvailableMask & v33->GroupSetMember) == 0
              && (SchedulerSubNode->NonParkedSet & v34->ProcessorState.ContextFrame.R8 & AvailableMask) != 0 )
            {
              goto LABEL_134;
            }
            v26 = v150;
            if ( v33 != v150 )
            {
              v104 = *(_QWORD *)(v22 - 112);
              if ( v104 )
              {
                v105 = v104 + v33->ScbOffset;
                if ( v105 )
                {
                  if ( *(char *)(v22 - 21) < 16 && (*(_DWORD *)(v22 - 96) & 0x200) == 0 )
                  {
                    while ( (*(_BYTE *)(v105 + 128) & 2) == 0 )
                    {
                      v105 = *(_QWORD *)(v105 + 440);
                      if ( !v105 )
                      {
                        goto LABEL_68;
                      }
                    }
                    if ( !KiShouldPreemptionBeDeferred(v23) )
                    {
                      goto LABEL_134;
                    }
                  }
                }
              }
            }
            goto LABEL_68;
          }
          v39 = *(_DWORD *)(*(_QWORD *)(v22 + 328) + 136LL);
          if ( (unsigned int)Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
            && !KiVariableQuantumEnabled
            && (v39 & 0x780) != 0x400 )
          {
            v38 = 0;
            goto LABEL_63;
          }
          if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (v39 & 0x780) != 0x400
              && (v39 & 0x780) != 0x480
              && (KiDynamicHeteroCpuPolicyMask & 1) != 0
              && (*(_DWORD *)(*(_QWORD *)(v22 + 328) + 136LL) & 0x2000) != 0 )
            {
              v38 = 0;
              goto LABEL_63;
            }
          }
          else if ( (v39 & 0x780) != 0x400
                 && (KiDynamicHeteroCpuPolicyMask & 1) != 0
                 && (*(_DWORD *)(*(_QWORD *)(v22 + 328) + 136LL) & 0x2000) != 0 )
          {
            v38 = 0;
            goto LABEL_63;
          }
          v38 = KiProcessPolicyToQosMappingTable[(v39 >> 7) & 0xF];
          if ( v38 == 7 )
          {
            if ( *(char *)(v22 - 21) >= 15 )
            {
              v38 = 0;
              goto LABEL_63;
            }
            if ( (KiDynamicHeteroCpuPolicyMask & 2) == 0 )
            {
              goto LABEL_199;
            }
            if ( *(char *)(v22 - 21) >= KiDynamicHeteroCpuPolicyImportantPriority )
            {
              v38 = 0;
              goto LABEL_63;
            }
            if ( !(unsigned int)Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
              && (*(_DWORD *)(v22 - 100) & 0x400) != 0
              && *(char *)(v22 - 21) >= 8 )
            {
              v38 = 0;
            }
            else
            {
LABEL_199:
              v38 = 6;
            }
          }
LABEL_63:
          v30 = a1;
          v23 = v22 - 216;
          v34 = v146;
          goto LABEL_64;
        }
        v108 = a1;
        for ( k = 0LL; (unsigned int)k < *v108; k = (unsigned int)(k + 1) )
        {
          v149 = 0LL;
          if ( KiGroupSchedulingEnabled )
          {
            v110 = KiEvaluateGroupSchedulingPreemption((__int64 *)&v108[40 * k + 16], v23, 0, &v149);
            v3 = v145;
            if ( !v110 )
            {
              goto LABEL_4;
            }
            v23 = v22 - 216;
LABEL_245:
            v108 = a1;
            continue;
          }
          v142 = v108[40 * k + 48];
          if ( (v142 & 1) == 0 )
          {
            v143 = *(_QWORD *)&v108[40 * k + 32];
            v144 = *(_BYTE *)(v22 - 21);
            if ( v144 <= *(char *)(v143 + 195) && (v144 != *(_BYTE *)(v143 + 195) || (v142 & 0x18) == 0) )
            {
              v3 = v145;
              if ( (v142 & 0x10) == 0 || !v144 )
              {
                goto LABEL_4;
              }
            }
            goto LABEL_245;
          }
        }
        for ( m = 0LL; ; m = (unsigned int)(m + 1) )
        {
          v3 = v145;
          if ( (unsigned int)m >= *v108 )
          {
            goto LABEL_4;
          }
          v117 = &v108[40 * m];
          if ( KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v117 + 16),
                 v23,
                 v26,
                 v27) )
          {
            break;
          }
          v108 = a1;
          v23 = v22 - 216;
        }
        v42 = *((_QWORD *)v117 + 2);
LABEL_71:
        v3 = v145;
        if ( v42 )
        {
          v43 = v154;
          if ( v4 == 2 )
          {
            if ( *(__int64 **)v22 == v145 && *(__int64 **)(v22 + 8) == v145 )
            {
              KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v152);
            }
            else
            {
              v163 = (__int64 *)v163[1];
            }
            v51 = v22 - 216;
            KiRemoveThreadFromScbQueue(v26, v151, v22 - 216, v43);
            goto LABEL_94;
          }
          v163 = (__int64 *)v163[1];
          if ( !v25 )
          {
            if ( ((unsigned __int8)(v157 - 1) & (unsigned __int8)v157) != 0 )
            {
              _bittestandreset(&v26->AffinitizedSelectionMask, v154);
            }
            if ( (*(_DWORD *)(v22 - 96) & 0x400000) != 0 )
            {
              _InterlockedAnd(*(volatile signed __int32 **)(v22 + 752), 0xFFFBFFFF);
            }
            v106 = *(_QWORD **)v22;
            if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) == v22 )
            {
              v107 = *(_QWORD **)(v22 + 8);
              if ( *v107 == v22 )
              {
                *v107 = v106;
                v106[1] = v107;
                if ( v107 == v106 )
                {
                  v26->ReadySummary &= ~(1 << v43);
                }
                v51 = v22 - 216;
                KiUpdateLocalReadyQueueStatisticsOnRemoval((__int64)v26, v22 - 216);
                goto LABEL_94;
              }
            }
            goto LABEL_166;
          }
          if ( v25 != 1 )
          {
            goto LABEL_93;
          }
          v44 = v154;
          if ( ((unsigned __int8)(v157 - 1) & (unsigned __int8)v157) != 0 )
          {
            _bittestandset(&v26->AffinitizedSelectionMask, v154);
          }
          SharedReadyQueue = v26->SharedReadyQueue;
          if ( (*(_DWORD *)(v22 - 96) & 0x400000) != 0 )
          {
            _InterlockedAnd(*(volatile signed __int32 **)(v22 + 752), 0xFFFBFFFF);
          }
          v46 = *(_QWORD **)v22;
          if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
          {
            goto LABEL_166;
          }
          v47 = *(_QWORD **)(v22 + 8);
          if ( *v47 != v22 )
          {
            goto LABEL_166;
          }
          *v47 = v46;
          v46[1] = v47;
          if ( v47 == v46 )
          {
            SharedReadyQueue->ReadySummary &= ~(1 << v44);
          }
          v48 = SharedReadyQueue->ReadyThreadCount-- == 1;
          if ( v48 )
          {
            _InterlockedAnd64(
              (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
              ~SharedReadyQueue->Affinity);
          }
          SharedReadyQueue->ReadyQueueExpectedRunTime -= *(unsigned int *)(v22 + 1568);
          if ( *(_QWORD *)(v22 + 1576) == SharedReadyQueue->SoftParkElectionGeneration )
          {
            v49 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)&SharedReadyQueue->SoftParkElectionLock, 0LL) )
            {
              do
              {
                if ( (++v49 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v49);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( SharedReadyQueue->SoftParkElectionLock );
            }
            if ( *(_QWORD *)(v22 + 1576) == SharedReadyQueue->SoftParkElectionGeneration )
            {
              --SharedReadyQueue->SoftParkElectionThreadCount;
              SharedReadyQueue->SoftParkElectionRunTime -= *(unsigned int *)(v22 + 1572);
              if ( !SharedReadyQueue->SoftParkElectionThreadCount )
              {
                SharedReadyQueue->SoftParkElectionAffinityStats.AffinitySummary = 0LL;
              }
              v50 = *(unsigned __int8 *)(v22 + 1613)
                  + 8 * (*(unsigned __int8 *)(v22 + 1614) + 2LL * *(unsigned __int8 *)(v22 + 1612));
              SharedReadyQueue->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v50] -= *(unsigned int *)(v22 + 1572);
            }
            _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
          }
LABEL_93:
          v51 = v22 - 216;
LABEL_94:
          v2 = a1;
          v52 = 0LL;
          v53 = 0LL;
          v54 = *a1;
          while ( 1 )
          {
            if ( (unsigned int)v53 >= v54 )
            {
              v69 = 33LL;
              v70 = 32LL;
              v71 = 33LL;
              v72 = 24LL;
              v73 = 16LL;
              goto LABEL_120;
            }
            v55 = 5 * v53;
            if ( *(_QWORD *)&a1[40 * v53 + 16] == v42 )
            {
              break;
            }
            v53 = (unsigned int)(v53 + 1);
          }
          v52 = &a1[40 * v53 + 16];
          v70 = (__int64)&a1[40 * v53 + 48];
          v72 = (__int64)&a1[40 * v53 + 40];
          v69 = (__int64)&a1[40 * v53 + 49];
          v73 = (__int64)&a1[8 * v55 + 32];
          v71 = (__int64)&a1[8 * v55 + 49];
LABEL_120:
          v74 = *(_DWORD *)(v22 - 96);
          v75 = (v74 >> 1) & 1;
          if ( v75 >= ((*(unsigned __int8 *)v70 >> 1) & 1u) )
          {
            if ( (v74 & 2) != 0 )
            {
              if ( (_BYTE)v54 )
              {
                v124 = 0LL;
                do
                {
                  v125 = 5 * v124;
                  v126 = *(_QWORD *)&a1[40 * v124 + 40];
                  v127 = *(_QWORD *)&a1[40 * v124 + 16];
                  v128 = v126 - 1;
                  if ( v127 == v42 )
                  {
                    if ( v128 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v126) )
                    {
                      if ( (a1[8 * v125 + 49] & 1) != 0 )
                      {
                        *(_DWORD *)(v139 + 116) |= 2u;
                      }
                      *(_BYTE *)(v139 + 565) = 1;
                      KiInsertDeferredReadyList(a2, v139);
                    }
                    v129 = a1[8 * v125 + 48];
                    *(_QWORD *)&a1[8 * v125 + 32] = v51;
                    a1[8 * v125 + 48] = v129 & 0xFE;
                    v130 = *(_DWORD *)(v22 - 96);
                    a1[8 * v125 + 49] &= ~1u;
                    *(_QWORD *)&a1[8 * v125 + 40] = v51;
                    a1[8 * v125 + 48] = v129 & 0xC0 | (2 * ((v130 & 2) != 0)) & 0xC3 | 4;
                    if ( !KiIsPrcbThread(v51) )
                    {
                      *(_DWORD *)(v22 + 320) = *(_DWORD *)(v127 + 36);
                    }
                  }
                  else
                  {
                    v132 = *(_QWORD *)(v127 + 36672);
                    if ( v128 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v126) )
                    {
                      if ( (a1[8 * v125 + 49] & 1) != 0 )
                      {
                        *(_DWORD *)(v140 + 116) |= 2u;
                      }
                      *(_BYTE *)(v140 + 565) = 1;
                      KiInsertDeferredReadyList(a2, v140);
                    }
                    v133 = a1[8 * v125 + 48];
                    *(_QWORD *)&a1[8 * v125 + 32] = v51;
                    a1[8 * v125 + 48] = v133 & 0xFE;
                    v134 = v133 & 0xC4 | (2 * ((*(_DWORD *)(v22 - 96) & 2) != 0)) & 0xC7 | 4;
                    v135 = v133 & 0xE4 | (2 * ((*(_DWORD *)(v22 - 96) & 2) != 0)) & 0xE7 | 0x24;
                    if ( v51 == v132 )
                    {
                      v135 = v134;
                    }
                    a1[8 * v125 + 48] = v135;
                    a1[8 * v125 + 49] &= ~1u;
                    *(_QWORD *)&a1[8 * v125 + 40] = v132;
                    if ( !KiIsPrcbThread(v132) )
                    {
                      *(_DWORD *)(v132 + 536) = *(_DWORD *)(v127 + 36);
                    }
                  }
                  v124 = (unsigned int)(v131 + 1);
                }
                while ( (unsigned int)v124 < *a1 );
              }
            }
            else
            {
              v118 = *(_QWORD *)v72;
              v119 = *(_QWORD *)v52;
              if ( (unsigned __int64)(*(_QWORD *)v72 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
                && *(_UNKNOWN **)(v118 + 544) != &unk_140FCAF40 )
              {
                if ( (*(_BYTE *)v69 & 1) != 0 )
                {
                  *(_DWORD *)(v118 + 116) |= 2u;
                }
                *(_BYTE *)(v118 + 565) = 1;
                KiEnterDeferredReadyState(v118);
                v123 += 27;
                *v123 = *a2;
                *a2 = (__int64)v123;
              }
              v120 = *(_BYTE *)v70;
              v121 = *(_BYTE *)v70;
              *(_QWORD *)v73 = v22 - 216;
              *(_BYTE *)v70 = v121 & 0xFE;
              v122 = *(_DWORD *)(v22 - 96);
              *(_BYTE *)v71 &= ~1u;
              *(_QWORD *)v72 = v22 - 216;
              *(_BYTE *)v70 = v120 & 0xC0 | (2 * ((v122 & 2) != 0)) & 0xC3 | 4;
              if ( *(_UNKNOWN **)(v22 + 328) != &unk_140FCAF40 )
              {
                *(_DWORD *)(v22 + 320) = *(_DWORD *)(v119 + 36);
              }
            }
            goto LABEL_287;
          }
          if ( !(_BYTE)v54 )
          {
LABEL_287:
            *((_DWORD *)a1 + 1) = v75;
            goto LABEL_2;
          }
          v76 = 0LL;
          do
          {
            v77 = 5 * v76;
            v78 = *(_QWORD *)&a1[40 * v76 + 40];
            v79 = *(_QWORD *)&a1[40 * v76 + 16];
            v80 = v78 - 1;
            if ( v79 == v42 )
            {
              if ( v80 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v78) )
              {
                if ( (a1[8 * v77 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v141 + 116) |= 2u;
                }
                *(_BYTE *)(v141 + 565) = 1;
                KiInsertDeferredReadyList(a2, v141);
              }
              v136 = a1[8 * v77 + 48];
              *(_QWORD *)&a1[8 * v77 + 32] = v51;
              a1[8 * v77 + 48] = v136 & 0xFE;
              v137 = *(_DWORD *)(v22 - 96);
              a1[8 * v77 + 49] &= ~1u;
              *(_QWORD *)&a1[8 * v77 + 40] = v51;
              a1[8 * v77 + 48] = v136 & 0xC0 | (2 * ((v137 & 2) != 0)) & 0xC3 | 4;
              if ( !KiIsPrcbThread(v51) )
              {
                *(_DWORD *)(v22 + 320) = *(_DWORD *)(v79 + 36);
              }
            }
            else
            {
              v81 = *(_QWORD *)(v79 + 24);
              if ( v80 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v78) )
              {
                if ( (a1[8 * v77 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v138 + 116) |= 2u;
                }
                *(_BYTE *)(v138 + 565) = 1;
                KiInsertDeferredReadyList(a2, v138);
              }
              a1[8 * v77 + 48] |= 1u;
              v82 = a1[8 * v77 + 48];
              *(_QWORD *)&a1[8 * v77 + 32] = v81;
              a1[8 * v77 + 48] = (v82 ^ ((2 * (*(_DWORD *)(v81 + 120) >> 1)) ^ v82) & 2) & 0xC3 | 4;
              a1[8 * v77 + 49] &= ~1u;
              *(_QWORD *)&a1[8 * v77 + 40] = v81;
              if ( !KiIsPrcbThread(v81) )
              {
                *(_DWORD *)(v81 + 536) = *(_DWORD *)(v79 + 36);
              }
            }
            v76 = (unsigned int)(v84 + 1);
          }
          while ( (unsigned int)v76 < *a1 );
          *((_DWORD *)a1 + 1) = v83;
          goto LABEL_2;
        }
      }
    }
    else
    {
      v95 = v154;
      if ( v159 == 2 )
      {
        if ( *(__int64 **)v22 == v3 && *(__int64 **)(v22 + 8) == v3 )
        {
          KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)&v152);
          v23 = v22 - 216;
          v4 = v159;
          v145 = v162;
        }
        else
        {
          v163 = (__int64 *)v163[1];
        }
        KiRemoveThreadFromScbQueue(v26, v24, v23, v95);
LABEL_189:
        v3 = v145;
        goto LABEL_190;
      }
      v163 = (__int64 *)v163[1];
      if ( !v158 )
      {
        if ( ((unsigned __int8)(v157 - 1) & (unsigned __int8)v157) != 0 )
        {
          _bittestandreset(&v26->AffinitizedSelectionMask, v154);
        }
        KiRemoveThreadFromReadyQueue((__int64)v26, v22, v95);
        goto LABEL_189;
      }
      if ( v158 != 1 )
      {
        goto LABEL_190;
      }
      v96 = v154;
      if ( ((unsigned __int8)(v157 - 1) & (unsigned __int8)v157) != 0 )
      {
        _bittestandset(&v26->AffinitizedSelectionMask, v154);
      }
      v97 = v26->SharedReadyQueue;
      if ( (*(_DWORD *)(v22 - 96) & 0x400000) != 0 )
      {
        _InterlockedAnd(*(volatile signed __int32 **)(v22 + 752), 0xFFFBFFFF);
      }
      v98 = *(_QWORD **)v22;
      if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || (v99 = *(_QWORD **)(v22 + 8), *v99 != v22) )
      {
LABEL_166:
        __fastfail(3u);
      }
      *v99 = v98;
      v98[1] = v99;
      if ( v99 == v98 )
      {
        v97->ReadySummary &= ~(1 << v96);
      }
      v48 = v97->ReadyThreadCount-- == 1;
      if ( v48 )
      {
        _InterlockedAnd64((volatile signed __int64 *)&v97->SubNode->StealableSharedReadyQueues, ~v97->Affinity);
      }
      v97->ReadyQueueExpectedRunTime -= *(unsigned int *)(v22 + 1568);
      if ( *(_QWORD *)(v22 + 1576) == v97->SoftParkElectionGeneration )
      {
        v100 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v97->SoftParkElectionLock, 0LL) )
        {
          do
          {
            if ( (++v100 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v100);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v97->SoftParkElectionLock );
        }
        if ( *(_QWORD *)(v22 + 1576) == v97->SoftParkElectionGeneration )
        {
          --v97->SoftParkElectionThreadCount;
          v97->SoftParkElectionRunTime -= *(unsigned int *)(v22 + 1572);
          if ( !v97->SoftParkElectionThreadCount )
          {
            v97->SoftParkElectionAffinityStats.AffinitySummary = 0LL;
          }
          v101 = *(unsigned __int8 *)(v22 + 1613)
               + 8 * (*(unsigned __int8 *)(v22 + 1614) + 2LL * *(unsigned __int8 *)(v22 + 1612));
          v97->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v101] -= *(unsigned int *)(v22 + 1572);
        }
        _InterlockedAnd64((volatile signed __int64 *)&v97->SoftParkElectionLock, 0LL);
        goto LABEL_189;
      }
LABEL_190:
      v102 = *(_BYTE *)(v22 + 172);
      if ( v102 == 1 )
      {
        *(_DWORD *)(v22 - 100) |= 2u;
      }
      else if ( v102 == 5 )
      {
        v103 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v22 + 220);
        if ( *(_BYTE *)(v22 + 175) )
        {
          *(_QWORD *)(v22 + 784) += v103;
        }
        else
        {
          *(_QWORD *)(v22 + 776) += v103;
        }
      }
      *(_BYTE *)(v22 + 172) = 7;
      *(_QWORD *)v22 = *a2;
      *a2 = v22;
    }
  }
LABEL_356:
  KiReleaseSharedReadyQueueLocksForRescheduleContext((struct _KI_RESCHEDULE_CONTEXT *)a1);
}
