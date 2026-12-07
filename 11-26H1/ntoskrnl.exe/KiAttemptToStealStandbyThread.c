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
  unsigned __int8 *v6; // rax
  __int64 v7; // rsi
  unsigned __int8 *v8; // rdx
  unsigned __int8 *v9; // r8
  unsigned __int8 *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 *v12; // r13
  unsigned __int64 v13; // rdi
  unsigned __int8 *v14; // r12
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r14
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
  __int64 v33; // rax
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
  __int64 v54; // r11
  __int64 v55; // rcx
  __int64 v56; // r10
  char v57; // cl
  char v58; // cl
  char v59; // dl
  unsigned __int8 v60; // al
  __int64 v61; // r13
  __int64 v62; // r15
  __int64 v63; // r8
  __int64 v64; // r11
  __int64 v65; // rcx
  __int64 v66; // r10
  char v67; // cl
  char v68; // cl
  char v69; // dl
  unsigned __int8 v70; // al
  unsigned __int8 *v71; // r14
  __int64 v72; // rdx
  __int64 v73; // r11
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // r10
  __int64 v77; // r15
  char v78; // r8
  __int64 v79; // rax
  unsigned __int8 *v80; // r12
  unsigned __int8 *v81; // rax
  __int64 v82; // r14
  int v83; // r15d
  _BYTE *v84; // rcx
  _BYTE *v85; // rax
  __int64 v86; // rdx
  unsigned __int64 *v87; // r8
  unsigned int v88; // r8d
  unsigned __int8 *v89; // r10
  __int64 ii; // rcx
  __int64 v91; // r11
  __int64 v92; // rdx
  __int64 v93; // r14
  __int64 v94; // rbx
  __int64 v95; // r15
  unsigned int v96; // ecx
  unsigned int v97; // r9d
  __int64 v98; // r14
  __int64 v99; // r10
  __int64 v100; // rcx
  __int64 v101; // rbx
  unsigned __int64 v102; // rax
  __int64 v103; // r11
  unsigned __int8 v104; // cl
  __int64 v105; // r11
  char v106; // r11
  unsigned __int8 *v107; // rsi
  unsigned __int8 *v108; // rdi
  struct _KPRCB *v109; // rbx
  char v110; // r12
  unsigned __int8 *v111; // r10
  unsigned int v112; // r9d
  unsigned __int8 *v113; // rax
  __int64 v114; // r8
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // r10
  __int64 v123; // rdx
  char v124; // cl
  char v125; // al
  int v126; // eax
  char v127; // r15
  __int64 v128; // rbx
  int v129; // r14d
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // r14
  _BYTE *v133; // rcx
  _BYTE *v134; // rax
  __int64 v135; // rdx
  unsigned __int64 *v136; // r8
  struct _KPRCB *v137; // r12
  char v138; // r14
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _KPRCB *v140; // rdi
  __int64 v141; // rdi
  __int64 v142; // r14
  __int64 v143; // r10
  __int64 v144; // rcx
  __int64 v145; // rbx
  unsigned __int64 v146; // rax
  unsigned __int8 v147; // cl
  int v148; // eax
  __int64 v149; // r15
  unsigned __int8 v150; // cl
  unsigned __int8 v151; // dl
  unsigned __int8 v152; // cl
  unsigned __int8 v153; // cl
  int v154; // eax
  __int64 v155; // r11
  unsigned __int64 v156; // r15
  __int64 v157; // r10
  unsigned __int64 v158; // r9
  __int64 i; // rdx
  unsigned __int64 v160; // r10
  char *v161; // r10
  __int64 j; // r9
  __int64 k; // rcx
  __int64 n; // r8
  unsigned __int8 v165; // dl
  __int64 v166; // r10
  __int64 v167; // rax
  __int64 v168; // rcx
  __int64 v169; // rcx
  __int64 v170; // rcx
  __int64 v171; // rcx
  unsigned __int8 *v172; // r13
  __int64 v173; // rbx
  unsigned __int8 *v174; // r12
  struct _KPRCB *v175; // rdi
  __int64 v176; // rbx
  struct _KPRCB *v177; // rdi
  __int64 v178; // r8
  __int64 v179; // r8
  __int16 v180; // [rsp+28h] [rbp-E0h]
  __int64 v181; // [rsp+30h] [rbp-D8h]
  __int64 v182; // [rsp+30h] [rbp-D8h]
  __int64 v183; // [rsp+38h] [rbp-D0h]
  __int64 v184; // [rsp+38h] [rbp-D0h]
  __int64 v185; // [rsp+38h] [rbp-D0h]
  __int64 v186; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int8 *v187; // [rsp+48h] [rbp-C0h]
  struct _SINGLE_LIST_ENTRY v188; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v189; // [rsp+58h] [rbp-B0h]
  __int64 v190; // [rsp+60h] [rbp-A8h]
  unsigned __int8 *v191; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v192; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v193; // [rsp+78h] [rbp-90h]
  struct _KPRCB *v194; // [rsp+80h] [rbp-88h]
  __int64 v195; // [rsp+88h] [rbp-80h]
  unsigned __int64 v196; // [rsp+90h] [rbp-78h]
  unsigned __int64 v197; // [rsp+98h] [rbp-70h]
  unsigned __int64 v198; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v199[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v200; // [rsp+B8h] [rbp-50h] BYREF
  char v201; // [rsp+B9h] [rbp-4Fh]
  int v202; // [rsp+BCh] [rbp-4Ch]
  int v203; // [rsp+C0h] [rbp-48h]
  _OWORD v204[14]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = a2;
  v4 = a3;
  v190 = a3;
  v195 = a2;
  v194 = a1;
  memset_0(&v200, 0, 0xF0uLL);
  v5 = 0LL;
  v188.Next = 0LL;
  v197 = 0LL;
  v186 = 0LL;
  v6 = *(unsigned __int8 **)(v4 + 36632);
  LODWORD(v7) = 1;
  v8 = *(unsigned __int8 **)(v3 + 36632);
  if ( v8 == v6 )
  {
    KiAcquirePrcbLocksForIsolationUnit(v4, 1, &v186);
    v13 = v186;
    v193 = v186;
    goto LABEL_23;
  }
  v9 = (unsigned __int8 *)*v6;
  v10 = v6 + 8;
  v11 = *v8;
  v12 = (unsigned __int64 *)(v8 + 8);
  v189 = (unsigned __int64)v10;
  v5 = v195 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  v187 = v9;
  v197 = v5;
  v13 = v4 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  v14 = v10;
  v193 = v13;
  v15 = (unsigned __int64)&v8[8 * v11 + 8];
  v186 = v13;
  while ( 1 )
  {
    v16 = (unsigned __int64)&v10[8 * (_QWORD)v9];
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
    if ( v17 >= *(_QWORD *)v14 )
    {
      v17 = *(_QWORD *)v14;
      goto LABEL_9;
    }
    ++v12;
LABEL_10:
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 48), 0LL) )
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
      while ( *(_QWORD *)(v17 + 48) );
    }
    v10 = (unsigned __int8 *)v189;
    v9 = v187;
  }
  if ( (unsigned __int64)v14 < v16 )
  {
    v17 = *(_QWORD *)v14;
LABEL_9:
    v14 += 8;
    goto LABEL_10;
  }
  v3 = v195;
  LODWORD(v7) = 1;
  v4 = v190;
