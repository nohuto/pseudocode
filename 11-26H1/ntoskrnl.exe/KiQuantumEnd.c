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
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  int v10; // ecx
  _BYTE *v11; // rax
  unsigned int v12; // esi
  __int64 *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // r9
  char v16; // dl
  char v17; // cl
  char v18; // r8
  unsigned int AllBoosts; // ecx
  bool v20; // cf
  __int64 v21; // rcx
  unsigned __int8 *v22; // rax
  __int64 v23; // rdx
  unsigned __int64 *v24; // r8
  __int64 v25; // rcx
  unsigned __int8 v26; // al
  unsigned int LowPart; // esi
  char v28; // r8
  bool v29; // sf
  __int64 v30; // rbx
  char v31; // r14
  struct _KLOCK_ENTRY *v32; // r15
  struct _KLOCK_ENTRY *v33; // r14
  _KI_RESCHEDULE_CONTEXT_ENTRY *v34; // rdx
  unsigned __int8 AllCompareThreadStateFlags; // cl
  char v36; // r12
  __int64 v37; // r14
  int v38; // r15d
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int64 v40; // rcx
  int v41; // edx
  unsigned __int64 *v42; // r11
  unsigned int v43; // r9d
  unsigned __int8 *v44; // rax
  __int64 v45; // rsi
  _BYTE *v46; // rax
  unsigned __int64 *v47; // rdx
  int IsEnabledNoReportingNoInline; // eax
  __int64 v49; // r8
  char v50; // cl
  __int64 v51; // r10
  __int64 v52; // rdx
  unsigned __int64 v53; // r8
  int v54; // eax
  _KI_RESCHEDULE_CONTEXT *v55; // r13
  bool v56; // zf
  _KI_RESCHEDULE_CONTEXT_ENTRY *ProcessorEntries; // rsi
  unsigned int v58; // r10d
  unsigned int i; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v60; // r11
  _KCORE_CONTROL_BLOCK *v61; // r13
  __int64 v62; // r14
  unsigned int v63; // r12d
  _KPRCB *v64; // rsi
  unsigned int v65; // r15d
  char v66; // bl
  int v67; // eax
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  char v70; // dl
  char v71; // cl
  signed int v72; // eax
  char v73; // al
  _KCORE_CONTROL_BLOCK *v74; // r13
  __int64 v75; // r14
  char v76; // bl
  unsigned int ProcessorCount; // r12d
  _KPRCB *v78; // rsi
  unsigned int v79; // r15d
  __int64 v80; // rdx
  __int64 v81; // rdx
  _BYTE *v82; // rax
  __int64 v83; // rdx
  unsigned __int64 *v84; // r8
  int QuantumReset; // ebx
  char v86; // al
  unsigned int v87; // ebx
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rax
  _RTL_BALANCED_NODE *Min; // rcx
  _RTL_BALANCED_NODE *v92; // r8
  int v93; // edx
  bool v94; // cc
  _KI_RESCHEDULE_CONTEXT_ENTRY *v95; // r8
  unsigned int j; // edx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v97; // r9
  unsigned __int8 v98; // dl
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  unsigned int k; // r10d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v102; // rdx
  _KPRCB *v103; // rcx
  _KTHREAD *v104; // rax
  _BYTE *v105; // rax
  unsigned __int64 v106; // rdx
  unsigned __int64 *v107; // r8
  char IsUserVaAccessAllowed; // bl
  __int64 v109; // r8
  struct _KTHREAD *v110; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v111; // r8
  struct _KPRCB *v112; // rcx
  __int64 v113; // rdx
  unsigned int v114; // eax
  volatile unsigned int v115; // esi
  int v116; // esi
  _BYTE *v117; // rax
  __int64 v118; // rdx
  unsigned __int64 *v119; // r8
  __int64 v120; // r8
  __int64 v121; // r15
  _KI_RESCHEDULE_CONTEXT_ENTRY *v122; // rdi
  unsigned __int16 *p_Count; // rcx
  char *u6; // r12
  __int64 v125; // r14
  char *v126; // rbx
  char v127; // al
  __int64 v128; // rcx
  char v129; // al
  unsigned int v130; // edx
  __int64 v131; // rcx
  __int64 v132; // rdx
  int v133; // edx
  __int64 v134; // rdx
  __int64 v135; // rcx
  unsigned int v136; // edx
  __int64 v137; // rcx
  __int64 v138; // rdx
  unsigned int v139; // r8d
  _KI_RESCHEDULE_CONTEXT_ENTRY *v140; // rax
  unsigned int v141; // edi
  int v142; // edx
  unsigned int v143; // r9d
  unsigned int v144; // esi
  unsigned int v145; // eax
  struct _LIST_ENTRY *v146; // rsi
  char v147; // bl
  unsigned int v148; // ebx
  __int64 v149; // rax
  struct _LIST_ENTRY *v150; // r15
  struct _LIST_ENTRY *v151; // r12
  __int64 p_Blink; // r13
  bool v153; // cl
  struct _LIST_ENTRY *v154; // r14
  int v155; // eax
  int v156; // eax
  struct _LIST_ENTRY *v157; // r15
  int v158; // ecx
  int v159; // ecx
  _BYTE *v160; // rax
  unsigned int v161; // ebx
  __int64 *v162; // rsi
  __int64 v163; // r14
  __int64 v164; // r9
  char v165; // dl
  char v166; // cl
  char v167; // r8
  unsigned int WaiterCounts; // ecx
  __int64 v169; // rcx
  unsigned __int64 *v170; // r8
  __int64 v171; // rdx
  int v172; // edi
  struct _LIST_ENTRY *v173; // rbx
  volatile signed __int32 *v174; // r14
  __int64 v175; // r13
  unsigned int v176; // esi
  unsigned __int64 Flink; // r12
  char v178; // si
  __int16 Blink_high; // cx
  unsigned __int64 Blink; // rcx
  __int64 v181; // rax
  int GuestSchedulerAssistPriority; // eax
  unsigned __int8 *v183; // rax
  char v184; // dl
  int v185; // ebx
  int v186; // eax
  int v187; // ecx
  int v188; // edx
  unsigned int v189; // ecx
  __int64 v190; // [rsp+30h] [rbp-89h]
  __int64 v191; // [rsp+38h] [rbp-81h] BYREF
  struct _SINGLE_LIST_ENTRY v192; // [rsp+40h] [rbp-79h] BYREF
  struct _KLOCK_ENTRY *v193; // [rsp+48h] [rbp-71h]
  unsigned int v194; // [rsp+50h] [rbp-69h]
  unsigned int v195; // [rsp+54h] [rbp-65h]
  struct _LIST_ENTRY *v196; // [rsp+58h] [rbp-61h]
  __int64 v197; // [rsp+60h] [rbp-59h]
  int v198; // [rsp+68h] [rbp-51h]
  unsigned int v199; // [rsp+6Ch] [rbp-4Dh]
  unsigned __int64 v200; // [rsp+70h] [rbp-49h] BYREF
  __int128 v201; // [rsp+78h] [rbp-41h] BYREF
  __int128 v202; // [rsp+88h] [rbp-31h] BYREF
  volatile signed __int64 *v203; // [rsp+98h] [rbp-21h]
  unsigned __int64 v204; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v205; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v206; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v207; // [rsp+B8h] [rbp-1h]
  unsigned __int64 v208; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int64 v209; // [rsp+128h] [rbp+6Fh] BYREF
  _KI_RESCHEDULE_CONTEXT_ENTRY *v210; // [rsp+130h] [rbp+77h]
  _KAFFINITY_EX *v211; // [rsp+138h] [rbp+7Fh]

  v192.Next = 0LL;
  v0 = 0;
  CurrentPrcb = (__int64)KeGetCurrentPrcb();
  LODWORD(v2) = 1;
  LOBYTE(v208) = 0;
  v190 = CurrentPrcb;
  v3 = *(struct _KLOCK_ENTRY **)(CurrentPrcb + 8);
  v191 = 0LL;
  v193 = v3;
  if ( v3 == *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
  {
    goto LABEL_38;
  }
  EntryLock = v3->EntryLock;
  v5 = 0;
  v209 = EntryLock;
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
      v87 = KiCyclesPerClockQuantum * QuantumReset;
      if ( (*(_DWORD *)&v3[1].TreeNode.0 & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&v3[1].TreeNode.16, 5u);
      }
      v3->TreeNode.ParentValue = EntryLock + v87;
      if ( *(_QWORD *)(CurrentPrcb + 200) != *(_QWORD *)(CurrentPrcb + 36640)
        && !_bittestandreset((signed __int32 *)&v3[1].TreeNode.Right + 1, 7u)
        && (*(_QWORD *)(CurrentPrcb + 36640) & (*(_QWORD *)(CurrentPrcb + 200) | *(_QWORD *)(*(_QWORD *)(CurrentPrcb + 192)
                                                                                           + 16LL))) != *(_QWORD *)(CurrentPrcb + 36640) )
      {
        v88 = *(_QWORD *)(KiProcessorBlock[HIDWORD(v3[6].WaiterTree.Root)] + 192);
        v89 = *(_QWORD *)(v88 + 24) & *(_QWORD *)(v88 + 80);
        v90 = *(unsigned __int16 *)(v88 + 136);
        Min = v3[6].OwnerTree.Min;
        v92 = (unsigned __int16)v90 >= LOWORD(Min->Children[0]) ? 0LL : Min->Children[v90 + 1];
        if ( ((unsigned __int64)v92 & v89) != 0 )
        {
          HIDWORD(v3[1].TreeNode.Right) |= 0x80u;
          _interlockedbittestandset((volatile signed __int32 *)&v3[1].TreeNode.16, 0xCu);
        }
      }
      goto LABEL_9;
    }
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v50 = BYTE3(v3[2].TreeNode.Left);
    if ( !IsEnabledNoReportingNoInline )
    {
      if ( v50 >= 16 && (*(_DWORD *)&v3[1].TreeNode.0 & 0x400000) == 0 )
      {
        LODWORD(v208) = SBYTE3(v3[2].TreeNode.Left);
        goto LABEL_126;
      }
      v184 = 6;
      v185 = SBYTE6(v3[9].EntryLock);
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        KiClearForegroundBoost((__int64)v3, 7LL);
      }
      v186 = KiComputeThreadPriority((struct _KTHREAD *)v3, v184, 0);
      v187 = SBYTE3(v3[6].TreeNode.ParentValue);
      v188 = v186;
      if ( (char)v185 >= 1 )
      {
        v187 = v185 + v187 - 1;
      }
      if ( v186 < v187 )
      {
        v188 = v187;
      }
      HIWORD(v3[5].EntryLock) &= 0xF00Fu;
      v73 = BYTE6(v3[9].EntryLock);
      LODWORD(v208) = v188;
      if ( v73 < 1 )
      {
        goto LABEL_125;
      }
