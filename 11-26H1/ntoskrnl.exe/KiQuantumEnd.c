/*
 * XREFs of KiQuantumEnd
 * Callers:
 *     KiDispatchInterrupt
 *     KiIdleLoop
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceAntiStarvationBoost
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAddProcessorAffinityEx
 *     KeCheckAndApplyBamQos
 *     KeIsUserVaAccessAllowed
 *     KeWakeAddressAll
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadStateLockForWrite
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckPreferredHeteroProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 *     KiComputeThreadQos
 *     KiDeferredReadyThread
 *     KiEnterDeferredReadyState
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingQuantumEnd
 *     KiQueryQuantumReset
 *     KiQueueReadyThread
 *     KiReadGuestSchedulerAssistPriority
 *     KiReadyDeferredReadyList
 *     KiRemoveThreadFromReadyQueue
 *     KiScanSharedReadyThreads
 *     KiScheduleNextForegroundBoost
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldScanSharedReadyQueue
 *     KiStartRescheduleContext
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KiUpdateThreadPriority
 *     KiUpdateThreadQosGroupingSummaries
 *     KiUpdateVPBackingThreadPriority
 *     KxWaitForLockChainValid
 *     memset_0
 */

void KiQuantumEnd()
{
  char v0; // r14
  __int64 CurrentPrcb; // r12
  __int64 v2; // rdi
  struct _KLOCK_ENTRY *v3; // r13
  unsigned __int64 EntryLock; // r15
  unsigned int v5; // ebx
  char v6; // bl
  int v7; // eax
  int v8; // ecx
  _BYTE *v9; // rax
  unsigned int v10; // esi
  __int64 *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // r9
  char v14; // dl
  char v15; // cl
  char v16; // r8
  unsigned int AllBoosts; // ecx
  bool v18; // cf
  __int64 v19; // rcx
  unsigned __int8 *v20; // rax
  __int64 v21; // rdx
  unsigned __int64 *v22; // r8
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  unsigned int LowPart; // esi
  char v26; // r8
  bool v27; // sf
  __int64 v28; // rbx
  char v29; // r14
  struct _KLOCK_ENTRY *v30; // r15
  struct _KLOCK_ENTRY *v31; // r14
  _KI_RESCHEDULE_CONTEXT_ENTRY *v32; // rdx
  unsigned __int8 AllCompareThreadStateFlags; // cl
  char v34; // r12
  __int64 v35; // r14
  int v36; // r15d
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int64 v38; // rcx
  int v39; // edx
  unsigned __int64 *v40; // r11
  unsigned int v41; // r9d
  unsigned __int8 *v42; // rax
  __int64 v43; // rsi
  _BYTE *v44; // rax
  unsigned __int64 *v45; // rdx
  int IsEnabledNoReportingNoInline; // eax
  __int64 v47; // r8
  char v48; // cl
  __int64 v49; // r10
  __int64 v50; // rdx
  unsigned __int64 v51; // r8
  int v52; // eax
  _KI_RESCHEDULE_CONTEXT *v53; // r13
  bool v54; // zf
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // rsi
  unsigned int v56; // r10d
  unsigned int i; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v58; // r11
  _KCORE_CONTROL_BLOCK *v59; // r13
  __int64 v60; // r14
  unsigned int v61; // r12d
  _KPRCB *v62; // rsi
  unsigned int v63; // r15d
  char v64; // bl
  int v65; // eax
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  char v68; // dl
  char v69; // cl
  signed int v70; // eax
  char v71; // al
  _KCORE_CONTROL_BLOCK *v72; // r13
  __int64 v73; // r14
  char v74; // bl
  unsigned int ProcessorCount; // r12d
  _KPRCB *v76; // rsi
  unsigned int v77; // r15d
  __int64 v78; // rdx
  __int64 v79; // rdx
  _BYTE *v80; // rax
  __int64 v81; // rdx
  unsigned __int64 *v82; // r8
  int QuantumReset; // ebx
  char v84; // al
  unsigned int v85; // ebx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rax
  _RTL_BALANCED_NODE *Min; // rcx
  _RTL_BALANCED_NODE *v90; // r8
  int v91; // edx
  bool v92; // cc
  _KI_RESCHEDULE_CONTEXT_ENTRY *v93; // r8
  unsigned int j; // edx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v95; // r9
  unsigned __int8 v96; // dl
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  unsigned int k; // r10d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v100; // rdx
  _KPRCB *v101; // rcx
  _KTHREAD *v102; // rax
  _BYTE *v103; // rax
  unsigned __int64 v104; // rdx
  unsigned __int64 *v105; // r8
  char IsUserVaAccessAllowed; // bl
  __int64 v107; // r8
  struct _KTHREAD *v108; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v109; // r8
  struct _KPRCB *v110; // rcx
  __int64 v111; // rdx
  unsigned int v112; // eax
  volatile unsigned int v113; // esi
  int v114; // esi
  _BYTE *v115; // rax
  __int64 v116; // rdx
  unsigned __int64 *v117; // r8
  __int64 v118; // r8
  __int64 v119; // r15
  _KI_RESCHEDULE_CONTEXT_ENTRY *v120; // rdi
  unsigned __int16 *p_Count; // rcx
  char *u6; // r12
  __int64 v123; // r14
  char *v124; // rbx
  char v125; // al
  __int64 v126; // rcx
  char v127; // al
  unsigned int v128; // edx
  __int64 v129; // rcx
  __int64 v130; // rdx
  int v131; // edx
  __int64 v132; // rdx
  __int64 v133; // rcx
  unsigned int v134; // edx
  __int64 v135; // rcx
  __int64 v136; // rdx
  unsigned int v137; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v138; // rax
  unsigned int v139; // edi
  int v140; // edx
  unsigned int v141; // r9d
  unsigned int v142; // esi
  unsigned int v143; // eax
  struct _LIST_ENTRY *v144; // rsi
  char v145; // bl
  unsigned int v146; // ebx
  __int64 v147; // rax
  struct _LIST_ENTRY *v148; // r15
  struct _LIST_ENTRY *v149; // r12
  __int64 p_Blink; // r13
  bool v151; // cl
  struct _LIST_ENTRY *v152; // r14
  int v153; // eax
  int v154; // eax
  struct _LIST_ENTRY *v155; // r15
  int v156; // ecx
  int v157; // ecx
  _BYTE *v158; // rax
  unsigned int v159; // ebx
  __int64 *v160; // rsi
  __int64 v161; // r14
  __int64 v162; // r9
  char v163; // dl
  char v164; // cl
  char v165; // r8
  unsigned int WaiterCounts; // ecx
  __int64 v167; // rcx
  unsigned __int64 *v168; // r8
  __int64 v169; // rdx
  int v170; // edi
  struct _LIST_ENTRY *v171; // rbx
  volatile signed __int32 *v172; // r14
  __int64 v173; // r13
  unsigned int v174; // esi
  unsigned __int64 Flink; // r12
  char v176; // si
  __int16 Blink_high; // cx
  unsigned __int64 Blink; // rcx
  __int64 v179; // rax
  int GuestSchedulerAssistPriority; // eax
  unsigned __int8 *v181; // rax
  char v182; // dl
  int v183; // ebx
  int v184; // eax
  int v185; // ecx
  int v186; // edx
  unsigned int v187; // ecx
  __int64 v188; // [rsp+30h] [rbp-89h]
  __int64 v189; // [rsp+38h] [rbp-81h] BYREF
  struct _SINGLE_LIST_ENTRY v190; // [rsp+40h] [rbp-79h] BYREF
  struct _KLOCK_ENTRY *v191; // [rsp+48h] [rbp-71h]
  unsigned int v192; // [rsp+50h] [rbp-69h]
  unsigned int v193; // [rsp+54h] [rbp-65h]
  struct _LIST_ENTRY *v194; // [rsp+58h] [rbp-61h]
  __int64 v195; // [rsp+60h] [rbp-59h]
  int v196; // [rsp+68h] [rbp-51h]
  unsigned int v197; // [rsp+6Ch] [rbp-4Dh]
  unsigned __int64 v198; // [rsp+70h] [rbp-49h] BYREF
  __int128 v199; // [rsp+78h] [rbp-41h] BYREF
  __int128 v200; // [rsp+88h] [rbp-31h] BYREF
  volatile signed __int64 *v201; // [rsp+98h] [rbp-21h]
  unsigned __int64 v202; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v203; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v204; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v205; // [rsp+B8h] [rbp-1h]
  unsigned __int64 v206; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int64 v207; // [rsp+128h] [rbp+6Fh] BYREF
  _KI_RESCHEDULE_CONTEXT_ENTRY *v208; // [rsp+130h] [rbp+77h]
  _KAFFINITY_EX *v209; // [rsp+138h] [rbp+7Fh]

  v190.Next = 0LL;
  v0 = 0;
  CurrentPrcb = (__int64)KeGetCurrentPrcb();
  LODWORD(v2) = 1;
  LOBYTE(v206) = 0;
  v188 = CurrentPrcb;
  v3 = *(struct _KLOCK_ENTRY **)(CurrentPrcb + 8);
  v189 = 0LL;
  v191 = v3;
  if ( v3 == *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
  {
    goto LABEL_38;
  }
  EntryLock = v3->EntryLock;
  v5 = 0;
  v207 = EntryLock;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&v3->WaiterTree.8, 0LL) )
  {
    do
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( v3->WaiterTree.Min );
  }
  if ( EntryLock >= v3->TreeNode.ParentValue )
  {
    if ( (*(_DWORD *)&v3[1].TreeNode.0 & 0x100) != 0 && SBYTE3(v3[2].TreeNode.Left) >= 16 )
    {
      QuantumReset = 127;
LABEL_153:
      v85 = KiCyclesPerClockQuantum * QuantumReset;
      if ( (*(_DWORD *)&v3[1].TreeNode.0 & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&v3[1].TreeNode.16, 5u);
      }
      v3->TreeNode.ParentValue = EntryLock + v85;
      if ( *(_QWORD *)(CurrentPrcb + 200) != *(_QWORD *)(CurrentPrcb + 36640)
        && !_bittestandreset((signed __int32 *)&v3[1].TreeNode.Right + 1, 7u)
        && (*(_QWORD *)(CurrentPrcb + 36640) & (*(_QWORD *)(CurrentPrcb + 200) | *(_QWORD *)(*(_QWORD *)(CurrentPrcb + 192)
                                                                                           + 16LL))) != *(_QWORD *)(CurrentPrcb + 36640) )
      {
        v86 = *(_QWORD *)(KiProcessorBlock[HIDWORD(v3[6].WaiterTree.Root)] + 192);
        v87 = *(_QWORD *)(v86 + 24) & *(_QWORD *)(v86 + 80);
        v88 = *(unsigned __int16 *)(v86 + 136);
        Min = v3[6].OwnerTree.Min;
        v90 = (unsigned __int16)v88 >= LOWORD(Min->Children[0]) ? 0LL : Min->Children[v88 + 1];
        if ( ((unsigned __int64)v90 & v87) != 0 )
        {
          HIDWORD(v3[1].TreeNode.Right) |= 0x80u;
          _interlockedbittestandset((volatile signed __int32 *)&v3[1].TreeNode.16, 0xCu);
        }
      }
      goto LABEL_9;
    }
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v48 = BYTE3(v3[2].TreeNode.Left);
    if ( !IsEnabledNoReportingNoInline )
    {
      if ( v48 >= 16 && (*(_DWORD *)&v3[1].TreeNode.0 & 0x400000) == 0 )
      {
        LODWORD(v206) = SBYTE3(v3[2].TreeNode.Left);
        goto LABEL_126;
      }
      v182 = 6;
      v183 = SBYTE6(v3[9].EntryLock);
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        KiClearForegroundBoost((__int64)v3);
      }
      v184 = KiComputeThreadPriority((struct _KTHREAD *)v3, v182, 0);
      v185 = SBYTE3(v3[6].TreeNode.ParentValue);
      v186 = v184;
      if ( (char)v183 >= 1 )
      {
        v185 = v183 + v185 - 1;
      }
      if ( v184 < v185 )
      {
        v186 = v185;
      }
      HIWORD(v3[5].EntryLock) &= 0xF00Fu;
      v71 = BYTE6(v3[9].EntryLock);
      LODWORD(v206) = v186;
      if ( v71 < 1 )
      {
        goto LABEL_125;
      }
LABEL_176:
      BYTE6(v3[9].EntryLock) = v71 - 1;
      goto LABEL_126;
    }
    if ( v48 >= 16 && (*(_DWORD *)&v3[1].TreeNode.0 & 0x400000) == 0 )
    {
      LODWORD(v206) = SBYTE3(v3[2].TreeNode.Left);
LABEL_126:
      v72 = *(_KCORE_CONTROL_BLOCK **)(CurrentPrcb + 36632);
      v73 = 0LL;
      v74 = CurrentPrcb & 0xFE | 1;
      ProcessorCount = v72->ProcessorCount;
      if ( (_BYTE)ProcessorCount )
      {
        do
        {
          v76 = v72->Prcbs[v73];
          v77 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v76->PrcbLock, 0LL) )
          {
            do
            {
              if ( (++v77 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v77);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( v76->PrcbLock );
          }
          v73 = (unsigned int)(v73 + 1);
        }
        while ( (unsigned int)v73 < ProcessorCount );
        EntryLock = v207;
      }
      CurrentPrcb = v188;
      v78 = 0LL;
      v3 = v191;
      if ( !*(_QWORD *)(v188 + 16) )
      {
        v78 = v188;
      }
      if ( !KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v191, v78, v47, 0) )
      {
        KiUpdateThreadPriority(v188, v79, (__int64)v191, v206, *(_QWORD *)(v188 + 16) == 0LL);
      }
      v206 = v188 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v74 & 1) != 0 )
      {
        v80 = *(_BYTE **)((v188 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v81) = (unsigned __int8)*v80;
        v82 = (unsigned __int64 *)(v80 + 8);
        if ( !*v80 )
        {
          goto LABEL_142;
        }
      }
      else
      {
        v82 = &v206;
        LODWORD(v81) = 1;
      }
      do
      {
        v81 = (unsigned int)(v81 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v82[v81] + 48), 0LL);
      }
      while ( (_DWORD)v81 );