LABEL_23:
  if ( (*(_BYTE *)(v4 + 35) & 1) != 0 )
  {
    goto LABEL_24;
  }
  v26 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
  v27 = v13 & 1;
  v196 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
  LODWORD(v191) = v27;
  v189 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v13 & 1) != 0 )
  {
    v111 = 0LL;
    v112 = 0;
    if ( v27 == 1 )
    {
      v113 = *(unsigned __int8 **)(v26 + 36632);
      v112 = *v113;
      v111 = v113 + 8;
    }
    v28 = 1;
    if ( v112 )
    {
      LOBYTE(v28) = 1;
      v114 = 0LL;
      do
      {
        v115 = *(_QWORD *)&v111[8 * v114];
        v114 = (unsigned int)(v114 + 1);
        v28 = ((*(_BYTE *)(v115 + 35) & 1) == 0) & (unsigned __int8)v28;
      }
      while ( (unsigned int)v114 < v112 );
    }
  }
  else
  {
    v28 = !(*(_BYTE *)(v26 + 35) & 1);
  }
  if ( (v29 = v28 != 0, KiMayStealStandbyThread(v3, v190, 1))
    && ((v30 = *(_QWORD *)(v3 + 16), v183 = v30, v31 = (*(_DWORD *)(v30 + 120) >> 1) & 1, v31 == 1)
     && *(_QWORD *)(v190 + 36632) == *(_QWORD *)(v3 + 36632)
     || v31 <= v29)
    && (*(_QWORD *)(v30 + 568) == KiCpuSetSequence || (*(_DWORD *)(v30 + 116) & 8) != 0)
    && (v32 = *(_WORD **)(v30 + 576), v33 = *(unsigned __int8 *)(v190 + 208), (unsigned __int16)v33 < *v32)
    && ((*(_QWORD *)&v32[4 * v33 + 4] >> *(_BYTE *)(v190 + 209)) & 1) != 0
    && (*(_DWORD *)(v30 + 536) = *(_DWORD *)(v190 + 36), v30) )
  {
    p_ProcessorCount = &v194->StaticRescheduleContext->ProcessorCount;
    v189 = (unsigned __int64)p_ProcessorCount;
    memset_0(p_ProcessorCount, 0, 0xF0uLL);
    if ( v5 )
    {
      v198 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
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
        v187 = v37;
        if ( !v36 )
        {
          goto LABEL_49;
        }
      }
      else
      {
        v37 = (unsigned __int8 *)&v198;
        v36 = 1;
        v187 = (unsigned __int8 *)&v198;
      }
      v50 = v183;
      v38 = 0;
      v51 = v189;
      v52 = 0LL;
      do
      {
        v53 = 5 * v52;
        v184 = v53;
        *(_OWORD *)(v51 + 8 * v53 + 16) = 0LL;
        *(_OWORD *)(v51 + 8 * v53 + 32) = 0LL;
        *(_QWORD *)(v51 + 8 * v53 + 48) = 0LL;
        *(_QWORD *)(v51 + 8 * v53 + 40) = -1LL;
        *(_BYTE *)(v51 + 8 * v53 + 52) = 63;
        v54 = *(_QWORD *)&v37[8 * v52];
        *(_QWORD *)(v51 + 8 * v53 + 16) = v54;
        *(_QWORD *)(v51 + 8 * v53 + 24) = 0LL;
        v181 = v54;
        v55 = *(_QWORD *)(v54 + 36616);
        if ( v55 )
        {
          if ( (*(_BYTE *)(v54 + 35) & 0x10) == 0
            || (KeIsForceParkingEnabled(v55, *(_QWORD *)(v54 + 192)) && (*(_BYTE *)(v54 + 35) & 0x20) != 0
              ? (v118 = ~*(_QWORD *)(v116 + 104))
              : (v118 = *(_QWORD *)(v116 + 80)),
                (*(_QWORD *)(v117 + 712) & v118) == 0) )
          {
            *(_QWORD *)(v51 + 8 * v53 + 24) = *(_QWORD *)(v54 + 36616);
          }
        }
        v56 = *(_QWORD *)(v54 + 16);
        v186 = v56;
        *(_QWORD *)(v51 + 8 * v53 + 32) = v56;
        if ( !v56 )
        {
          v56 = *(_QWORD *)(v54 + 8);
          v186 = v56;
          *(_QWORD *)(v51 + 8 * v53 + 32) = v56;
        }
        if ( *(_QWORD *)(v54 + 16) == v56 )
        {
          *(_BYTE *)(v51 + 8 * v53 + 48) |= 4u;
        }
        else
        {
          v57 = *(_BYTE *)(v51 + 8 * v53 + 48);
          if ( (struct _KPRCB *)v54 == KeGetCurrentPrcb() )
          {
            v58 = v57 | 4;
          }
          else
          {
            v58 = v57 & 0xFB;
          }
          *(_BYTE *)(v51 + 8 * v53 + 48) = v58;
        }
        if ( (*(_DWORD *)(v56 + 120) & 0x400000) != 0
          && !_interlockedbittestandset64((volatile signed __int32 *)(v56 + 64), 0LL) )
        {
          if ( (*(_DWORD *)(v56 + 120) & 0x400000) != 0 )
          {
            if ( KiIsThreadStateControlledByProcessor(v56, v54) )
            {
              KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v56, v54, v178, 1);
              v37 = v187;
              v56 = v186;
              v54 = v181;
            }
            v53 = v184;
          }
          v187 = v37;
          *(_QWORD *)(v56 + 64) = 0LL;
        }
        v59 = !(*(_BYTE *)(v54 + 35) & 1) | *(_BYTE *)(v51 + 8 * v53 + 48) & 0xFE;
        *(_BYTE *)(v51 + 8 * v53 + 48) = v59;
        v60 = v59 ^ ((**(_BYTE **)(v54 + 56) >> 6) ^ v59) & 2;
        *(_BYTE *)(v51 + 8 * v53 + 48) = v60;
        if ( ((v60 >> 1) & 1) > v38 )
        {
          v38 = (v60 >> 1) & 1;
        }
        v52 = (unsigned int)(v52 + 1);
      }
      while ( (unsigned int)v52 < v36 );
      v13 = v193;
      LODWORD(v7) = 1;
      v27 = (int)v191;
      v183 = v50;
      v26 = v196;