LABEL_176:
      BYTE6(v3[9].EntryLock) = v73 - 1;
      goto LABEL_126;
    }
    if ( v50 >= 16 && (*(_DWORD *)&v3[1].TreeNode.0 & 0x400000) == 0 )
    {
      LODWORD(v208) = SBYTE3(v3[2].TreeNode.Left);
LABEL_126:
      v74 = *(_KCORE_CONTROL_BLOCK **)(CurrentPrcb + 36632);
      v75 = 0LL;
      v76 = CurrentPrcb & 0xFE | 1;
      ProcessorCount = v74->ProcessorCount;
      if ( (_BYTE)ProcessorCount )
      {
        do
        {
          v78 = v74->Prcbs[v75];
          v79 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v78->PrcbLock, 0LL) )
          {
            do
            {
              if ( (++v79 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v79);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( v78->PrcbLock );
          }
          v75 = (unsigned int)(v75 + 1);
        }
        while ( (unsigned int)v75 < ProcessorCount );
        EntryLock = v209;
      }
      CurrentPrcb = v190;
      v80 = 0LL;
      v3 = v193;
      if ( !*(_QWORD *)(v190 + 16) )
      {
        v80 = v190;
      }
      if ( !KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v193, v80, v49, 0) )
      {
        KiUpdateThreadPriority(v190, v81, (__int64)v193, v208, *(_QWORD *)(v190 + 16) == 0LL);
      }
      v208 = v190 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v76 & 1) != 0 )
      {
        v82 = *(_BYTE **)((v190 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v83) = (unsigned __int8)*v82;
        v84 = (unsigned __int64 *)(v82 + 8);
        if ( !*v82 )
        {
          goto LABEL_142;
        }
      }
      else
      {
        v84 = &v208;
        LODWORD(v83) = 1;
      }
      do
      {
        v83 = (unsigned int)(v83 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v84[v83] + 48), 0LL);
      }
      while ( (_DWORD)v83 );
