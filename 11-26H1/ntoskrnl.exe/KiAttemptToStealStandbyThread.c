/*
 * XREFs of KiAttemptToStealStandbyThread
 * Callers:
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeIsForceParkingEnabled
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiIsThreadStateControlledByProcessor
 *     KiMayStealStandbyThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateVPBackingThreadPriority
 *     memset_0
 */

__int64 __fastcall KiAttemptToStealStandbyThread(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v4; // r14
  unsigned __int64 v5; // rbx
  _KCORE_CONTROL_BLOCK *v6; // rax
  __int64 v7; // rsi
  _KCORE_CONTROL_BLOCK *v8; // rdx
  unsigned __int8 *ProcessorCount; // r8
  unsigned __int8 *Prcbs; // rcx
  __int64 v11; // rax
  _KPRCB **v12; // r13
  unsigned __int64 v13; // rdi
  unsigned __int8 *v14; // r12
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  _KPRCB *v17; // r14
  unsigned int v18; // r15d
  unsigned __int8 v19; // r9
  _BYTE *v20; // rax
  __int64 v21; // rdx
  unsigned __int64 *v22; // r8
  _BYTE *v23; // rcx
  unsigned __int64 *v24; // rdx
  unsigned __int64 v26; // r14
  int v27; // r15d
  int v28; // edx
  unsigned int v29; // r12d
  __int64 v30; // r8
  unsigned int v31; // ecx
  _WORD *v32; // rdx
  __int64 Group; // rax
  unsigned __int8 *p_ProcessorCount; // r12
  unsigned __int8 *v35; // rax
  unsigned int v36; // r12d
  unsigned __int8 *v37; // r9
  int v38; // r13d
  unsigned __int64 v39; // rcx
  char v40; // al
  unsigned __int64 v41; // r13
  int v42; // r15d
  unsigned __int8 *v43; // rax
  unsigned int v44; // r14d
  _QWORD *v45; // r9
  int v46; // r12d
  unsigned __int8 *v47; // r9
  __int64 m; // rcx
  __int64 v49; // r8
  __int64 v50; // r14
  unsigned __int64 v51; // rdi
  __int64 v52; // r15
  __int64 v53; // r8
  struct _KPRCB *v54; // r11
  __int64 NextThread; // r10
  char v56; // cl
  char v57; // cl
  char v58; // dl
  unsigned __int8 v59; // al
  __int64 v60; // r13
  __int64 v61; // r15
  __int64 v62; // r8
  struct _KPRCB *v63; // r11
  __int64 CurrentThread; // r10
  char v65; // cl
  char v66; // cl
  char v67; // dl
  unsigned __int8 v68; // al
  unsigned __int8 *v69; // r14
  __int64 v70; // rdx
  __int64 v71; // r11
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // r10
  __int64 v75; // r15
  char v76; // r8
  __int64 v77; // rax
  unsigned __int8 *v78; // r12
  unsigned __int8 *v79; // rax
  __int64 v80; // r14
  int v81; // r15d
  _BYTE *v82; // rcx
  _BYTE *v83; // rax
  __int64 v84; // rdx
  unsigned __int64 *v85; // r8
  unsigned int v86; // r8d
  unsigned __int8 *v87; // r10
  __int64 ii; // rcx
  __int64 v89; // r11
  __int64 v90; // rdx
  __int64 v91; // r14
  __int64 v92; // rbx
  __int64 v93; // r15
  unsigned int v94; // ecx
  unsigned int v95; // r9d
  __int64 v96; // r14
  __int64 v97; // r10
  _KTHREAD *v98; // rcx
  __int64 v99; // rbx
  unsigned __int64 v100; // rax
  __int64 v101; // r11
  unsigned __int8 v102; // cl
  __int64 v103; // r11
  char v104; // r11
  unsigned __int8 *v105; // rsi
  unsigned __int8 *v106; // rdi
  struct _KPRCB *v107; // rbx
  char v108; // r12
  unsigned __int8 *v109; // r10
  unsigned int v110; // r9d
  unsigned __int8 *v111; // rax
  __int64 v112; // r8
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // r10
  __int64 v121; // rdx
  char v122; // cl
  char v123; // al
  int v124; // eax
  char v125; // r15
  __int64 v126; // rbx
  int v127; // r14d
  __int64 v128; // rax
  __int64 v129; // rcx
  __int64 v130; // r14
  _BYTE *v131; // rcx
  _BYTE *v132; // rax
  __int64 v133; // rdx
  unsigned __int64 *v134; // r8
  struct _KPRCB *v135; // r12
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v137; // r14
  struct _KPRCB *v138; // rdi
  __int64 v139; // rdi
  __int64 v140; // r14
  __int64 v141; // r10
  _KTHREAD *v142; // rcx
  __int64 v143; // rbx
  unsigned __int64 v144; // rax
  unsigned __int8 v145; // cl
  int v146; // eax
  _KTHREAD *v147; // r15
  unsigned __int8 v148; // cl
  unsigned __int8 v149; // dl
  unsigned __int8 v150; // cl
  unsigned __int8 v151; // cl
  int v152; // eax
  __int64 v153; // r11
  unsigned __int64 v154; // r15
  __int64 v155; // r10
  unsigned __int64 v156; // r9
  __int64 i; // rdx
  unsigned __int64 v158; // r10
  char *v159; // r10
  __int64 j; // r9
  __int64 k; // rcx
  __int64 n; // r8
  unsigned __int8 v163; // dl
  __int64 v164; // r10
  __int64 v165; // rax
  __int64 v166; // rcx
  __int64 v167; // rcx
  __int64 v168; // rcx
  __int64 v169; // rcx
  unsigned __int8 *v170; // r13
  __int64 v171; // rbx
  unsigned __int8 *v172; // r12
  struct _KPRCB *v173; // rdi
  __int64 v174; // rbx
  struct _KPRCB *v175; // rdi
  __int64 v176; // r8
  __int64 v177; // r8
  __int16 v178; // [rsp+28h] [rbp-E0h]
  struct _KPRCB *v179; // [rsp+30h] [rbp-D8h]
  __int64 v180; // [rsp+30h] [rbp-D8h]
  __int64 v181; // [rsp+38h] [rbp-D0h]
  __int64 v182; // [rsp+38h] [rbp-D0h]
  __int64 v183; // [rsp+38h] [rbp-D0h]
  __int64 v184; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v185; // [rsp+48h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v186; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v187; // [rsp+58h] [rbp-B0h]
  struct _KPRCB *v188; // [rsp+60h] [rbp-A8h]
  unsigned __int8 *v189; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v190; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v191; // [rsp+78h] [rbp-90h]
  struct _KPRCB *v192; // [rsp+80h] [rbp-88h]
  __int64 v193; // [rsp+88h] [rbp-80h]
  unsigned __int64 v194; // [rsp+90h] [rbp-78h]
  unsigned __int64 v195; // [rsp+98h] [rbp-70h]
  unsigned __int64 v196; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v197[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v198; // [rsp+B8h] [rbp-50h] BYREF
  char v199; // [rsp+B9h] [rbp-4Fh]
  int v200; // [rsp+BCh] [rbp-4Ch]
  int v201; // [rsp+C0h] [rbp-48h]
  _OWORD v202[14]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = a2;
  v4 = a3;
  v188 = (struct _KPRCB *)a3;
  v193 = a2;
  v192 = a1;
  memset_0(&v198, 0, 0xF0uLL);
  v5 = 0LL;
  v186.Next = 0LL;
  v195 = 0LL;
  v184 = 0LL;
  v6 = *(_KCORE_CONTROL_BLOCK **)(v4 + 36632);
  LODWORD(v7) = 1;
  v8 = *(_KCORE_CONTROL_BLOCK **)(v3 + 36632);
  if ( v8 == v6 )
  {
    KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v4, 1, &v184);
    v13 = v184;
    v191 = v184;
    goto LABEL_23;
  }
  ProcessorCount = (unsigned __int8 *)v6->ProcessorCount;
  Prcbs = (unsigned __int8 *)v6->Prcbs;
  v11 = v8->ProcessorCount;
  v12 = v8->Prcbs;
  v187 = (unsigned __int64)Prcbs;
  v5 = v193 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  v185 = ProcessorCount;
  v195 = v5;
  v13 = v4 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  v14 = Prcbs;
  v191 = v13;
  v15 = (unsigned __int64)&v8->Prcbs[v11];
  v184 = v13;
  while ( 1 )
  {
    v16 = (unsigned __int64)&Prcbs[8 * (_QWORD)ProcessorCount];
    if ( (unsigned __int64)v12 >= v15 )
    {
      break;
    }
    v17 = *v12;
    if ( (unsigned __int64)v14 >= v16 )
    {
      ++v12;
      goto LABEL_10;
    }
    if ( (unsigned __int64)v17 >= *(_QWORD *)v14 )
    {
      v17 = *(_KPRCB **)v14;
      goto LABEL_9;
    }
    ++v12;
LABEL_10:
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&v17->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v18 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v18);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( v17->PrcbLock );
    }
    Prcbs = (unsigned __int8 *)v187;
    ProcessorCount = v185;
  }
  if ( (unsigned __int64)v14 < v16 )
  {
    v17 = *(_KPRCB **)v14;
LABEL_9:
    v14 += 8;
    goto LABEL_10;
  }
  v3 = v193;
  LODWORD(v7) = 1;
  v4 = (__int64)v188;