LABEL_49:
      v39 = v189;
      *(_DWORD *)(v189 + 4) = v38;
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
        v155 = 0LL;
        v156 = v39 + 16;
        v157 = 0LL;
        v158 = v39 + 16;
        while ( (unsigned int)v157 < v36 )
        {
          v158 = v39 + 16;
          if ( *(_QWORD *)(v189 + 40 * v157 + 32) != *(_QWORD *)(*(_QWORD *)(v39 + 40 * v157 + 16) + 36672LL) )
          {
            v155 = v39 + 16 + 40 * v157;
            break;
          }
          v157 = (unsigned int)(v157 + 1);
          v39 = v189;
        }
        for ( i = 0LL; (unsigned int)i < v36; v158 = v156 )
        {
          v160 = v158 + 40 * i;
          if ( v160 != v155 )
          {
            *(_QWORD *)(v160 + 16) = *(_QWORD *)(v155 + 16);
            *(_BYTE *)(v160 + 32) = *(_BYTE *)(v155 + 32) | 0x20;
          }
          i = (unsigned int)(i + 1);
        }
      }
      v187 = (unsigned __int8 *)&v200;
      memset_0(&v200, 0, 0xF0uLL);
      v41 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      v42 = v5 & 1;
      v192 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      LODWORD(v191) = v42;
      v199[0] = v5 & 0xFFFFFFFFFFFFFFFEuLL;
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
        v186 = (__int64)v45;
        if ( !v44 )
        {
          goto LABEL_56;
        }
      }
      else
      {
        v45 = v199;
        v44 = 1;
        v186 = (__int64)v199;
      }
      v61 = v183;
      v46 = 0;
      v62 = 0LL;
      do
      {
        v63 = 5 * v62;
        v182 = v63;
        *(_OWORD *)((char *)v204 + 8 * v63) = 0LL;
        *(_OWORD *)((char *)&v204[1] + 8 * v63) = 0LL;
        *((_QWORD *)&v204[2] + v63) = 0LL;
        *((_QWORD *)&v204[1] + v63 + 1) = -1LL;
        *((_BYTE *)&v204[2] + 8 * v63 + 4) = 63;
        v64 = v45[v62];
        *((_QWORD *)v204 + v63) = v64;
        *((_QWORD *)v204 + v63 + 1) = 0LL;
        v196 = v64;
        v65 = *(_QWORD *)(v64 + 36616);
        if ( v65 )
        {
          if ( (*(_BYTE *)(v64 + 35) & 0x10) == 0
            || (KeIsForceParkingEnabled(v65, *(_QWORD *)(v64 + 192)) && (*(_BYTE *)(v64 + 35) & 0x20) != 0
              ? (v121 = ~*(_QWORD *)(v119 + 104))
              : (v121 = *(_QWORD *)(v119 + 80)),
                (*(_QWORD *)(v120 + 712) & v121) == 0) )
          {
            *((_QWORD *)v204 + v63 + 1) = *(_QWORD *)(v64 + 36616);
          }
        }
        v66 = *(_QWORD *)(v64 + 16);
        v185 = v66;
        *((_QWORD *)&v204[1] + v63) = v66;
        if ( !v66 )
        {
          v66 = *(_QWORD *)(v64 + 8);
          v185 = v66;
          *((_QWORD *)&v204[1] + v63) = v66;
        }
        if ( *(_QWORD *)(v64 + 16) == v66 )
        {
          *((_BYTE *)&v204[2] + 8 * v63) |= 4u;
        }
        else
        {
          v67 = *((_BYTE *)&v204[2] + 8 * v63);
          if ( (struct _KPRCB *)v64 == KeGetCurrentPrcb() )
          {
            v68 = v67 | 4;
          }
          else
          {
            v68 = v67 & 0xFB;
          }
          *((_BYTE *)&v204[2] + 8 * v63) = v68;
        }
        if ( (*(_DWORD *)(v66 + 120) & 0x400000) != 0
          && !_interlockedbittestandset64((volatile signed __int32 *)(v66 + 64), 0LL) )
        {
          if ( (*(_DWORD *)(v66 + 120) & 0x400000) != 0 )
          {
            if ( KiIsThreadStateControlledByProcessor(v66, v64) )
            {
              KiUpdateVPBackingThreadPriority((struct _KTHREAD *)v66, v64, v179, 1);
              v45 = (_QWORD *)v186;
              v66 = v185;
              v64 = v196;
            }
            v63 = v182;
          }
          v186 = (__int64)v45;
          *(_QWORD *)(v66 + 64) = 0LL;
        }
        v69 = !(*(_BYTE *)(v64 + 35) & 1) | *((_BYTE *)&v204[2] + 8 * v63) & 0xFE;
        *((_BYTE *)&v204[2] + 8 * v63) = v69;
        v70 = v69 ^ ((**(_BYTE **)(v64 + 56) >> 6) ^ v69) & 2;
        *((_BYTE *)&v204[2] + 8 * v63) = v70;
        if ( ((v70 >> 1) & 1) > v46 )
        {
          v46 = (v70 >> 1) & 1;
        }
        v62 = (unsigned int)(v62 + 1);
      }
      while ( (unsigned int)v62 < v44 );
      v42 = (int)v191;
      LODWORD(v7) = 1;
      v183 = v61;
      v41 = v192;