LABEL_142:
      v191 = 0LL;
      QuantumReset = KiQueryQuantumReset((__int64)v193);
      LOBYTE(v208) = 1;
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        if ( (*(_DWORD *)&v193[6].TreeNode.Children[0][5].0 & 0x2000) != 0 )
        {
          v86 = BYTE3(v193[2].TreeNode.Left);
          if ( v86 < 16 && (*(_DWORD *)&v193[1].TreeNode.0 & 8) == 0 && v86 > 0 )
          {
            KiScheduleNextForegroundBoost((__int64)v193);
          }
        }
      }
      goto LABEL_153;
    }
    v66 = 2;
    if ( KiSchedulerForegroundBoostDecayPolicy )
    {
      v66 = 3;
      if ( (v3[5].EntryLock & 0xF000000000000LL) != 0 )
      {
        v3[9].BoostBitmap.AllBoosts = SharedUserData.TickCount.LowPart;
        HIWORD(v3[5].EntryLock) &= 0xFFF0u;
      }
    }
    v67 = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v68 = SBYTE3(v3[6].TreeNode.ParentValue);
    LODWORD(v208) = v68;
    v49 = v68;
    if ( v67 )
    {
      if ( (char)v68 < 16 )
      {
        if ( (v66 & 1) == 0 )
        {
          v69 = v68 + (HIWORD(v3[5].EntryLock) & 0xF);
          if ( !__OFSUB__(v69, (_DWORD)v49) && v69 != (_DWORD)v49 )
          {
            LODWORD(v49) = v49 + (HIWORD(v3[5].EntryLock) & 0xF);
          }
        }
        v70 = BYTE6(v3[9].EntryLock);
        v71 = v70 - 1;
        if ( v70 <= 1 )
        {
          v71 = 0;
        }
        v49 = (unsigned int)(v71 + (_DWORD)v49);
        if ( (int)v49 >= 16 )
        {
          v49 = 15LL;
        }
        LODWORD(v208) = v49;
      }
      v72 = *(_DWORD *)&v3[9].WaiterTree.0;
      if ( !v72 )
      {
        goto LABEL_124;
      }
      _BitScanReverse((unsigned int *)&v72, v72);
      v94 = (int)v49 < v72;
    }
    else
    {
      v93 = v68;
      if ( (char)v68 < 16 )
      {
        if ( (v66 & 1) == 0 )
        {
          v189 = v68 + (HIWORD(v3[5].EntryLock) & 0xF);
          if ( !__OFSUB__(v189, (_DWORD)v49) && v189 != (_DWORD)v49 )
          {
            v93 = v49 + (HIWORD(v3[5].EntryLock) & 0xF);
          }
        }
        if ( (int)v49 + SBYTE6(v3[9].EntryLock) > v93 )
        {
          v93 = v49 + SBYTE6(v3[9].EntryLock);
        }
        if ( v93 >= 16 && (*(_DWORD *)&v3[1].TreeNode.0 & 0x400000) == 0 )
        {
          v93 = 15;
        }
      }
      v72 = *(_DWORD *)&v3[9].WaiterTree.0;
      v49 = (unsigned int)v93;
      LODWORD(v208) = v93;
      if ( !v72 )
      {
LABEL_124:
        HIWORD(v3[5].EntryLock) &= 0xF00Fu;
        v73 = BYTE6(v3[9].EntryLock);
        if ( v73 < 1 )
        {
LABEL_125:
          BYTE6(v3[9].EntryLock) = 0;
          goto LABEL_126;
        }
        goto LABEL_176;
      }
      _BitScanReverse((unsigned int *)&v72, v72);
      v94 = v93 < v72;
    }
    if ( v94 )
    {
      v49 = (unsigned int)v72;
    }
    LODWORD(v208) = v49;
    goto LABEL_124;
  }