LABEL_142:
      v189 = 0LL;
      QuantumReset = KiQueryQuantumReset((__int64)v191);
      LOBYTE(v206) = 1;
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        if ( (*(_DWORD *)&v191[6].TreeNode.Children[0][5].0 & 0x2000) != 0 )
        {
          v84 = BYTE3(v191[2].TreeNode.Left);
          if ( v84 < 16 && (*(_DWORD *)&v191[1].TreeNode.0 & 8) == 0 && v84 > 0 )
          {
            KiScheduleNextForegroundBoost((__int64)v191);
          }
        }
      }
      goto LABEL_153;
    }
    v64 = 2;
    if ( KiSchedulerForegroundBoostDecayPolicy )
    {
      v64 = 3;
      if ( (v3[5].EntryLock & 0xF000000000000LL) != 0 )
      {
        v3[9].BoostBitmap.AllBoosts = SharedUserData.TickCount.LowPart;
        HIWORD(v3[5].EntryLock) &= 0xFFF0u;
      }
    }
    v65 = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v66 = SBYTE3(v3[6].TreeNode.ParentValue);
    LODWORD(v206) = v66;
    v47 = v66;
    if ( v65 )
    {
      if ( (char)v66 < 16 )
      {
        if ( (v64 & 1) == 0 )
        {
          v67 = v66 + (HIWORD(v3[5].EntryLock) & 0xF);
          if ( !__OFSUB__(v67, (_DWORD)v47) && v67 != (_DWORD)v47 )
          {
            LODWORD(v47) = v47 + (HIWORD(v3[5].EntryLock) & 0xF);
          }
        }
        v68 = BYTE6(v3[9].EntryLock);
        v69 = v68 - 1;
        if ( v68 <= 1 )
        {
          v69 = 0;
        }
        v47 = (unsigned int)(v69 + (_DWORD)v47);
        if ( (int)v47 >= 16 )
        {
          v47 = 15LL;
        }
        LODWORD(v206) = v47;
      }
      v70 = *(_DWORD *)&v3[9].WaiterTree.0;
      if ( !v70 )
      {
        goto LABEL_124;
      }
      _BitScanReverse((unsigned int *)&v70, v70);
      v92 = (int)v47 < v70;
    }
    else
    {
      v91 = v66;
      if ( (char)v66 < 16 )
      {
        if ( (v64 & 1) == 0 )
        {
          v187 = v66 + (HIWORD(v3[5].EntryLock) & 0xF);
          if ( !__OFSUB__(v187, (_DWORD)v47) && v187 != (_DWORD)v47 )
          {
            v91 = v47 + (HIWORD(v3[5].EntryLock) & 0xF);
          }
        }
        if ( (int)v47 + SBYTE6(v3[9].EntryLock) > v91 )
        {
          v91 = v47 + SBYTE6(v3[9].EntryLock);
        }
        if ( v91 >= 16 && (*(_DWORD *)&v3[1].TreeNode.0 & 0x400000) == 0 )
        {
          v91 = 15;
        }
      }
      v70 = *(_DWORD *)&v3[9].WaiterTree.0;
      v47 = (unsigned int)v91;
      LODWORD(v206) = v91;
      if ( !v70 )
      {
LABEL_124:
        HIWORD(v3[5].EntryLock) &= 0xF00Fu;
        v71 = BYTE6(v3[9].EntryLock);
        if ( v71 < 1 )
        {
LABEL_125:
          BYTE6(v3[9].EntryLock) = 0;
          goto LABEL_126;
        }
        goto LABEL_176;
      }
      _BitScanReverse((unsigned int *)&v70, v70);
      v92 = v91 < v70;
    }
    if ( v92 )
    {
      v47 = (unsigned int)v70;
    }
    LODWORD(v206) = v47;
    goto LABEL_124;
  }