LABEL_56:
      v202 = v46;
      v203 = v42;
      v200 = v44;
      if ( v42 )
      {
        v201 = *(_BYTE *)(*(_QWORD *)(v41 + 36632) + 1LL);
      }
      else
      {
        v201 = 0;
      }
      if ( v46 )
      {
        v161 = 0LL;
        for ( j = 0LL; (unsigned int)j < v44; j = (unsigned int)(j + 1) )
        {
          if ( *((_QWORD *)&v204[1] + 5 * j) != *(_QWORD *)(*((_QWORD *)v204 + 5 * j) + 36672LL) )
          {
            v161 = (char *)v204 + 40 * j;
            break;
          }
        }
        for ( k = 0LL; (unsigned int)k < v44; k = (unsigned int)(k + 1) )
        {
          if ( (char *)v204 + 40 * k != v161 )
          {
            *((_QWORD *)&v204[1] + 5 * k) = *((_QWORD *)v161 + 2);
            *((_BYTE *)&v204[2] + 40 * k) = v161[32] | 0x20;
          }
        }
      }
      p_ProcessorCount = (unsigned __int8 *)&v200;
    }
    else
    {
      KiStartRescheduleContext((__int64)p_ProcessorCount, &v186, 0LL);
      v187 = p_ProcessorCount;
    }
    v47 = 0LL;
    for ( m = 0LL; ; m = (unsigned int)(m + 1) )
    {
      if ( (unsigned int)m >= *p_ProcessorCount )
      {
        v71 = p_ProcessorCount;
        v72 = 32LL;
        v186 = 24LL;
        v73 = 24LL;
        v74 = 34LL;
        v195 = 33LL;
        v75 = 33LL;
        p_ProcessorCount = v187;
        v76 = 16LL;
        goto LABEL_97;
      }
      v49 = 5 * m;
      if ( *(_QWORD *)&p_ProcessorCount[40 * m + 16] == v195 )
      {
        break;
      }
    }
    v47 = &p_ProcessorCount[40 * m + 16];
    v186 = 24LL;
    v195 = 33LL;
    v74 = (__int64)&p_ProcessorCount[40 * m + 50];
    v71 = p_ProcessorCount;
    v75 = (__int64)&p_ProcessorCount[40 * m + 49];
    v72 = (__int64)&p_ProcessorCount[8 * v49 + 48];
    v76 = (__int64)&p_ProcessorCount[8 * v49 + 32];
    v73 = (__int64)&p_ProcessorCount[8 * v49 + 40];