LABEL_23:
  if ( (*(_BYTE *)(v4 + 35) & 1) != 0 )
  {
    goto LABEL_24;
  }
  v26 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
  v27 = v13 & 1;
  v194 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
  LODWORD(v189) = v27;
  v187 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v13 & 1) != 0 )
  {
    v109 = 0LL;
    v110 = 0;
    if ( v27 == 1 )
    {
      v111 = *(unsigned __int8 **)(v26 + 36632);
      v110 = *v111;
      v109 = v111 + 8;
    }
    v28 = 1;
    if ( v110 )
    {
      LOBYTE(v28) = 1;
      v112 = 0LL;
      do
      {
        v113 = *(_QWORD *)&v109[8 * v112];
        v112 = (unsigned int)(v112 + 1);
        v28 = ((*(_BYTE *)(v113 + 35) & 1) == 0) & (unsigned __int8)v28;
      }
      while ( (unsigned int)v112 < v110 );
    }
  }
  else
  {
    v28 = !(*(_BYTE *)(v26 + 35) & 1);
  }
  if ( (v29 = v28 != 0, KiMayStealStandbyThread(v3, (__int64)v188, 1))
    && ((v30 = *(_QWORD *)(v3 + 16), v181 = v30, v31 = (*(_DWORD *)(v30 + 120) >> 1) & 1, v31 == 1)
     && v188->CoreControlBlock == *(_KCORE_CONTROL_BLOCK **)(v3 + 36632)
     || v31 <= v29)
    && (*(_QWORD *)(v30 + 568) == KiCpuSetSequence || (*(_DWORD *)(v30 + 116) & 8) != 0)
    && (v32 = *(_WORD **)(v30 + 576), Group = v188->Group, (unsigned __int16)Group < *v32)
    && ((*(_QWORD *)&v32[4 * Group + 4] >> v188->GroupIndex) & 1) != 0
    && (*(_DWORD *)(v30 + 536) = v188->Number, v30) )
  {
    p_ProcessorCount = &v192->StaticRescheduleContext->ProcessorCount;
    v187 = (unsigned __int64)p_ProcessorCount;
    memset_0(p_ProcessorCount, 0, 0xF0uLL);
    if ( v5 )
    {
      v196 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v13 & 1) != 0 )
      {
        if ( v27 == 1 )
        {
          v35 = *(unsigned __int8 **)(v26 + 36632);
          v36 = *v35;
          v37 = v35 + 8;
        }
        else
        {
          v37 = 0LL;
          v36 = 0;
        }
        v38 = 0;
        v185 = v37;
        if ( !v36 )
        {
          goto LABEL_49;
        }
      }
      else
      {
        v37 = (unsigned __int8 *)&v196;
        v36 = 1;
        v185 = (unsigned __int8 *)&v196;
      }
      v50 = v181;
      v38 = 0;
      v51 = v187;
      v52 = 0LL;
      do
      {
        v53 = 5 * v52;
        v182 = v53;
        *(_OWORD *)(v51 + 8 * v53 + 16) = 0LL;
        *(_OWORD *)(v51 + 8 * v53 + 32) = 0LL;
        *(_QWORD *)(v51 + 8 * v53 + 48) = 0LL;
        *(_QWORD *)(v51 + 8 * v53 + 40) = -1LL;
        *(_BYTE *)(v51 + 8 * v53 + 52) = 63;
        v54 = *(struct _KPRCB **)&v37[8 * v52];
        *(_QWORD *)(v51 + 8 * v53 + 16) = v54;
        *(_QWORD *)(v51 + 8 * v53 + 24) = 0LL;
        v179 = v54;
        if ( v54->SharedReadyQueue )
        {
          if ( (v54->IdleState & 0x10) == 0
            || (KeIsForceParkingEnabled() && (v54->IdleState & 0x20) != 0
              ? (v116 = ~*(_QWORD *)(v114 + 104))
              : (v116 = *(_QWORD *)(v114 + 80)),
                (*(_QWORD *)(v115 + 712) & v116) == 0) )
          {
            *(_QWORD *)(v51 + 8 * v53 + 24) = v54->SharedReadyQueue;
          }
        }
        NextThread = (__int64)v54->NextThread;
        v184 = NextThread;
        *(_QWORD *)(v51 + 8 * v53 + 32) = NextThread;
        if ( !NextThread )
        {
          NextThread = (__int64)v54->CurrentThread;
          v184 = NextThread;
          *(_QWORD *)(v51 + 8 * v53 + 32) = NextThread;
        }
        if ( v54->NextThread == (_KTHREAD *)NextThread )
        {
          *(_BYTE *)(v51 + 8 * v53 + 48) |= 4u;
        }
        else
        {
          v56 = *(_BYTE *)(v51 + 8 * v53 + 48);
          if ( v54 == KeGetCurrentPrcb() )
          {
            v57 = v56 | 4;
          }
          else
          {
            v57 = v56 & 0xFB;
          }
          *(_BYTE *)(v51 + 8 * v53 + 48) = v57;
        }
        if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
          && !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
          {
            if ( KiIsThreadStateControlledByProcessor(NextThread, v54) )
            {
              KiUpdateVPBackingThreadPriority((struct _KTHREAD *)NextThread, (__int64)v54, v176, 1);
              v37 = v185;
              NextThread = v184;
              v54 = v179;
            }
            v53 = v182;
          }
          v185 = v37;
          *(_QWORD *)(NextThread + 64) = 0LL;
        }
        v58 = !(v54->IdleState & 1) | *(_BYTE *)(v51 + 8 * v53 + 48) & 0xFE;
        *(_BYTE *)(v51 + 8 * v53 + 48) = v58;
        v59 = v58 ^ ((v54->PriorityState->AllFields >> 6) ^ v58) & 2;
        *(_BYTE *)(v51 + 8 * v53 + 48) = v59;
        if ( ((v59 >> 1) & 1) > v38 )
        {
          v38 = (v59 >> 1) & 1;
        }
        v52 = (unsigned int)(v52 + 1);
      }
      while ( (unsigned int)v52 < v36 );
      v13 = v191;
      LODWORD(v7) = 1;
      v27 = (int)v189;
      v181 = v50;
      v26 = v194;