LABEL_9:
  v199 = 0LL;
  v201 = 0LL;
  v200 = 0LL;
  v6 = KiAcquireThreadStateLockForWrite((__int64)v3, (__int64 *)&v199);
  v7 = KiComputeThreadQos((__int64)v3);
  if ( v7 != BYTE4(v3[5].EntryLock) )
  {
    BYTE4(v3[5].EntryLock) = v7;
  }
  if ( v6 == 2 )
  {
    if ( *(_QWORD *)(v199 + 16) )
    {
      goto LABEL_21;
    }
    v8 = *(_DWORD *)&v3[1].TreeNode.0 >> 1;
    v204 = v199;
    if ( (v8 & 1) != 0 )
    {
      v9 = *(_BYTE **)(v199 + 36632);
      v10 = (unsigned __int8)*v9;
      v11 = (__int64 *)(v9 + 8);
      if ( !*v9 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v11 = &v204;
      v10 = 1;
    }
    v12 = 0LL;
    do
    {
      v13 = *(_QWORD *)(v11[v12] + 56);
      v14 = 64;
      v15 = *(_BYTE *)(v13 + 64) ^ (BYTE4(v3[5].EntryLock) ^ *(_BYTE *)(v13 + 64)) & 7;
      v16 = v15 ^ ((8 * BYTE5(v3[5].EntryLock)) ^ v15) & 0x38;
      AllBoosts = v3->BoostBitmap.AllBoosts;
      if ( AllBoosts <= v3->BoostBitmap.WaiterCounts )
      {
        AllBoosts = v3->BoostBitmap.WaiterCounts;
      }
      v18 = AllBoosts < KiDynamicHeteroCpuPolicyExpectedCycles;
      v19 = v11[v12];
      if ( v18 )
      {
        v14 = 0;
      }
      *(_BYTE *)(v13 + 64) = v16 & 0xBF | v14;
      KiUpdateThreadQosGroupingSummaries(v19);
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < v10 );
  }
  else
  {
    if ( v6 != 3 )
    {
      goto LABEL_21;
    }
    v157 = *(_DWORD *)&v3[1].TreeNode.0 >> 1;
    v203 = v199;
    if ( (v157 & 1) != 0 )
    {
      v158 = *(_BYTE **)(v199 + 36632);
      v159 = (unsigned __int8)*v158;
      v160 = (__int64 *)(v158 + 8);
      if ( !*v158 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v160 = &v203;
      v159 = 1;
    }
    v161 = 0LL;
    do
    {
      v162 = *(_QWORD *)(v160[v161] + 56);
      v163 = 64;
      v164 = *(_BYTE *)(v162 + 64) ^ (BYTE4(v3[5].EntryLock) ^ *(_BYTE *)(v162 + 64)) & 7;
      v165 = v164 ^ ((8 * BYTE5(v3[5].EntryLock)) ^ v164) & 0x38;
      WaiterCounts = v3->BoostBitmap.AllBoosts;
      if ( WaiterCounts <= v3->BoostBitmap.WaiterCounts )
      {
        WaiterCounts = v3->BoostBitmap.WaiterCounts;
      }
      v18 = WaiterCounts < KiDynamicHeteroCpuPolicyExpectedCycles;
      v167 = v160[v161];
      if ( v18 )
      {
        v163 = 0;
      }
      *(_BYTE *)(v162 + 64) = v165 & 0xBF | v163;
      KiUpdateThreadQosGroupingSummaries(v167);
      v161 = (unsigned int)(v161 + 1);
    }
    while ( (unsigned int)v161 < v159 );
  }
LABEL_21:
  if ( !(_QWORD)v199 )
  {
    goto LABEL_28;
  }
  v207 = *((_QWORD *)&v199 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (BYTE8(v199) & 1) != 0 )
  {
    if ( (BYTE8(v199) & 1) == 1 )
    {
      v20 = *(unsigned __int8 **)((*((_QWORD *)&v199 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v21) = *v20;
      v22 = (unsigned __int64 *)(v20 + 8);
    }
    else
    {
      v22 = 0LL;
      LODWORD(v21) = 0;
    }
    if ( !(_DWORD)v21 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v22 = &v207;
    LODWORD(v21) = 1;
  }
  do
  {
    v21 = (unsigned int)(v21 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v22[v21] + 48), 0LL);
  }
  while ( (_DWORD)v21 );
LABEL_27:
  *((_QWORD *)&v199 + 1) = 0LL;
LABEL_28:
  if ( (_QWORD)v200 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v200 + 8);
      v23 = *((_QWORD *)&v200 + 1);
      if ( *((_QWORD *)&v200 + 1) )
      {
        goto LABEL_33;
      }
      if ( (__int128 *)_InterlockedCompareExchange64(v201, 0LL, (signed __int64)&v200 + 8) != (__int128 *)((char *)&v200 + 8) )
      {
        v23 = KxWaitForLockChainValid((__int64 *)&v200 + 1);
LABEL_33:
        *((_QWORD *)&v200 + 1) = 0LL;
        v24 = (unsigned __int8)v201;
        if ( ((v24 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v23 + 8), (__int64)v201)) & 4) != 0 )
        {
          KeWakeAddressAll(v23 + 8);
        }
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)v200, 0LL);
    }
  }
  if ( KiCheckPreferredHeteroProcessor((__int64)v3, CurrentPrcb, 1) )
  {
    _interlockedbittestandset((volatile signed __int32 *)&v3[1].TreeNode.16, 0xCu);
  }
  v0 = v206;
  v3->WaiterTree.Min = 0LL;