LABEL_9:
  v201 = 0LL;
  v203 = 0LL;
  v202 = 0LL;
  v6 = KiAcquireThreadStateLockForWrite((__int64)v3, (__int64 *)&v201);
  v9 = KiComputeThreadQos((__int64)v3, v7, v8);
  if ( v9 != BYTE4(v3[5].EntryLock) )
  {
    BYTE4(v3[5].EntryLock) = v9;
  }
  if ( v6 == 2 )
  {
    if ( *(_QWORD *)(v201 + 16) )
    {
      goto LABEL_21;
    }
    v10 = *(_DWORD *)&v3[1].TreeNode.0 >> 1;
    v206 = v201;
    if ( (v10 & 1) != 0 )
    {
      v11 = *(_BYTE **)(v201 + 36632);
      v12 = (unsigned __int8)*v11;
      v13 = (__int64 *)(v11 + 8);
      if ( !*v11 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v13 = &v206;
      v12 = 1;
    }
    v14 = 0LL;
    do
    {
      v15 = *(_QWORD *)(v13[v14] + 56);
      v16 = 64;
      v17 = *(_BYTE *)(v15 + 64) ^ (BYTE4(v3[5].EntryLock) ^ *(_BYTE *)(v15 + 64)) & 7;
      v18 = v17 ^ ((8 * BYTE5(v3[5].EntryLock)) ^ v17) & 0x38;
      AllBoosts = v3->BoostBitmap.AllBoosts;
      if ( AllBoosts <= v3->BoostBitmap.WaiterCounts )
      {
        AllBoosts = v3->BoostBitmap.WaiterCounts;
      }
      v20 = AllBoosts < KiDynamicHeteroCpuPolicyExpectedCycles;
      v21 = v13[v14];
      if ( v20 )
      {
        v16 = 0;
      }
      *(_BYTE *)(v15 + 64) = v18 & 0xBF | v16;
      KiUpdateThreadQosGroupingSummaries(v21);
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v12 );
  }
  else
  {
    if ( v6 != 3 )
    {
      goto LABEL_21;
    }
    v159 = *(_DWORD *)&v3[1].TreeNode.0 >> 1;
    v205 = v201;
    if ( (v159 & 1) != 0 )
    {
      v160 = *(_BYTE **)(v201 + 36632);
      v161 = (unsigned __int8)*v160;
      v162 = (__int64 *)(v160 + 8);
      if ( !*v160 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v162 = &v205;
      v161 = 1;
    }
    v163 = 0LL;
    do
    {
      v164 = *(_QWORD *)(v162[v163] + 56);
      v165 = 64;
      v166 = *(_BYTE *)(v164 + 64) ^ (BYTE4(v3[5].EntryLock) ^ *(_BYTE *)(v164 + 64)) & 7;
      v167 = v166 ^ ((8 * BYTE5(v3[5].EntryLock)) ^ v166) & 0x38;
      WaiterCounts = v3->BoostBitmap.AllBoosts;
      if ( WaiterCounts <= v3->BoostBitmap.WaiterCounts )
      {
        WaiterCounts = v3->BoostBitmap.WaiterCounts;
      }
      v20 = WaiterCounts < KiDynamicHeteroCpuPolicyExpectedCycles;
      v169 = v162[v163];
      if ( v20 )
      {
        v165 = 0;
      }
      *(_BYTE *)(v164 + 64) = v167 & 0xBF | v165;
      KiUpdateThreadQosGroupingSummaries(v169);
      v163 = (unsigned int)(v163 + 1);
    }
    while ( (unsigned int)v163 < v161 );
  }
LABEL_21:
  if ( !(_QWORD)v201 )
  {
    goto LABEL_28;
  }
  v209 = *((_QWORD *)&v201 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (BYTE8(v201) & 1) != 0 )
  {
    if ( (BYTE8(v201) & 1) == 1 )
    {
      v22 = *(unsigned __int8 **)((*((_QWORD *)&v201 + 1) & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v23) = *v22;
      v24 = (unsigned __int64 *)(v22 + 8);
    }
    else
    {
      v24 = 0LL;
      LODWORD(v23) = 0;
    }
    if ( !(_DWORD)v23 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v24 = &v209;
    LODWORD(v23) = 1;
  }
  do
  {
    v23 = (unsigned int)(v23 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v24[v23] + 48), 0LL);
  }
  while ( (_DWORD)v23 );
LABEL_27:
  *((_QWORD *)&v201 + 1) = 0LL;
LABEL_28:
  if ( (_QWORD)v202 )
  {
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v202 + 8);
      v25 = *((_QWORD *)&v202 + 1);
      if ( *((_QWORD *)&v202 + 1) )
      {
        goto LABEL_33;
      }
      if ( (__int128 *)_InterlockedCompareExchange64(v203, 0LL, (signed __int64)&v202 + 8) != (__int128 *)((char *)&v202 + 8) )
      {
        v25 = KxWaitForLockChainValid((__int64 *)&v202 + 1);
LABEL_33:
        *((_QWORD *)&v202 + 1) = 0LL;
        v26 = (unsigned __int8)v203;
        if ( ((v26 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v25 + 8), (__int64)v203)) & 4) != 0 )
        {
          KeWakeAddressAll(v25 + 8);
        }
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)v202, 0LL);
    }
  }
  if ( KiCheckPreferredHeteroProcessor((__int64)v3, CurrentPrcb, 1) )
  {
    _interlockedbittestandset((volatile signed __int32 *)&v3[1].TreeNode.16, 0xCu);
  }
  v0 = v208;
  v3->WaiterTree.Min = 0LL;