LABEL_49:
      v39 = v187;
      *(_DWORD *)(v187 + 4) = v38;
      *(_DWORD *)(v39 + 8) = v27;
      *(_BYTE *)v39 = v36;
      if ( v27 )
      {
        v40 = *(_BYTE *)(*(_QWORD *)(v26 + 36632) + 1LL);
      }
      else
      {
        v40 = 0;
      }
      *(_BYTE *)(v39 + 1) = v40;
      if ( v38 )
      {
        v153 = 0LL;
        v154 = v39 + 16;
        v155 = 0LL;
        v156 = v39 + 16;
        while ( (unsigned int)v155 < v36 )
        {
          v156 = v39 + 16;
          if ( *(_QWORD *)(v187 + 40 * v155 + 32) != *(_QWORD *)(*(_QWORD *)(v39 + 40 * v155 + 16) + 36672LL) )
          {
            v153 = v39 + 16 + 40 * v155;
            break;
          }
          v155 = (unsigned int)(v155 + 1);
          v39 = v187;
        }
        for ( i = 0LL; (unsigned int)i < v36; v156 = v154 )
        {
          v158 = v156 + 40 * i;
          if ( v158 != v153 )
          {
            *(_QWORD *)(v158 + 16) = *(_QWORD *)(v153 + 16);
            *(_BYTE *)(v158 + 32) = *(_BYTE *)(v153 + 32) | 0x20;
          }
          i = (unsigned int)(i + 1);
        }
      }
      v185 = (unsigned __int8 *)&v198;
      memset_0(&v198, 0, 0xF0uLL);
      v41 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      v42 = v5 & 1;
      v190 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      LODWORD(v189) = v42;
      v197[0] = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v5 & 1) != 0 )
      {
        if ( v42 == 1 )
        {
          v43 = *(unsigned __int8 **)(v41 + 36632);
          v44 = *v43;
          v45 = v43 + 8;
        }
        else
        {
          v45 = 0LL;
          v44 = 0;
        }
        v46 = 0;
        v184 = (__int64)v45;
        if ( !v44 )
        {
          goto LABEL_56;
        }
      }
      else
      {
        v45 = v197;
        v44 = 1;
        v184 = (__int64)v197;
      }
      v60 = v181;
      v46 = 0;
      v61 = 0LL;
      do
      {
        v62 = 5 * v61;
        v180 = v62;
        *(_OWORD *)((char *)v202 + 8 * v62) = 0LL;
        *(_OWORD *)((char *)&v202[1] + 8 * v62) = 0LL;
        *((_QWORD *)&v202[2] + v62) = 0LL;
        *((_QWORD *)&v202[1] + v62 + 1) = -1LL;
        *((_BYTE *)&v202[2] + 8 * v62 + 4) = 63;
        v63 = (struct _KPRCB *)v45[v61];
        *((_QWORD *)v202 + v62) = v63;
        *((_QWORD *)v202 + v62 + 1) = 0LL;
        v194 = (unsigned __int64)v63;
        if ( v63->SharedReadyQueue )
        {
          if ( (v63->IdleState & 0x10) == 0
            || (KeIsForceParkingEnabled() && (v63->IdleState & 0x20) != 0
              ? (v119 = ~*(_QWORD *)(v117 + 104))
              : (v119 = *(_QWORD *)(v117 + 80)),
                (*(_QWORD *)(v118 + 712) & v119) == 0) )
          {
            *((_QWORD *)v202 + v62 + 1) = v63->SharedReadyQueue;
          }
        }
        CurrentThread = (__int64)v63->NextThread;
        v183 = CurrentThread;
        *((_QWORD *)&v202[1] + v62) = CurrentThread;
        if ( !CurrentThread )
        {
          CurrentThread = (__int64)v63->CurrentThread;
          v183 = CurrentThread;
          *((_QWORD *)&v202[1] + v62) = CurrentThread;
        }
        if ( v63->NextThread == (_KTHREAD *)CurrentThread )
        {
          *((_BYTE *)&v202[2] + 8 * v62) |= 4u;
        }
        else
        {
          v65 = *((_BYTE *)&v202[2] + 8 * v62);
          if ( v63 == KeGetCurrentPrcb() )
          {
            v66 = v65 | 4;
          }
          else
          {
            v66 = v65 & 0xFB;
          }
          *((_BYTE *)&v202[2] + 8 * v62) = v66;
        }
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x400000) != 0
          && !_interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
        {
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x400000) != 0 )
          {
            if ( KiIsThreadStateControlledByProcessor(CurrentThread, v63) )
            {
              KiUpdateVPBackingThreadPriority((struct _KTHREAD *)CurrentThread, (__int64)v63, v177, 1);
              v45 = (_QWORD *)v184;
              CurrentThread = v183;
              v63 = (struct _KPRCB *)v194;
            }
            v62 = v180;
          }
          v184 = (__int64)v45;
          *(_QWORD *)(CurrentThread + 64) = 0LL;
        }
        v67 = !(v63->IdleState & 1) | *((_BYTE *)&v202[2] + 8 * v62) & 0xFE;
        *((_BYTE *)&v202[2] + 8 * v62) = v67;
        v68 = v67 ^ ((v63->PriorityState->AllFields >> 6) ^ v67) & 2;
        *((_BYTE *)&v202[2] + 8 * v62) = v68;
        if ( ((v68 >> 1) & 1) > v46 )
        {
          v46 = (v68 >> 1) & 1;
        }
        v61 = (unsigned int)(v61 + 1);
      }
      while ( (unsigned int)v61 < v44 );
      v42 = (int)v189;
      LODWORD(v7) = 1;
      v181 = v60;
      v41 = v190;