LABEL_38:
  LowPart = SharedUserData.TickCount.LowPart;
  v26 = 0;
  v27 = (signed int)(*(_DWORD *)(CurrentPrcb + 14664) - SharedUserData.TickCount.LowPart) < 0;
  LODWORD(v208) = SharedUserData.TickCount.LowPart;
  LOBYTE(v207) = 0;
  if ( v27 )
  {
    LOBYTE(v207) = 1;
    if ( KiShouldScanSharedReadyQueue(CurrentPrcb) )
    {
      v111 = *(_QWORD *)(CurrentPrcb + 36616);
      if ( (*(_DWORD *)(v111 + 8) & 0x7FFE) != 0 )
      {
        KiScanSharedReadyThreads(v110, v111, 0);
        v26 = 1;
      }
    }
  }
  if ( KiGroupSchedulingEnabled )
  {
    KiGroupSchedulingQuantumEnd((struct _KPRCB *)CurrentPrcb, &v189, (__int64)v3, v0);
    v28 = v189;
    v26 = v207;
    v195 = v189;
  }
  else
  {
    v59 = *(_KCORE_CONTROL_BLOCK **)(CurrentPrcb + 36632);
    v28 = CurrentPrcb | 1;
    v60 = 0LL;
    v195 = CurrentPrcb | 1;
    v189 = CurrentPrcb | 1;
    v61 = v59->ProcessorCount;
    if ( (_BYTE)v61 )
    {
      do
      {
        v62 = v59->Prcbs[v60];
        v63 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v62->PrcbLock, 0LL) )
        {
          do
          {
            if ( (++v63 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v63);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v62->PrcbLock );
        }
        v60 = (unsigned int)(v60 + 1);
      }
      while ( (unsigned int)v60 < v61 );
      v26 = v207;
      LowPart = (unsigned int)v208;
    }
    CurrentPrcb = v188;
  }
  if ( v26 )
  {
    v112 = LowPart + 75;
    v113 = *(_DWORD *)(CurrentPrcb + 33880);
    *(_DWORD *)(CurrentPrcb + 14664) = v112;
    v114 = v113 & 0x7FFE;
    if ( v114 )
    {
      v139 = *(_DWORD *)(CurrentPrcb + 33888);
      v197 = v139;
      v205 = 0LL;
      v140 = 10;
      v194 = 0LL;
      v141 = SharedUserData.TickCount.LowPart - 300;
      LODWORD(v209) = 10;
      LODWORD(v207) = SharedUserData.TickCount.LowPart - 300;
      v142 = __ROR4__(v114, v139);
      LODWORD(v208) = 16;
      v192 = KiLockQuantumTarget;
      while ( 1 )
      {
        _BitScanForward(&v143, v142);
        v196 = v142 ^ (1 << v143);
        v144 = v194;
        v145 = v139 + v143;
        v139 = (unsigned int)v208;
        v146 = v145 & 0x1F;
        v147 = 16LL * v146;
        v193 = v146;
        v198 = v147 + CurrentPrcb + 33984;
        v148 = *(struct _LIST_ENTRY **)(CurrentPrcb + v147 + 33984);
        do
        {
          v149 = v148;
          p_Blink = (__int64)&v148[-14].Blink;
          v151 = 0;
          v152 = v148;
          v148 = v148->Flink;
          if ( ((__int64)v149[-6].Flink & 0x400000) != 0 )
          {
            GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(p_Blink, 0LL);
            v140 = (int)v209;
            v141 = v207;
            v151 = GuestSchedulerAssistPriority != LODWORD(v149[50].Blink);
          }
          v153 = v141 - HIDWORD(v149[13].Blink);
          CurrentPrcb = v188;
          if ( v153 > 0 )
          {
            KiRemoveThreadFromReadyQueue(v188, (__int64)v152, v146);
            KiEnterDeferredReadyState(p_Blink);
            v140 = (_DWORD)v209 - 1;
            LODWORD(v209) = (_DWORD)v209 - 1;
LABEL_296:
            v141 = v207;
            v152->Flink = v144;
            v144 = v152;
            goto LABEL_272;
          }
          if ( v151 )
          {
            KiRemoveThreadFromReadyQueue(v188, (__int64)v152, v146);
            KiEnterDeferredReadyState(p_Blink);
            v140 = (int)v209;
            goto LABEL_296;
          }
LABEL_272:
          --v139;
        }
        while ( v148 != (struct _LIST_ENTRY *)v198 && v140 && v139 );
        LODWORD(v208) = v139;
        LOBYTE(v139) = v197;
        v154 = (int)v208;
        v194 = v144;
        v142 = v196;
        if ( !v196 || !v140 || !(_DWORD)v208 )
        {
          v155 = v194;
          LODWORD(v2) = 1;
          v28 = v195;
          if ( !v194 )
          {
LABEL_277:
            if ( v154 && v140 )
            {
              v156 = 1;
            }
            else
            {
              v156 = 1;
              if ( v193 + 1 <= 0xE )
              {
                v156 = v193 + 1;
              }
            }
            *(_DWORD *)(CurrentPrcb + 33888) = v156;
            break;
          }
          v198 = v195 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (v195 & 1) != 0 )
          {
            if ( (v195 & 1) == 1 )
            {
              v181 = *(unsigned __int8 **)((v195 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
              LODWORD(v169) = *v181;
              v168 = (unsigned __int64 *)(v181 + 8);
            }
            else
            {
              v168 = 0LL;
              LODWORD(v169) = 0;
            }
            if ( !(_DWORD)v169 )
            {
LABEL_305:
              v170 = v207;
              v189 = 0LL;
              while ( 1 )
              {
                v171 = v155;
                LOBYTE(v207) = 0;
                v172 = (volatile signed __int32 *)v155;
                v173 = (__int64)&v155[-14].Blink;
                v155 = v155->Flink;
                v174 = 0;
                Flink = (unsigned __int64)v171[-9].Flink;
                while ( _interlockedbittestandset64(v172 - 38, 0LL) )
                {
                  do
                  {
                    if ( (++v174 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v174);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *((_QWORD *)v172 - 19) );
                }
                v176 = BYTE3(v171[-2].Blink);
                if ( v170 - HIDWORD(v171[13].Blink) <= 0 || v176 >= 15 )
                {
                  goto LABEL_320;
                }
                Blink_high = HIWORD(v171[18].Blink);
                LOBYTE(v207) = 1;
                if ( (Blink_high & 0xFF0u) < 0xF0 )
                {
                  HIWORD(v171[18].Blink) = Blink_high & 0xF00F | 0xF0;
                }
                KiUpdateThreadPriority(0LL, 240LL, v173, 15, 0);
                Blink = (unsigned __int64)v171[-12].Blink;
                if ( Flink > Blink )
                {
                  v179 = v192;
                }
                else
                {
                  if ( Blink - Flink >= v192 )
                  {
                    goto LABEL_320;
                  }
                  v179 = v192;
                }
                v171[-12].Blink = (struct _LIST_ENTRY *)(Flink + v179);
LABEL_320:
                v54 = (_BYTE)v207 == 0;
                *((_QWORD *)v172 - 19) = 0LL;
                if ( !v54 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
                {
                  EtwTraceAntiStarvationBoost(v173, v176, 15);
                }
                CurrentPrcb = v188;
                KiDeferredReadyThread((struct _KPRCB *)v188, v173, 0LL);
                if ( !v155 )
                {
                  LODWORD(v2) = 1;
                  KiAcquirePrcbLocksForIsolationUnit(v188, 1, &v189);
                  v28 = v189;
                  v154 = (int)v208;
                  v140 = (int)v209;
                  v195 = v189;
                  goto LABEL_277;
                }
              }
            }
          }
          else
          {
            v168 = &v198;
            LODWORD(v169) = 1;
          }
          do
          {
            v169 = (unsigned int)(v169 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v168[v169] + 48), 0LL);
          }
          while ( (_DWORD)v169 );
          goto LABEL_305;
        }
      }
    }
  }
  v29 = v206;
  if ( !*(_QWORD *)(CurrentPrcb + 16) )
  {
    if ( (_BYTE)v206 )
    {
      v31 = v191;
    }
    else
    {
      v30 = v191;
      if ( (*(_DWORD *)&v191[1].TreeNode.0 & 0x1000) == 0 )
      {
        goto LABEL_58;
      }
      v31 = v191;
    }
    v190.Next = 0LL;
    v53 = *(_KI_RESCHEDULE_CONTEXT **)(CurrentPrcb + 14440);
    memset_0(v53, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)v53, &v189, 0LL);
    v54 = (*(_DWORD *)&v31[1].TreeNode.0 & 0x1000) == 0;
    ProcessorEntries = v53->ProcessorEntries;
    v56 = v53->ProcessorCount;
    v208 = v53->ProcessorEntries;
    if ( v54 )
    {
      v32 = 0LL;
      for ( i = 0; ; ++i )
      {
        v58 = v53->ProcessorEntries;
        if ( i >= v56 )
        {
          break;
        }
        if ( v53->ProcessorEntries[i].Prcb == (_KPRCB *)CurrentPrcb )
        {
          v32 = &ProcessorEntries[i];
          break;
        }
      }
      AllCompareThreadStateFlags = v32->AllCompareThreadStateFlags;
      v32->___u5[0] |= 2u;
      v32->AllCompareThreadStateFlags = AllCompareThreadStateFlags | 8;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        v137 = 0;
        if ( v53->ProcessorCount )
        {
          do
          {
            ProcessorEntries = v58;
            v208 = v58;
            v138 = &v58[v137];
            if ( v138 != v32 )
            {
              v138->AllCompareThreadStateFlags |= 8u;
              v138->___u5[0] |= 2u;
            }
            ++v137;
            v58 = v53->ProcessorEntries;
          }
          while ( v137 < v53->ProcessorCount );
        }
        else
        {
          v208 = v53->ProcessorEntries;
        }
      }
      else
      {
        v208 = v53->ProcessorEntries;
      }
    }
    else
    {
      v93 = 0LL;
      for ( j = 0; ; ++j )
      {
        v95 = v53->ProcessorEntries;
        if ( j >= v56 )
        {
          break;
        }
        if ( v53->ProcessorEntries[j].Prcb == (_KPRCB *)CurrentPrcb )
        {
          v93 = &ProcessorEntries[j];
          break;
        }
      }
      v93->___u5[0] |= 2u;
      v96 = v93->AllCompareThreadStateFlags;
      Prcb = v93->Prcb;
      v93->CompareThread = v93->Prcb->IdleThread;
      v93->AllCompareThreadStateFlags = v96 & 0xC0 | 5;
      IdleThread = Prcb->IdleThread;
      *((_BYTE *)&v93->0 + 1) &= ~1u;
      v93->NewThread = IdleThread;
      if ( (v96 & 2) != 0 )
      {
        for ( k = 0; k < v53->ProcessorCount; v95 = v53->ProcessorEntries )
        {
          v100 = &v95[k];
          if ( v100 != v93 )
          {
            v100->___u5[0] |= 2u;
            v101 = v100->Prcb;
            v100->CompareThread = v100->Prcb->IdleThread;
            v100->AllCompareThreadStateFlags = v100->AllCompareThreadStateFlags & 0xC0 | 5;
            v102 = v101->IdleThread;
            *((_BYTE *)&v100->0 + 1) &= ~1u;
            v100->NewThread = v102;
          }
          ++k;
        }
        v53->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&v53->ProcessorCount, (__int64 *)&v190);
    v34 = 0;
    v35 = 0LL;
    v36 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
    if ( v53->ProcessorCount )
    {
      do
      {
        v34 |= KiCommitRescheduleContextEntry(&ProcessorEntries[v35], (struct _KPRCB *)v188, v36, &v190);
        v35 = (unsigned int)(v35 + 1);
      }
      while ( (unsigned int)v35 < v53->ProcessorCount );
      v28 = v195;
    }
    if ( v53->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = ProcessorEntries->Prcb->CoreControlBlock;
      if ( ++CoreControlBlock->ScanStartIndex >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
    if ( !v34 && !v190.Next )
    {
      CurrentPrcb = v188;
LABEL_56:
      v29 = v206;
      goto LABEL_57;
    }
    v207 = v28 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v28 & 1) != 0 )
    {
      v115 = *(_BYTE **)((v28 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v116) = (unsigned __int8)*v115;
      v117 = (unsigned __int64 *)(v115 + 8);
      if ( !*v115 )
      {
        goto LABEL_208;
      }
    }
    else
    {
      v117 = &v207;
      LODWORD(v116) = 1;
    }
    do
    {
      v116 = (unsigned int)(v116 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v117[v116] + 48), 0LL);
    }
    while ( (_DWORD)v116 );
LABEL_208:
    v189 = 0LL;
    if ( v34 )
    {
      if ( v53->ProcessorCount )
      {
        v118 = v188;
        v119 = 0LL;
        v120 = v208;
        p_Count = (unsigned __int16 *)(v188 + 13920);
        v209 = (_KAFFINITY_EX *)(v188 + 13920);
        u6 = v208->___u6;
        while ( 1 )
        {
          v123 = (__int64)v120[v119].Prcb;
          if ( (v53->ProcessorEntries[v119].___u6[0] & 0x10) != 0 )
          {
            break;
          }
          v124 = &u6[40 * v119];
          if ( (*v124 & 8) == 0 || !*(_BYTE *)(v123 + 7) )
          {
            goto LABEL_216;
          }
          v125 = *(_BYTE *)(v118 + 13913);
          if ( v125 )
          {
            if ( v125 == 1 )
            {
              v128 = *(_DWORD *)(v118 + 13916);
              if ( v128 == *(_DWORD *)(v123 + 36) )
              {
                goto LABEL_216;
              }
              *(_BYTE *)(v118 + 13913) = 2;
              KeAddProcessorAffinityEx(p_Count, v128);
              v118 = v188;
            }
            v129 = *(unsigned __int8 *)(v123 + 208);
            v130 = *(_QWORD *)(v123 + 200);
            if ( *(_WORD *)(v118 + 13920) <= (unsigned __int16)v129 )
            {
              if ( *(_WORD *)(v118 + 13922) <= (unsigned __int16)v129 )
              {
                goto LABEL_216;
              }
              *(_WORD *)(v118 + 13920) = v129 + 1;
            }
            *(_QWORD *)(v118 + 8 * v129 + 13928) |= v130;
          }
          else
          {
            *(_BYTE *)(v118 + 13913) = 1;
            *(_DWORD *)(v118 + 13916) = *(_DWORD *)(v123 + 36);
          }
LABEL_216:
          if ( (*v124 & 2) != 0 )
          {
            EtwTraceScheduleThread((__int64)v120[v119].NewThread, v123, 0LL);
            v118 = v188;
          }
          if ( (*v124 & 4) != 0 )
          {
            if ( *(_QWORD *)(v123 + 36728) )
            {
              if ( *(_QWORD *)(v118 + 36728) )
              {
                if ( v118 != v123 )
                {
                  v131 = **(_DWORD **)(v123 + 36728);
                  if ( (v131 & 0x100000) != 0
                    || (v131 & 0x40000) != 0 && (unsigned __int8)v131 < v120[v119].KickPriority )
                  {
                    v54 = HvlpVirtualProcessorsIdentityMapped == 0;
                    v132 = *(_QWORD *)(v118 + 36728);
                    *(_DWORD *)(v132 + 12) = 2;
                    v133 = *(unsigned int *)(v123 + 36);
                    LODWORD(v207) = *(_DWORD *)(v123 + 36);
                    if ( v54 )
                    {
                      v120 = v208;
                      LODWORD(v133) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v133] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v133] << 6);
                      LODWORD(v207) = v133;
                    }
                    *(_DWORD *)(v132 + 8) = v133;
                    if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                    {
                      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v123 + 36), 2);
                      LODWORD(v133) = v207;
                      v118 = v188;
                    }
                    __writemsr(0x400000C2u, (unsigned int)v133);
                  }
                }
              }
            }
          }
          if ( (*v124 & 1) != 0 )
          {
            _InterlockedDecrement16(&v120[v119].NewThread->KeReferenceCount);
          }
          v119 = (unsigned int)(v119 + 1);
          p_Count = &v209->Count;
          if ( (unsigned int)v119 >= v53->ProcessorCount )
          {
            v126 = v118;
            LODWORD(v2) = 1;
            goto LABEL_224;
          }
        }
        v127 = *(_BYTE *)(v118 + 13913);
        if ( v127 )
        {
          if ( v127 == 1 )
          {
            v134 = *(_DWORD *)(v118 + 13916);
            if ( v134 == *(_DWORD *)(v123 + 36) )
            {
              goto LABEL_230;
            }
            *(_BYTE *)(v118 + 13913) = 2;
            KeAddProcessorAffinityEx(p_Count, v134);
            v118 = v188;
          }
          v135 = *(unsigned __int8 *)(v123 + 208);
          v136 = *(_QWORD *)(v123 + 200);
          if ( *(_WORD *)(v118 + 13920) <= (unsigned __int16)v135 )
          {
            if ( *(_WORD *)(v118 + 13922) <= (unsigned __int16)v135 )
            {
              goto LABEL_230;
            }
            *(_WORD *)(v118 + 13920) = v135 + 1;
          }
          *(_QWORD *)(v118 + 8 * v135 + 13928) |= v136;
        }
        else
        {
          *(_BYTE *)(v118 + 13913) = 1;
          *(_DWORD *)(v118 + 13916) = *(_DWORD *)(v123 + 36);
        }