LABEL_38:
  LowPart = SharedUserData.TickCount.LowPart;
  v28 = 0;
  v29 = (signed int)(*(_DWORD *)(CurrentPrcb + 14664) - SharedUserData.TickCount.LowPart) < 0;
  LODWORD(v210) = SharedUserData.TickCount.LowPart;
  LOBYTE(v209) = 0;
  if ( v29 )
  {
    LOBYTE(v209) = 1;
    if ( KiShouldScanSharedReadyQueue(CurrentPrcb) )
    {
      v113 = *(_QWORD *)(CurrentPrcb + 36616);
      if ( (*(_DWORD *)(v113 + 8) & 0x7FFE) != 0 )
      {
        KiScanSharedReadyThreads(v112, v113, 0);
        v28 = 1;
      }
    }
  }
  if ( KiGroupSchedulingEnabled )
  {
    KiGroupSchedulingQuantumEnd((struct _KPRCB *)CurrentPrcb, &v191, (__int64)v3, v0);
    v30 = v191;
    v28 = v209;
    v197 = v191;
  }
  else
  {
    v61 = *(_KCORE_CONTROL_BLOCK **)(CurrentPrcb + 36632);
    v30 = CurrentPrcb | 1;
    v62 = 0LL;
    v197 = CurrentPrcb | 1;
    v191 = CurrentPrcb | 1;
    v63 = v61->ProcessorCount;
    if ( (_BYTE)v63 )
    {
      do
      {
        v64 = v61->Prcbs[v62];
        v65 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v64->PrcbLock, 0LL) )
        {
          do
          {
            if ( (++v65 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v65);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v64->PrcbLock );
        }
        v62 = (unsigned int)(v62 + 1);
      }
      while ( (unsigned int)v62 < v63 );
      v28 = v209;
      LowPart = (unsigned int)v210;
    }
    CurrentPrcb = v190;
  }
  if ( v28 )
  {
    v114 = LowPart + 75;
    v115 = *(_DWORD *)(CurrentPrcb + 33880);
    *(_DWORD *)(CurrentPrcb + 14664) = v114;
    v116 = v115 & 0x7FFE;
    if ( v116 )
    {
      v141 = *(_DWORD *)(CurrentPrcb + 33888);
      v199 = v141;
      v207 = 0LL;
      v142 = 10;
      v196 = 0LL;
      v143 = SharedUserData.TickCount.LowPart - 300;
      LODWORD(v211) = 10;
      LODWORD(v209) = SharedUserData.TickCount.LowPart - 300;
      v144 = __ROR4__(v116, v141);
      LODWORD(v210) = 16;
      v194 = KiLockQuantumTarget;
      while ( 1 )
      {
        _BitScanForward(&v145, v144);
        v198 = v144 ^ (1 << v145);
        v146 = v196;
        v147 = v141 + v145;
        v141 = (unsigned int)v210;
        v148 = v147 & 0x1F;
        v149 = 16LL * v148;
        v195 = v148;
        v200 = v149 + CurrentPrcb + 33984;
        v150 = *(struct _LIST_ENTRY **)(CurrentPrcb + v149 + 33984);
        do
        {
          v151 = v150;
          p_Blink = (__int64)&v150[-14].Blink;
          v153 = 0;
          v154 = v150;
          v150 = v150->Flink;
          if ( ((__int64)v151[-6].Flink & 0x400000) != 0 )
          {
            GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(p_Blink, 0LL);
            v142 = (int)v211;
            v143 = v209;
            v153 = GuestSchedulerAssistPriority != LODWORD(v151[50].Blink);
          }
          v155 = v143 - HIDWORD(v151[13].Blink);
          CurrentPrcb = v190;
          if ( v155 > 0 )
          {
            KiRemoveThreadFromReadyQueue(v190, (__int64)v154, v148);
            KiEnterDeferredReadyState(p_Blink);
            v142 = (_DWORD)v211 - 1;
            LODWORD(v211) = (_DWORD)v211 - 1;
LABEL_296:
            v143 = v209;
            v154->Flink = v146;
            v146 = v154;
            goto LABEL_272;
          }
          if ( v153 )
          {
            KiRemoveThreadFromReadyQueue(v190, (__int64)v154, v148);
            KiEnterDeferredReadyState(p_Blink);
            v142 = (int)v211;
            goto LABEL_296;
          }
LABEL_272:
          --v141;
        }
        while ( v150 != (struct _LIST_ENTRY *)v200 && v142 && v141 );
        LODWORD(v210) = v141;
        LOBYTE(v141) = v199;
        v156 = (int)v210;
        v196 = v146;
        v144 = v198;
        if ( !v198 || !v142 || !(_DWORD)v210 )
        {
          v157 = v196;
          LODWORD(v2) = 1;
          v30 = v197;
          if ( !v196 )
          {
LABEL_277:
            if ( v156 && v142 )
            {
              v158 = 1;
            }
            else
            {
              v158 = 1;
              if ( v195 + 1 <= 0xE )
              {
                v158 = v195 + 1;
              }
            }
            *(_DWORD *)(CurrentPrcb + 33888) = v158;
            break;
          }
          v200 = v197 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (v197 & 1) != 0 )
          {
            if ( (v197 & 1) == 1 )
            {
              v183 = *(unsigned __int8 **)((v197 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
              LODWORD(v171) = *v183;
              v170 = (unsigned __int64 *)(v183 + 8);
            }
            else
            {
              v170 = 0LL;
              LODWORD(v171) = 0;
            }
            if ( !(_DWORD)v171 )
            {
LABEL_305:
              v172 = v209;
              v191 = 0LL;
              while ( 1 )
              {
                v173 = v157;
                LOBYTE(v209) = 0;
                v174 = (volatile signed __int32 *)v157;
                v175 = (__int64)&v157[-14].Blink;
                v157 = v157->Flink;
                v176 = 0;
                Flink = (unsigned __int64)v173[-9].Flink;
                while ( _interlockedbittestandset64(v174 - 38, 0LL) )
                {
                  do
                  {
                    if ( (++v176 & HvlLongSpinCountMask) == 0
                      && (HvlEnlightenments & 0x40) != 0
                      && KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v176);
                    }
                    else
                    {
                      _mm_pause();
                    }
                  }
                  while ( *((_QWORD *)v174 - 19) );
                }
                v178 = BYTE3(v173[-2].Blink);
                if ( v172 - HIDWORD(v173[13].Blink) <= 0 || v178 >= 15 )
                {
                  goto LABEL_320;
                }
                Blink_high = HIWORD(v173[18].Blink);
                LOBYTE(v209) = 1;
                if ( (Blink_high & 0xFF0u) < 0xF0 )
                {
                  HIWORD(v173[18].Blink) = Blink_high & 0xF00F | 0xF0;
                }
                KiUpdateThreadPriority(0LL, 240LL, v175, 15, 0);
                Blink = (unsigned __int64)v173[-12].Blink;
                if ( Flink > Blink )
                {
                  v181 = v194;
                }
                else
                {
                  if ( Blink - Flink >= v194 )
                  {
                    goto LABEL_320;
                  }
                  v181 = v194;
                }
                v173[-12].Blink = (struct _LIST_ENTRY *)(Flink + v181);
LABEL_320:
                v56 = (_BYTE)v209 == 0;
                *((_QWORD *)v174 - 19) = 0LL;
                if ( !v56 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
                {
                  EtwTraceAntiStarvationBoost(v175, v178, 15);
                }
                CurrentPrcb = v190;
                KiDeferredReadyThread((struct _KPRCB *)v190, v175, 0LL);
                if ( !v157 )
                {
                  LODWORD(v2) = 1;
                  KiAcquirePrcbLocksForIsolationUnit(v190, 1, &v191);
                  v30 = v191;
                  v156 = (int)v210;
                  v142 = (int)v211;
                  v197 = v191;
                  goto LABEL_277;
                }
              }
            }
          }
          else
          {
            v170 = &v200;
            LODWORD(v171) = 1;
          }
          do
          {
            v171 = (unsigned int)(v171 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v170[v171] + 48), 0LL);
          }
          while ( (_DWORD)v171 );
          goto LABEL_305;
        }
      }
    }
  }
  v31 = v208;
  if ( !*(_QWORD *)(CurrentPrcb + 16) )
  {
    if ( (_BYTE)v208 )
    {
      v33 = v193;
    }
    else
    {
      v32 = v193;
      if ( (*(_DWORD *)&v193[1].TreeNode.0 & 0x1000) == 0 )
      {
        goto LABEL_58;
      }
      v33 = v193;
    }
    v192.Next = 0LL;
    v55 = *(_KI_RESCHEDULE_CONTEXT **)(CurrentPrcb + 14440);
    memset_0(v55, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)v55, &v191, 0LL);
    v56 = (*(_DWORD *)&v33[1].TreeNode.0 & 0x1000) == 0;
    ProcessorEntries = v55->ProcessorEntries;
    v58 = v55->ProcessorCount;
    v210 = v55->ProcessorEntries;
    if ( v56 )
    {
      v34 = 0LL;
      for ( i = 0; ; ++i )
      {
        v60 = v55->ProcessorEntries;
        if ( i >= v58 )
        {
          break;
        }
        if ( v55->ProcessorEntries[i].Prcb == (_KPRCB *)CurrentPrcb )
        {
          v34 = &ProcessorEntries[i];
          break;
        }
      }
      AllCompareThreadStateFlags = v34->AllCompareThreadStateFlags;
      v34->___u5[0] |= 2u;
      v34->AllCompareThreadStateFlags = AllCompareThreadStateFlags | 8;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        v139 = 0;
        if ( v55->ProcessorCount )
        {
          do
          {
            ProcessorEntries = v60;
            v210 = v60;
            v140 = &v60[v139];
            if ( v140 != v34 )
            {
              v140->AllCompareThreadStateFlags |= 8u;
              v140->___u5[0] |= 2u;
            }
            ++v139;
            v60 = v55->ProcessorEntries;
          }
          while ( v139 < v55->ProcessorCount );
        }
        else
        {
          v210 = v55->ProcessorEntries;
        }
      }
      else
      {
        v210 = v55->ProcessorEntries;
      }
    }
    else
    {
      v95 = 0LL;
      for ( j = 0; ; ++j )
      {
        v97 = v55->ProcessorEntries;
        if ( j >= v58 )
        {
          break;
        }
        if ( v55->ProcessorEntries[j].Prcb == (_KPRCB *)CurrentPrcb )
        {
          v95 = &ProcessorEntries[j];
          break;
        }
      }
      v95->___u5[0] |= 2u;
      v98 = v95->AllCompareThreadStateFlags;
      Prcb = v95->Prcb;
      v95->CompareThread = v95->Prcb->IdleThread;
      v95->AllCompareThreadStateFlags = v98 & 0xC0 | 5;
      IdleThread = Prcb->IdleThread;
      *((_BYTE *)&v95->0 + 1) &= ~1u;
      v95->NewThread = IdleThread;
      if ( (v98 & 2) != 0 )
      {
        for ( k = 0; k < v55->ProcessorCount; v97 = v55->ProcessorEntries )
        {
          v102 = &v97[k];
          if ( v102 != v95 )
          {
            v102->___u5[0] |= 2u;
            v103 = v102->Prcb;
            v102->CompareThread = v102->Prcb->IdleThread;
            v102->AllCompareThreadStateFlags = v102->AllCompareThreadStateFlags & 0xC0 | 5;
            v104 = v103->IdleThread;
            *((_BYTE *)&v102->0 + 1) &= ~1u;
            v102->NewThread = v104;
          }
          ++k;
        }
        v55->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&v55->ProcessorCount, (__int64 *)&v192);
    v36 = 0;
    v37 = 0LL;
    v38 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
    if ( v55->ProcessorCount )
    {
      do
      {
        v36 |= KiCommitRescheduleContextEntry(&ProcessorEntries[v37], (struct _KPRCB *)v190, v38, &v192);
        v37 = (unsigned int)(v37 + 1);
      }
      while ( (unsigned int)v37 < v55->ProcessorCount );
      v30 = v197;
    }
    if ( v55->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = ProcessorEntries->Prcb->CoreControlBlock;
      if ( ++CoreControlBlock->ScanStartIndex >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
    if ( !v36 && !v192.Next )
    {
      CurrentPrcb = v190;
LABEL_56:
      v31 = v208;
      goto LABEL_57;
    }
    v209 = v30 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v30 & 1) != 0 )
    {
      v117 = *(_BYTE **)((v30 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v118) = (unsigned __int8)*v117;
      v119 = (unsigned __int64 *)(v117 + 8);
      if ( !*v117 )
      {
        goto LABEL_208;
      }
    }
    else
    {
      v119 = &v209;
      LODWORD(v118) = 1;
    }
    do
    {
      v118 = (unsigned int)(v118 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v119[v118] + 48), 0LL);
    }
    while ( (_DWORD)v118 );
LABEL_208:
    v191 = 0LL;
    if ( v36 )
    {
      if ( v55->ProcessorCount )
      {
        v120 = v190;
        v121 = 0LL;
        v122 = v210;
        p_Count = (unsigned __int16 *)(v190 + 13920);
        v211 = (_KAFFINITY_EX *)(v190 + 13920);
        u6 = v210->___u6;
        while ( 1 )
        {
          v125 = (__int64)v122[v121].Prcb;
          if ( (v55->ProcessorEntries[v121].___u6[0] & 0x10) != 0 )
          {
            break;
          }
          v126 = &u6[40 * v121];
          if ( (*v126 & 8) == 0 || !*(_BYTE *)(v125 + 7) )
          {
            goto LABEL_216;
          }
          v127 = *(_BYTE *)(v120 + 13913);
          if ( v127 )
          {
            if ( v127 == 1 )
            {
              v130 = *(_DWORD *)(v120 + 13916);
              if ( v130 == *(_DWORD *)(v125 + 36) )
              {
                goto LABEL_216;
              }
              *(_BYTE *)(v120 + 13913) = 2;
              KeAddProcessorAffinityEx(p_Count, v130);
              v120 = v190;
            }
            v131 = *(unsigned __int8 *)(v125 + 208);
            v132 = *(_QWORD *)(v125 + 200);
            if ( *(_WORD *)(v120 + 13920) <= (unsigned __int16)v131 )
            {
              if ( *(_WORD *)(v120 + 13922) <= (unsigned __int16)v131 )
              {
                goto LABEL_216;
              }
              *(_WORD *)(v120 + 13920) = v131 + 1;
            }
            *(_QWORD *)(v120 + 8 * v131 + 13928) |= v132;
          }
          else
          {
            *(_BYTE *)(v120 + 13913) = 1;
            *(_DWORD *)(v120 + 13916) = *(_DWORD *)(v125 + 36);
          }
LABEL_216:
          if ( (*v126 & 2) != 0 )
          {
            EtwTraceScheduleThread((__int64)v122[v121].NewThread, v125, 0LL);
            v120 = v190;
          }
          if ( (*v126 & 4) != 0 )
          {
            if ( *(_QWORD *)(v125 + 36728) )
            {
              if ( *(_QWORD *)(v120 + 36728) )
              {
                if ( v120 != v125 )
                {
                  v133 = **(_DWORD **)(v125 + 36728);
                  if ( (v133 & 0x100000) != 0
                    || (v133 & 0x40000) != 0 && (unsigned __int8)v133 < v122[v121].KickPriority )
                  {
                    v56 = HvlpVirtualProcessorsIdentityMapped == 0;
                    v134 = *(_QWORD *)(v120 + 36728);
                    *(_DWORD *)(v134 + 12) = 2;
                    v135 = *(unsigned int *)(v125 + 36);
                    LODWORD(v209) = *(_DWORD *)(v125 + 36);
                    if ( v56 )
                    {
                      v122 = v210;
                      LODWORD(v135) = (unsigned __int8)byte_140FC8141[2 * (unsigned int)v135] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v135] << 6);
                      LODWORD(v209) = v135;
                    }
                    *(_DWORD *)(v134 + 8) = v135;
                    if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                    {
                      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v125 + 36), 2);
                      LODWORD(v135) = v209;
                      v120 = v190;
                    }
                    __writemsr(0x400000C2u, (unsigned int)v135);
                  }
                }
              }
            }
          }
          if ( (*v126 & 1) != 0 )
          {
            _InterlockedDecrement16(&v122[v121].NewThread->KeReferenceCount);
          }
          v121 = (unsigned int)(v121 + 1);
          p_Count = &v211->Count;
          if ( (unsigned int)v121 >= v55->ProcessorCount )
          {
            v128 = v120;
            LODWORD(v2) = 1;
            goto LABEL_224;
          }
        }
        v129 = *(_BYTE *)(v120 + 13913);
        if ( v129 )
        {
          if ( v129 == 1 )
          {
            v136 = *(_DWORD *)(v120 + 13916);
            if ( v136 == *(_DWORD *)(v125 + 36) )
            {
              goto LABEL_230;
            }
            *(_BYTE *)(v120 + 13913) = 2;
            KeAddProcessorAffinityEx(p_Count, v136);
            v120 = v190;
          }
          v137 = *(unsigned __int8 *)(v125 + 208);
          v138 = *(_QWORD *)(v125 + 200);
          if ( *(_WORD *)(v120 + 13920) <= (unsigned __int16)v137 )
          {
            if ( *(_WORD *)(v120 + 13922) <= (unsigned __int16)v137 )
            {
              goto LABEL_230;
            }
            *(_WORD *)(v120 + 13920) = v137 + 1;
          }
          *(_QWORD *)(v120 + 8 * v137 + 13928) |= v138;
        }
        else
        {
          *(_BYTE *)(v120 + 13913) = 1;
          *(_DWORD *)(v120 + 13916) = *(_DWORD *)(v125 + 36);
        }