LABEL_56:
      v200 = v46;
      v201 = v42;
      v198 = v44;
      if ( v42 )
      {
        v199 = *(_BYTE *)(*(_QWORD *)(v41 + 36632) + 1LL);
      }
      else
      {
        v199 = 0;
      }
      if ( v46 )
      {
        v159 = 0LL;
        for ( j = 0LL; (unsigned int)j < v44; j = (unsigned int)(j + 1) )
        {
          if ( *((_QWORD *)&v202[1] + 5 * j) != *(_QWORD *)(*((_QWORD *)v202 + 5 * j) + 36672LL) )
          {
            v159 = (char *)v202 + 40 * j;
            break;
          }
        }
        for ( k = 0LL; (unsigned int)k < v44; k = (unsigned int)(k + 1) )
        {
          if ( (char *)v202 + 40 * k != v159 )
          {
            *((_QWORD *)&v202[1] + 5 * k) = *((_QWORD *)v159 + 2);
            *((_BYTE *)&v202[2] + 40 * k) = v159[32] | 0x20;
          }
        }
      }
      p_ProcessorCount = (unsigned __int8 *)&v198;
    }
    else
    {
      KiStartRescheduleContext((struct _KI_RESCHEDULE_CONTEXT *)p_ProcessorCount, &v184, 0LL);
      v185 = p_ProcessorCount;
    }
    v47 = 0LL;
    for ( m = 0LL; ; m = (unsigned int)(m + 1) )
    {
      if ( (unsigned int)m >= *p_ProcessorCount )
      {
        v69 = p_ProcessorCount;
        v70 = 32LL;
        v184 = 24LL;
        v71 = 24LL;
        v72 = 34LL;
        v193 = 33LL;
        v73 = 33LL;
        p_ProcessorCount = v185;
        v74 = 16LL;
        goto LABEL_97;
      }
      v49 = 5 * m;
      if ( *(_QWORD *)&p_ProcessorCount[40 * m + 16] == v193 )
      {
        break;
      }
    }
    v47 = &p_ProcessorCount[40 * m + 16];
    v184 = 24LL;
    v193 = 33LL;
    v72 = (__int64)&p_ProcessorCount[40 * m + 50];
    v69 = p_ProcessorCount;
    v73 = (__int64)&p_ProcessorCount[40 * m + 49];
    v70 = (__int64)&p_ProcessorCount[8 * v49 + 48];
    v74 = (__int64)&p_ProcessorCount[8 * v49 + 32];
    v71 = (__int64)&p_ProcessorCount[8 * v49 + 40];