LABEL_230:
        v124 = &u6[40 * v119];
        goto LABEL_216;
      }
      v126 = v188;
LABEL_224:
      KiFlushSoftwareInterruptBatch((char *)(v126 + 13912));
    }
    CurrentPrcb = v188;
    if ( v190.Next )
    {
      KiReadyDeferredReadyList((struct _KPRCB *)v188, &v190);
    }
    KiAcquirePrcbLocksForIsolationUnit(v188, 0, &v189);
    v28 = v189;
    goto LABEL_56;
  }
LABEL_57:
  v30 = v191;
LABEL_58:
  v38 = v28 & 0xFFFFFFFFFFFFFFFEuLL;
  v202 = v28 & 0xFFFFFFFFFFFFFFFEuLL;
  v39 = v28 & 1;
  if ( (v28 & 1) == 0 )
  {
    goto LABEL_64;
  }
  v40 = 0LL;
  v41 = 0;
  v28 &= ~1uLL;
  if ( v39 )
  {
    if ( v39 == 1 )
    {
      v42 = *(unsigned __int8 **)(v38 + 36632);
      v41 = *v42;
      v40 = (unsigned __int64 *)(v42 + 8);
    }
    if ( !v41 )
    {
      goto LABEL_63;
    }
  }
  else
  {
    v40 = &v202;
    v41 = 1;
  }
  LODWORD(v49) = 0;
  v50 = 0LL;
  do
  {
    v51 = v40[v50];
    if ( v38 == v51 )
    {
      v52 = v49;
      v49 = (unsigned int)(v49 + 1);
      if ( v52 )
      {
        v38 = *(&v202 + v49);
      }
      else
      {
        v38 = -1LL;
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v51 + 48), 0LL);
    }
    v50 = (unsigned int)(v50 + 1);
  }
  while ( (unsigned int)v50 < v41 );