LABEL_230:
        v126 = &u6[40 * v121];
        goto LABEL_216;
      }
      v128 = v190;
LABEL_224:
      KiFlushSoftwareInterruptBatch((char *)(v128 + 13912));
    }
    CurrentPrcb = v190;
    if ( v192.Next )
    {
      KiReadyDeferredReadyList((struct _KPRCB *)v190, &v192);
    }
    KiAcquirePrcbLocksForIsolationUnit(v190, 0, &v191);
    v30 = v191;
    goto LABEL_56;
  }
LABEL_57:
  v32 = v193;
LABEL_58:
  v40 = v30 & 0xFFFFFFFFFFFFFFFEuLL;
  v204 = v30 & 0xFFFFFFFFFFFFFFFEuLL;
  v41 = v30 & 1;
  if ( (v30 & 1) == 0 )
  {
    goto LABEL_64;
  }
  v42 = 0LL;
  v43 = 0;
  v30 &= ~1uLL;
  if ( v41 )
  {
    if ( v41 == 1 )
    {
      v44 = *(unsigned __int8 **)(v40 + 36632);
      v43 = *v44;
      v42 = (unsigned __int64 *)(v44 + 8);
    }
    if ( !v43 )
    {
      goto LABEL_63;
    }
  }
  else
  {
    v42 = &v204;
    v43 = 1;
  }
  LODWORD(v51) = 0;
  v52 = 0LL;
  do
  {
    v53 = v42[v52];
    if ( v40 == v53 )
    {
      v54 = v51;
      v51 = (unsigned int)(v51 + 1);
      if ( v54 )
      {
        v40 = *(&v204 + v51);
      }
      else
      {
        v40 = -1LL;
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v53 + 48), 0LL);
    }
    v52 = (unsigned int)(v52 + 1);
  }
  while ( (unsigned int)v52 < v43 );