LABEL_97:
    v75 = *(_QWORD *)v47;
    v189 = v69 + 16;
    v76 = *(_BYTE *)v70;
    if ( (*(_BYTE *)v70 & 0x20) == 0 )
    {
      *(_BYTE *)v72 |= 1u;
    }
    *(_BYTE *)v72 |= 2u;
    *(_QWORD *)v74 = *(_QWORD *)(v75 + 24);
    *(_BYTE *)v70 = v76 & 0xC0 | 5;
    v77 = *(_QWORD *)(v75 + 24);
    *(_BYTE *)v73 &= ~1u;
    *(_QWORD *)v71 = v77;
    if ( (v76 & 2) != 0 )
    {
      for ( n = 0LL; (unsigned int)n < *p_ProcessorCount; n = (unsigned int)(n + 1) )
      {
        if ( &v69[40 * n + 16] != v47 )
        {
          v163 = p_ProcessorCount[40 * n + 48];
          v164 = *(_QWORD *)&p_ProcessorCount[40 * n + 16];
          if ( (v163 & 0x20) == 0 )
          {
            p_ProcessorCount[40 * n + 50] |= 1u;
          }
          v69[40 * n + 50] |= 2u;
          *(_QWORD *)&p_ProcessorCount[40 * n + 32] = *(_QWORD *)(v164 + 24);
          p_ProcessorCount[40 * n + 48] = v163 & 0xC0 | 5;
          v165 = *(_QWORD *)(v164 + 24);
          p_ProcessorCount[40 * n + 49] &= ~1u;
          *(_QWORD *)&p_ProcessorCount[40 * n + 40] = v165;
        }
      }
      *((_DWORD *)p_ProcessorCount + 1) = 0;
    }
    v78 = (unsigned __int8 *)v187;
    if ( v185 == (unsigned __int8 *)v187 )
    {
      v178 = 256;
    }
    else
    {
      KiSearchForNewThreadsForRescheduleContext(v185, (__int64 *)&v186);
      v178 = 0;
      v79 = v185;
      v80 = 0LL;
      v81 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
      if ( *v185 )
      {
        v105 = v189;
        v106 = v185;
        v107 = v192;
        v108 = 0;
        do
        {
          v108 |= KiCommitRescheduleContextEntry(
                    (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v105[40 * v80],
                    v107,
                    v81,
                    &v186);
          v80 = (unsigned int)(v80 + 1);
        }
        while ( (unsigned int)v80 < *v106 );
        v5 = v195;
        LODWORD(v7) = 1;
        v13 = v191;
        v79 = v185;
        LOBYTE(v178) = v108;
        v78 = (unsigned __int8 *)v187;
      }
      if ( *((_DWORD *)v79 + 2) == 1 )
      {
        v82 = *(_BYTE **)(*(_QWORD *)v189 + 36632LL);
        if ( ++v82[1] >= *v82 )
        {
          v82[1] = 0;
        }
      }
    }
    if ( v5 )
    {
      v190 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v5 & 1) == 0 )
      {
        v85 = &v190;
        LODWORD(v84) = 1;
        goto LABEL_108;
      }
      v83 = *(_BYTE **)((v5 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v84) = (unsigned __int8)*v83;
      v85 = (unsigned __int64 *)(v83 + 8);
      if ( *v83 )
      {
        do
        {
LABEL_108:
          v84 = (unsigned int)(v84 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v85[v84] + 48), 0LL);
        }
        while ( (_DWORD)v84 );
      }
    }
    v86 = *v78;
    v87 = 0LL;
    for ( ii = 0LL; ; ii = (unsigned int)(ii + 1) )
    {
      v89 = (__int64)v188;
      if ( (unsigned int)ii >= v86 )
      {
        v91 = 16LL;
        v92 = 33LL;
        v93 = 32LL;
        goto LABEL_114;
      }
      v90 = 5 * ii;
      if ( *(struct _KPRCB **)&v78[40 * ii + 16] == v188 )
      {
        break;
      }
    }
    v87 = &v78[40 * ii + 16];
    v184 = (__int64)&v78[8 * v90 + 40];
    v193 = (__int64)&v78[40 * ii + 49];
    v93 = (__int64)&v78[8 * v90 + 48];
    v92 = v193;
    v91 = (__int64)&v78[8 * v90 + 32];