LABEL_97:
    v77 = *(_QWORD *)v47;
    v191 = v71 + 16;
    v78 = *(_BYTE *)v72;
    if ( (*(_BYTE *)v72 & 0x20) == 0 )
    {
      *(_BYTE *)v74 |= 1u;
    }
    *(_BYTE *)v74 |= 2u;
    *(_QWORD *)v76 = *(_QWORD *)(v77 + 24);
    *(_BYTE *)v72 = v78 & 0xC0 | 5;
    v79 = *(_QWORD *)(v77 + 24);
    *(_BYTE *)v75 &= ~1u;
    *(_QWORD *)v73 = v79;
    if ( (v78 & 2) != 0 )
    {
      for ( n = 0LL; (unsigned int)n < *p_ProcessorCount; n = (unsigned int)(n + 1) )
      {
        if ( &v71[40 * n + 16] != v47 )
        {
          v165 = p_ProcessorCount[40 * n + 48];
          v166 = *(_QWORD *)&p_ProcessorCount[40 * n + 16];
          if ( (v165 & 0x20) == 0 )
          {
            p_ProcessorCount[40 * n + 50] |= 1u;
          }
          v71[40 * n + 50] |= 2u;
          *(_QWORD *)&p_ProcessorCount[40 * n + 32] = *(_QWORD *)(v166 + 24);
          p_ProcessorCount[40 * n + 48] = v165 & 0xC0 | 5;
          v167 = *(_QWORD *)(v166 + 24);
          p_ProcessorCount[40 * n + 49] &= ~1u;
          *(_QWORD *)&p_ProcessorCount[40 * n + 40] = v167;
        }
      }
      *((_DWORD *)p_ProcessorCount + 1) = 0;
    }
    v80 = (unsigned __int8 *)v189;
    if ( v187 == (unsigned __int8 *)v189 )
    {
      v180 = 256;
    }
    else
    {
      KiSearchForNewThreadsForRescheduleContext(v187, (__int64 *)&v188);
      v180 = 0;
      v81 = v187;
      v82 = 0LL;
      v83 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
      if ( *v187 )
      {
        v107 = v191;
        v108 = v187;
        v109 = v194;
        v110 = 0;
        do
        {
          v110 |= KiCommitRescheduleContextEntry(
                    (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v107[40 * v82],
                    v109,
                    v83,
                    &v188);
          v82 = (unsigned int)(v82 + 1);
        }
        while ( (unsigned int)v82 < *v108 );
        v5 = v197;
        LODWORD(v7) = 1;
        v13 = v193;
        v81 = v187;
        LOBYTE(v180) = v110;
        v80 = (unsigned __int8 *)v189;
      }
      if ( *((_DWORD *)v81 + 2) == 1 )
      {
        v84 = *(_BYTE **)(*(_QWORD *)v191 + 36632LL);
        if ( ++v84[1] >= *v84 )
        {
          v84[1] = 0;
        }
      }
    }
    if ( v5 )
    {
      v192 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v5 & 1) == 0 )
      {
        v87 = &v192;
        LODWORD(v86) = 1;
        goto LABEL_108;
      }
      v85 = *(_BYTE **)((v5 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v86) = (unsigned __int8)*v85;
      v87 = (unsigned __int64 *)(v85 + 8);
      if ( *v85 )
      {
        do
        {
LABEL_108:
          v86 = (unsigned int)(v86 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v87[v86] + 48), 0LL);
        }
        while ( (_DWORD)v86 );
      }
    }
    v88 = *v80;
    v89 = 0LL;
    for ( ii = 0LL; ; ii = (unsigned int)(ii + 1) )
    {
      v91 = v190;
      if ( (unsigned int)ii >= v88 )
      {
        v93 = 16LL;
        v94 = 33LL;
        v95 = 32LL;
        goto LABEL_114;
      }
      v92 = 5 * ii;
      if ( *(_QWORD *)&v80[40 * ii + 16] == v190 )
      {
        break;
      }
    }
    v89 = &v80[40 * ii + 16];
    v186 = (__int64)&v80[8 * v92 + 40];
    v195 = (__int64)&v80[40 * ii + 49];
    v95 = (__int64)&v80[8 * v92 + 48];
    v94 = v195;
    v93 = (__int64)&v80[8 * v92 + 32];