LABEL_63:
  v191 = v30;
LABEL_64:
  v45 = *(_QWORD *)(CurrentPrcb + 16);
  if ( !v45 )
  {
    goto LABEL_65;
  }
  if ( v32 == *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
  {
    goto LABEL_182;
  }
  v208 = v30 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v30 & 1) != 0 )
  {
    v105 = *(_BYTE **)((v30 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
    v106 = (unsigned __int8)*v105;
    v107 = (unsigned __int64 *)(v105 + 8);
    if ( !*v105 )
    {
      goto LABEL_181;
    }
  }
  else
  {
    v107 = &v208;
    LODWORD(v106) = 1;
  }
  do
  {
    v106 = (unsigned int)(v106 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v107[v106] + 48), 0LL);
  }
  while ( (_DWORD)v106 );
LABEL_181:
  v191 = 0LL;
  KiAbProcessPreContextSwitch(v32, (struct _KTHREAD *)v106);
  KiCaptureTotalCyclesCurrentThread(CurrentPrcb, (__int64)v32);
  KiAcquirePrcbLocksForIsolationUnit(CurrentPrcb, 0, &v191);
  v45 = *(_QWORD *)(CurrentPrcb + 16);
  v30 = v191;
  if ( !v45 )
  {
    goto LABEL_65;
  }
LABEL_182:
  if ( v31 )
  {
    BYTE5(v32[6].TreeNode.ParentValue) = 0;
  }
  if ( v32 == *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
  {
LABEL_65:
    v208 = v30 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v30 & 1) != 0 )
    {
      v46 = *(_BYTE **)((v30 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v2) = (unsigned __int8)*v46;
      v47 = (unsigned __int64 *)(v46 + 8);
      if ( !*v46 )
      {
        goto LABEL_68;
      }
    }
    else
    {
      v47 = &v208;
    }
    do
    {
      v2 = (unsigned int)(v2 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v47[v2] + 48), 0LL);
    }
    while ( (_DWORD)v2 );
LABEL_68:
    if ( v32 != *(struct _KLOCK_ENTRY **)(CurrentPrcb + 24) )
    {
      KeCheckAndApplyBamQos(CurrentPrcb, (__int64)v32);
    }
    return;
  }
  *(_QWORD *)(CurrentPrcb + 16) = 0LL;
  KiUpdatePriorityMatrixForRunningTransition(CurrentPrcb, v45);
  BYTE3(v32[7].TreeNode.Right) = 30;
  KiQueueReadyThread((struct _KPRCB *)CurrentPrcb, &v191, (__int64 *)v32, 0);
  IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  LOBYTE(v109) = 1;
  ((void (__fastcall *)(struct _KLOCK_ENTRY *, __int64, __int64))KiSwapContext)(v32, v45, v109);
  if ( !IsUserVaAccessAllowed && KeSmapEnabled )
  {
    __asm { clac }
  }
  KiAbProcessPostContextSwitch((__int64)v32, v110, v111);
}