LABEL_63:
  v189 = v28;
LABEL_64:
  v43 = *(_QWORD *)(CurrentPrcb + 16);
  if ( !v43 )
  {
    goto LABEL_65;
  }
  if ( v30 == *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
  {
    goto LABEL_182;
  }
  v206 = v28 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v28 & 1) != 0 )
  {
    v103 = *(_BYTE **)((v28 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
    v104 = (unsigned __int8)*v103;
    v105 = (unsigned __int64 *)(v103 + 8);
    if ( !*v103 )
    {
      goto LABEL_181;
    }
  }
  else
  {
    v105 = &v206;
    LODWORD(v104) = 1;
  }
  do
  {
    v104 = (unsigned int)(v104 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v105[v104] + 48), 0LL);
  }
  while ( (_DWORD)v104 );
LABEL_181:
  v189 = 0LL;
  KiAbProcessPreContextSwitch(v30, (struct _KTHREAD *)v104);
  KiCaptureTotalCyclesCurrentThread(CurrentPrcb, (__int64)v30);
  KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 0, &v189);
  v43 = *(_QWORD *)(CurrentPrcb + 16);
  v28 = v189;
  if ( !v43 )
  {
    goto LABEL_65;
  }
LABEL_182:
  if ( v29 )
  {
    BYTE5(v30[6].TreeNode.ParentValue) = 0;
  }
  if ( v30 == *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
  {
LABEL_65:
    v206 = v28 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v28 & 1) != 0 )
    {
      v44 = *(_BYTE **)((v28 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v2) = (unsigned __int8)*v44;
      v45 = (unsigned __int64 *)(v44 + 8);
      if ( !*v44 )
      {
        goto LABEL_68;
      }
    }
    else
    {
      v45 = &v206;
    }
    do
    {
      v2 = (unsigned int)(v2 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v45[v2] + 48), 0LL);
    }
    while ( (_DWORD)v2 );
LABEL_68:
    if ( v30 != *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
    {
      KeCheckAndApplyBamQos(CurrentPrcb, (__int64)v30);
    }
    return;
  }
  *(_QWORD *)(CurrentPrcb + 16) = 0LL;
  KiUpdatePriorityMatrixForRunningTransition(CurrentPrcb, v43);
  BYTE3(v30[7].TreeNode.Right) = 30;
  KiQueueReadyThread((struct _KPRCB *)CurrentPrcb, &v189, (__int64 *)v30, 0);
  IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  LOBYTE(v107) = 1;
  ((void (__fastcall *)(struct _KLOCK_ENTRY *, __int64, __int64))KiSwapContext)(v30, v43, v107);
  if ( !IsUserVaAccessAllowed && KeSmapEnabled )
  {
    __asm { clac }
  }
  KiAbProcessPostContextSwitch((__int64)v30, v108, v109);
}