LABEL_114:
    v94 = *(_DWORD *)(v181 + 120);
    v95 = (v94 >> 1) & 1;
    if ( v95 >= ((*(unsigned __int8 *)v93 >> 1) & 1u) )
    {
      v104 = 0;
      if ( (v94 & 2) != 0 )
      {
        if ( (_BYTE)v86 )
        {
          v139 = (__int64)v188;
          v140 = 0LL;
          do
          {
            v141 = 5 * v140;
            v142 = *(_KTHREAD **)&v78[40 * v140 + 40];
            v143 = *(_QWORD *)&v78[40 * v140 + 16];
            v144 = (unsigned __int64)&v142[-1].Padding[4] + 7;
            if ( v143 == v139 )
            {
              if ( v144 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v142) )
              {
                if ( (v78[8 * v141 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v167 + 116) |= 2u;
                }
                *(_BYTE *)(v167 + 565) = 1;
                KiInsertDeferredReadyList(&v186, v167);
              }
              v145 = v78[8 * v141 + 48];
              *(_QWORD *)&v78[8 * v141 + 32] = v181;
              v78[8 * v141 + 48] = v145 & 0xFE;
              v146 = *(_DWORD *)(v181 + 120);
              v78[8 * v141 + 49] &= ~1u;
              *(_QWORD *)&v78[8 * v141 + 40] = v181;
              v78[8 * v141 + 48] = v145 & 0xC0 | (2 * ((v146 & 2) != 0)) & 0xC3 | 4;
              if ( !KiIsPrcbThread((_KTHREAD *)v181) )
              {
                *(_DWORD *)(v181 + 536) = *(_DWORD *)(v143 + 36);
              }
            }
            else
            {
              v147 = *(_KTHREAD **)(v143 + 36672);
              if ( v144 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v142) )
              {
                if ( (v78[8 * v141 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v168 + 116) |= 2u;
                }
                *(_BYTE *)(v168 + 565) = 1;
                KiInsertDeferredReadyList(&v186, v168);
              }
              v148 = v78[8 * v141 + 48];
              *(_QWORD *)&v78[8 * v141 + 32] = v181;
              v78[8 * v141 + 48] = v148 & 0xFE;
              v149 = v148 & 0xC4 | (2 * ((*(_DWORD *)(v181 + 120) & 2) != 0)) & 0xC7 | 4;
              v150 = v148 & 0xE4 | (2 * ((*(_DWORD *)(v181 + 120) & 2) != 0)) & 0xE7 | 0x24;
              if ( (_KTHREAD *)v181 == v147 )
              {
                v150 = v149;
              }
              v78[8 * v141 + 48] = v150;
              v78[8 * v141 + 49] &= ~1u;
              *(_QWORD *)&v78[8 * v141 + 40] = v147;
              if ( !KiIsPrcbThread(v147) )
              {
                v147->NextProcessor = *(_DWORD *)(v143 + 36);
              }
            }
            v140 = (unsigned int)(v140 + 1);
          }
          while ( (unsigned int)v140 < *v78 );
          v13 = v191;
        }
      }
      else
      {
        v120 = *(_QWORD *)v87;
        v121 = *(_QWORD *)v184;
        if ( (unsigned __int64)(*(_QWORD *)v184 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
          && *(_UNKNOWN **)(v121 + 544) != &unk_140FCAF40 )
        {
          if ( (*(_BYTE *)v193 & 1) != 0 )
          {
            *(_DWORD *)(v121 + 116) |= 2u;
          }
          *(_BYTE *)(v121 + 565) = 1;
          KiInsertDeferredReadyList(&v186, v121);
        }
        v122 = *(_BYTE *)v93;
        v123 = *(_BYTE *)v93;
        *(_QWORD *)v91 = v181;
        *(_BYTE *)v93 = v123 & 0xFE;
        v124 = *(_DWORD *)(v181 + 120);
        *(_BYTE *)v92 &= ~1u;
        *(_BYTE *)v93 = v122 & 0xC0 | (2 * ((v124 & 2) != 0)) & 0xC3 | 4;
        *(_QWORD *)v184 = v181;
        if ( *(_UNKNOWN **)(v181 + 544) != &unk_140FCAF40 )
        {
          *(_DWORD *)(v181 + 536) = *(_DWORD *)(v120 + 36);
        }
      }
    }
    else
    {
      if ( (_BYTE)v86 )
      {
        v96 = 0LL;
        do
        {
          v97 = 5 * v96;
          v98 = *(_KTHREAD **)&v78[40 * v96 + 40];
          v99 = *(_QWORD *)&v78[40 * v96 + 16];
          v100 = (unsigned __int64)&v98[-1].Padding[4] + 7;
          if ( v99 == v89 )
          {
            if ( v100 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v98) )
            {
              if ( (v78[8 * v97 + 49] & 1) != 0 )
              {
                *(_DWORD *)(v169 + 116) |= 2u;
              }
              *(_BYTE *)(v169 + 565) = 1;
              KiInsertDeferredReadyList(&v186, v169);
            }
            v151 = v78[8 * v97 + 48];
            *(_QWORD *)&v78[8 * v97 + 32] = v181;
            v78[8 * v97 + 48] = v151 & 0xFE;
            v152 = *(_DWORD *)(v181 + 120);
            v78[8 * v97 + 49] &= ~1u;
            *(_QWORD *)&v78[8 * v97 + 40] = v181;
            v78[8 * v97 + 48] = v151 & 0xC0 | (2 * ((v152 & 2) != 0)) & 0xC3 | 4;
            if ( !KiIsPrcbThread((_KTHREAD *)v181) )
            {
              *(_DWORD *)(v181 + 536) = *(_DWORD *)(v99 + 36);
            }
          }
          else
          {
            v101 = *(_QWORD *)(v99 + 24);
            if ( v100 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v98) )
            {
              if ( (v78[8 * v97 + 49] & 1) != 0 )
              {
                *(_DWORD *)(v166 + 116) |= 2u;
              }
              *(_BYTE *)(v166 + 565) = 1;
              KiInsertDeferredReadyList(&v186, v166);
            }
            v78[8 * v97 + 48] |= 1u;
            v102 = v78[8 * v97 + 48];
            *(_QWORD *)&v78[8 * v97 + 32] = v101;
            v78[8 * v97 + 48] = (v102 ^ ((2 * (*(_DWORD *)(v101 + 120) >> 1)) ^ v102) & 2) & 0xC3 | 4;
            v78[8 * v97 + 49] &= ~1u;
            *(_QWORD *)&v78[8 * v97 + 40] = v101;
            if ( !KiIsPrcbThread((_KTHREAD *)v101) )
            {
              *(_DWORD *)(v103 + 536) = *(_DWORD *)(v99 + 36);
            }
            v89 = (__int64)v188;
          }
          v96 = (unsigned int)(v96 + 1);
        }
        while ( (unsigned int)v96 < *v78 );
      }
      v104 = 1;
    }
    *((_DWORD *)v78 + 1) = v95;
    if ( HIBYTE(v178) | (unsigned __int8)v104 )
    {
      KiSearchForNewThreadsForRescheduleContext(v78, (__int64 *)&v186);
    }
    v125 = 0;
    v126 = 0LL;
    v127 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
    if ( *v78 )
    {
      v138 = v192;
      do
      {
        v125 |= KiCommitRescheduleContextEntry(
                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v78[32 * v126 + 16 + 8 * (unsigned int)v126],
                  v138,
                  v127,
                  &v186);
        v126 = (unsigned int)(v126 + 1);
      }
      while ( (unsigned int)v126 < *v78 );
      v13 = v191;
      v128 = 16LL;
      v129 = (__int64)v78;
    }
    else
    {
      v128 = (__int64)v78;
      v129 = 16LL;
    }
    v130 = v128 + v129;
    if ( *((_DWORD *)v78 + 2) == 1 )
    {
      v131 = *(_BYTE **)(*(_QWORD *)v130 + 36632LL);
      if ( ++v131[1] >= *v131 )
      {
        v131[1] = 0;
      }
    }
    if ( v13 )
    {
      v190 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v13 & 1) == 0 )
      {
        v134 = &v190;
        LODWORD(v133) = 1;
        goto LABEL_175;
      }
      v132 = *(_BYTE **)((v13 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v133) = (unsigned __int8)*v132;
      v134 = (unsigned __int64 *)(v132 + 8);
      if ( *v132 )
      {
        do
        {
LABEL_175:
          v133 = (unsigned int)(v133 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v134[v133] + 48), 0LL);
        }
        while ( (_DWORD)v133 );
      }
      v13 = 0LL;
      v191 = 0LL;
    }
    if ( (_BYTE)v178 )
    {
      v170 = v185;
      v171 = 0LL;
      if ( *v185 )
      {
        v172 = v189;
        v173 = v192;
        do
        {
          KiCompleteRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v172[40 * v171], v173, 0LL, 0LL);
          v171 = (unsigned int)(v171 + 1);
        }
        while ( (unsigned int)v171 < *v170 );
        v13 = v191;
        v78 = (unsigned __int8 *)v187;
      }
      if ( v125 )
      {
        goto LABEL_263;
      }
    }
    else
    {
      if ( !v125 )
      {
        v135 = v192;
        goto LABEL_180;
      }
LABEL_263:
      v174 = 0LL;
      if ( *v78 )
      {
        v175 = v192;
        do
        {
          KiCompleteRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v130 + 40 * v174), v175, 0LL, 0LL);
          v174 = (unsigned int)(v174 + 1);
        }
        while ( (unsigned int)v174 < *v78 );
        v13 = v191;
      }
    }
    v135 = v192;
    KiFlushSoftwareInterruptBatch(&v192->DeferredDispatchInterrupts);