LABEL_114:
    v96 = *(_DWORD *)(v183 + 120);
    v97 = (v96 >> 1) & 1;
    if ( v97 >= ((*(unsigned __int8 *)v95 >> 1) & 1u) )
    {
      v106 = 0;
      if ( (v96 & 2) != 0 )
      {
        if ( (_BYTE)v88 )
        {
          v141 = v190;
          v142 = 0LL;
          do
          {
            v143 = 5 * v142;
            v144 = *(_QWORD *)&v80[40 * v142 + 40];
            v145 = *(_QWORD *)&v80[40 * v142 + 16];
            v146 = v144 - 1;
            if ( v145 == v141 )
            {
              if ( v146 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v144) )
              {
                if ( (v80[8 * v143 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v169 + 116) |= 2u;
                }
                *(_BYTE *)(v169 + 565) = 1;
                KiInsertDeferredReadyList((__int64 *)&v188, v169);
              }
              v147 = v80[8 * v143 + 48];
              *(_QWORD *)&v80[8 * v143 + 32] = v183;
              v80[8 * v143 + 48] = v147 & 0xFE;
              v148 = *(_DWORD *)(v183 + 120);
              v80[8 * v143 + 49] &= ~1u;
              *(_QWORD *)&v80[8 * v143 + 40] = v183;
              v80[8 * v143 + 48] = v147 & 0xC0 | (2 * ((v148 & 2) != 0)) & 0xC3 | 4;
              if ( !KiIsPrcbThread(v183) )
              {
                *(_DWORD *)(v183 + 536) = *(_DWORD *)(v145 + 36);
              }
            }
            else
            {
              v149 = *(_QWORD *)(v145 + 36672);
              if ( v146 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v144) )
              {
                if ( (v80[8 * v143 + 49] & 1) != 0 )
                {
                  *(_DWORD *)(v170 + 116) |= 2u;
                }
                *(_BYTE *)(v170 + 565) = 1;
                KiInsertDeferredReadyList((__int64 *)&v188, v170);
              }
              v150 = v80[8 * v143 + 48];
              *(_QWORD *)&v80[8 * v143 + 32] = v183;
              v80[8 * v143 + 48] = v150 & 0xFE;
              v151 = v150 & 0xC4 | (2 * ((*(_DWORD *)(v183 + 120) & 2) != 0)) & 0xC7 | 4;
              v152 = v150 & 0xE4 | (2 * ((*(_DWORD *)(v183 + 120) & 2) != 0)) & 0xE7 | 0x24;
              if ( v183 == v149 )
              {
                v152 = v151;
              }
              v80[8 * v143 + 48] = v152;
              v80[8 * v143 + 49] &= ~1u;
              *(_QWORD *)&v80[8 * v143 + 40] = v149;
              if ( !KiIsPrcbThread(v149) )
              {
                *(_DWORD *)(v149 + 536) = *(_DWORD *)(v145 + 36);
              }
            }
            v142 = (unsigned int)(v142 + 1);
          }
          while ( (unsigned int)v142 < *v80 );
          v13 = v193;
        }
      }
      else
      {
        v122 = *(_QWORD *)v89;
        v123 = *(_QWORD *)v186;
        if ( (unsigned __int64)(*(_QWORD *)v186 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
          && *(_UNKNOWN **)(v123 + 544) != &unk_140FCAF40 )
        {
          if ( (*(_BYTE *)v195 & 1) != 0 )
          {
            *(_DWORD *)(v123 + 116) |= 2u;
          }
          *(_BYTE *)(v123 + 565) = 1;
          KiInsertDeferredReadyList((__int64 *)&v188, v123);
        }
        v124 = *(_BYTE *)v95;
        v125 = *(_BYTE *)v95;
        *(_QWORD *)v93 = v183;
        *(_BYTE *)v95 = v125 & 0xFE;
        v126 = *(_DWORD *)(v183 + 120);
        *(_BYTE *)v94 &= ~1u;
        *(_BYTE *)v95 = v124 & 0xC0 | (2 * ((v126 & 2) != 0)) & 0xC3 | 4;
        *(_QWORD *)v186 = v183;
        if ( *(_UNKNOWN **)(v183 + 544) != &unk_140FCAF40 )
        {
          *(_DWORD *)(v183 + 536) = *(_DWORD *)(v122 + 36);
        }
      }
    }
    else
    {
      if ( (_BYTE)v88 )
      {
        v98 = 0LL;
        do
        {
          v99 = 5 * v98;
          v100 = *(_QWORD *)&v80[40 * v98 + 40];
          v101 = *(_QWORD *)&v80[40 * v98 + 16];
          v102 = v100 - 1;
          if ( v101 == v91 )
          {
            if ( v102 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v100) )
            {
              if ( (v80[8 * v99 + 49] & 1) != 0 )
              {
                *(_DWORD *)(v171 + 116) |= 2u;
              }
              *(_BYTE *)(v171 + 565) = 1;
              KiInsertDeferredReadyList((__int64 *)&v188, v171);
            }
            v153 = v80[8 * v99 + 48];
            *(_QWORD *)&v80[8 * v99 + 32] = v183;
            v80[8 * v99 + 48] = v153 & 0xFE;
            v154 = *(_DWORD *)(v183 + 120);
            v80[8 * v99 + 49] &= ~1u;
            *(_QWORD *)&v80[8 * v99 + 40] = v183;
            v80[8 * v99 + 48] = v153 & 0xC0 | (2 * ((v154 & 2) != 0)) & 0xC3 | 4;
            if ( !KiIsPrcbThread(v183) )
            {
              *(_DWORD *)(v183 + 536) = *(_DWORD *)(v101 + 36);
            }
          }
          else
          {
            v103 = *(_QWORD *)(v101 + 24);
            if ( v102 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v100) )
            {
              if ( (v80[8 * v99 + 49] & 1) != 0 )
              {
                *(_DWORD *)(v168 + 116) |= 2u;
              }
              *(_BYTE *)(v168 + 565) = 1;
              KiInsertDeferredReadyList((__int64 *)&v188, v168);
            }
            v80[8 * v99 + 48] |= 1u;
            v104 = v80[8 * v99 + 48];
            *(_QWORD *)&v80[8 * v99 + 32] = v103;
            v80[8 * v99 + 48] = (v104 ^ ((2 * (*(_DWORD *)(v103 + 120) >> 1)) ^ v104) & 2) & 0xC3 | 4;
            v80[8 * v99 + 49] &= ~1u;
            *(_QWORD *)&v80[8 * v99 + 40] = v103;
            if ( !KiIsPrcbThread(v103) )
            {
              *(_DWORD *)(v105 + 536) = *(_DWORD *)(v101 + 36);
            }
            v91 = v190;
          }
          v98 = (unsigned int)(v98 + 1);
        }
        while ( (unsigned int)v98 < *v80 );
      }
      v106 = 1;
    }
    *((_DWORD *)v80 + 1) = v97;
    if ( HIBYTE(v180) | (unsigned __int8)v106 )
    {
      KiSearchForNewThreadsForRescheduleContext(v80, (__int64 *)&v188);
    }
    v127 = 0;
    v128 = 0LL;
    v129 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
    if ( *v80 )
    {
      v140 = v194;
      do
      {
        v127 |= KiCommitRescheduleContextEntry(
                  (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v80[32 * v128 + 16 + 8 * (unsigned int)v128],
                  v140,
                  v129,
                  &v188);
        v128 = (unsigned int)(v128 + 1);
      }
      while ( (unsigned int)v128 < *v80 );
      v13 = v193;
      v130 = 16LL;
      v131 = (__int64)v80;
    }
    else
    {
      v130 = (__int64)v80;
      v131 = 16LL;
    }
    v132 = v130 + v131;
    if ( *((_DWORD *)v80 + 2) == 1 )
    {
      v133 = *(_BYTE **)(*(_QWORD *)v132 + 36632LL);
      if ( ++v133[1] >= *v133 )
      {
        v133[1] = 0;
      }
    }
    if ( v13 )
    {
      v192 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v13 & 1) == 0 )
      {
        v136 = &v192;
        LODWORD(v135) = 1;
        goto LABEL_175;
      }
      v134 = *(_BYTE **)((v13 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v135) = (unsigned __int8)*v134;
      v136 = (unsigned __int64 *)(v134 + 8);
      if ( *v134 )
      {
        do
        {
LABEL_175:
          v135 = (unsigned int)(v135 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v136[v135] + 48), 0LL);
        }
        while ( (_DWORD)v135 );
      }
      v13 = 0LL;
      v193 = 0LL;
    }
    if ( (_BYTE)v180 )
    {
      v172 = v187;
      v173 = 0LL;
      if ( *v187 )
      {
        v174 = v191;
        v175 = v194;
        do
        {
          KiCompleteRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)&v174[40 * v173], v175, 0LL, 0LL);
          v173 = (unsigned int)(v173 + 1);
        }
        while ( (unsigned int)v173 < *v172 );
        v13 = v193;
        v80 = (unsigned __int8 *)v189;
      }
      if ( v127 )
      {
        goto LABEL_263;
      }
    }
    else
    {
      if ( !v127 )
      {
        v137 = v194;
        goto LABEL_180;
      }
LABEL_263:
      v176 = 0LL;
      if ( *v80 )
      {
        v177 = v194;
        do
        {
          KiCompleteRescheduleContextEntry((struct _KI_RESCHEDULE_CONTEXT_ENTRY *)(v132 + 40 * v176), v177, 0LL, 0LL);
          v176 = (unsigned int)(v176 + 1);
        }
        while ( (unsigned int)v176 < *v80 );
        v13 = v193;
      }
    }
    v137 = v194;
    KiFlushSoftwareInterruptBatch((char *)&v194->DeferredDispatchInterrupts);
LABEL_180:
    if ( v188.Next )
    {
      v138 = 0;
      v188.Next = v188.Next->Next;
      do
      {
        KiDeferredReadySingleThread(v137);
        Next = v188.Next;
        ++v138;
        if ( v188.Next )
        {
          v188.Next = v188.Next->Next;
        }
        if ( (v138 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&v137->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
      KiFlushSoftwareInterruptBatch((char *)&v137->DeferredDispatchInterrupts);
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
    v192 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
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
      v22 = &v192;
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
    v192 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v13 & 1) == 0 )
    {
      v24 = &v192;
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