LABEL_180:
    Next = v186.Next;
    if ( v186.Next )
    {
      v137 = 0;
      v186.Next = v186.Next->Next;
      do
      {
        KiDeferredReadySingleThread(v135, Next - 27, &v186, 0LL);
        Next = v186.Next;
        ++v137;
        if ( v186.Next )
        {
          v186.Next = v186.Next->Next;
        }
        if ( (v137 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&v135->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
      KiFlushSoftwareInterruptBatch(&v135->DeferredDispatchInterrupts);
    }
    v19 = 1;
  }
  else
  {
LABEL_24:
    v19 = 0;
    if ( !v5 )
    {
      goto LABEL_29;
    }
    v190 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v5 & 1) != 0 )
    {
      v20 = *(_BYTE **)((v5 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v21) = (unsigned __int8)*v20;
      v22 = (unsigned __int64 *)(v20 + 8);
      if ( !*v20 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v22 = &v190;
      LODWORD(v21) = 1;
    }
    do
    {
      v21 = (unsigned int)(v21 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v22[v21] + 48), 0LL);
    }
    while ( (_DWORD)v21 );
    v19 = 0;
  }
LABEL_29:
  if ( v13 )
  {
    v190 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v13 & 1) == 0 )
    {
      v24 = &v190;
      goto LABEL_32;
    }
    v23 = *(_BYTE **)((v13 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
    LODWORD(v7) = (unsigned __int8)*v23;
    v24 = (unsigned __int64 *)(v23 + 8);
    if ( *v23 )
    {
      do
      {
LABEL_32:
        v7 = (unsigned int)(v7 - 1);
        _InterlockedAnd64((volatile signed __int64 *)(v24[v7] + 48), 0LL);
      }
      while ( (_DWORD)v7 );
    }
  }
  return v19;
}
