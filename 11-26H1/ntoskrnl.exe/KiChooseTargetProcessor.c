/*
 * XREFs of KiChooseTargetProcessor
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeEnumerateNextNodeInSystem
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiFindRankBiasedIdleSmtSet
 *     KiIsIsolationUnitIdleByHandle
 *     KiReduceAffinityToRankListMinimums
 *     KiReduceByEffectiveIdleSmtSet
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSelectCandidateProcessor
 *     KiSelectIdleProcessor
 *     KiTryLocalThreadSchedule
 *     KiUpdateTotalCyclesCurrentThread
 *     memmove
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiChooseTargetProcessor(
        __int64 a1,
        __int64 a2,
        struct _KAFFINITY_EX *a3,
        unsigned __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rax
  struct _KAFFINITY_EX *v6; // r14
  unsigned int v7; // r15d
  __int64 v8; // r10
  unsigned __int8 v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // r13
  int v15; // eax
  unsigned __int64 v16; // rbx
  unsigned __int8 *v17; // rax
  unsigned int v18; // r12d
  unsigned __int64 *v19; // r15
  __int64 v20; // r14
  unsigned __int64 v21; // rdi
  unsigned int v22; // esi
  unsigned __int64 v23; // rcx
  int v24; // edx
  int v25; // r8d
  __int64 result; // rax
  __int64 n; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r13
  __int64 v31; // rbx
  unsigned __int16 v32; // dx
  unsigned __int16 Count; // si
  unsigned __int16 v34; // cx
  __int64 v35; // rax
  int v36; // r12d
  __int64 v37; // rdx
  int v38; // r14d
  __int64 v39; // r8
  __int64 v40; // rax
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rbx
  char v44; // al
  __int64 v45; // rcx
  unsigned __int8 v46; // r10
  __int64 v47; // r9
  unsigned __int8 i; // cl
  unsigned __int8 v49; // r8
  unsigned __int64 v50; // rax
  char v51; // cl
  unsigned __int64 v52; // rax
  int v53; // edx
  __int64 v54; // rax
  unsigned int v55; // ebx
  int v56; // r9d
  int v57; // r15d
  __int64 v58; // r13
  __int64 v59; // rax
  unsigned __int64 v60; // r14
  unsigned __int64 v61; // rsi
  unsigned __int8 *v62; // rdx
  int v63; // ebx
  __int64 v64; // rdi
  unsigned int v65; // r10d
  int v66; // r9d
  char v67; // r8
  char v68; // cl
  __int64 v69; // rdx
  __int64 v70; // r11
  __int64 v71; // rcx
  __int64 v72; // rdi
  __int64 v73; // rax
  __int64 v74; // rax
  unsigned __int8 *v75; // r11
  unsigned int v76; // r10d
  unsigned __int8 *v77; // rax
  __int64 v78; // r9
  __int64 v79; // rcx
  __int64 v80; // r13
  __int64 v81; // r14
  _QWORD *v82; // rsi
  struct _KAFFINITY_EX *v83; // rbx
  __int64 v84; // rax
  unsigned __int64 v85; // rcx
  unsigned __int64 v86; // rdi
  __int64 v87; // rbx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rax
  char v91; // cl
  unsigned __int64 v92; // rax
  int v93; // edx
  __int64 v94; // rax
  __int64 v95; // rax
  unsigned __int16 v96; // bx
  __int64 v97; // rax
  __int64 v98; // rsi
  struct _KAFFINITY_EX *v99; // r12
  __int64 v100; // rax
  __int64 v101; // rdi
  __int64 v102; // rax
  __int64 v103; // rax
  unsigned __int16 ii; // cx
  __int64 v105; // r8
  __int64 v106; // r15
  unsigned __int16 v107; // r8
  unsigned __int16 k; // cx
  __int64 v109; // rbx
  __int64 v110; // rdx
  unsigned int v111; // r11d
  unsigned __int8 *v112; // rdi
  int v113; // ecx
  _QWORD *v114; // rdx
  unsigned int v115; // edi
  unsigned __int64 v116; // rbx
  unsigned __int8 *v117; // rax
  unsigned int v118; // r12d
  __int64 *v119; // r13
  __int64 v120; // r14
  __int64 v121; // rsi
  unsigned int v122; // r15d
  unsigned __int64 v123; // rcx
  int v124; // edx
  unsigned __int64 v125; // rdi
  __int64 v126; // rdx
  __int64 v127; // rdx
  __int64 v128; // rcx
  unsigned __int64 v129; // rsi
  __int64 v130; // rdi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v133; // ecx
  unsigned int v134; // eax
  __int64 kk; // rcx
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // rcx
  unsigned int v139; // esi
  int v140; // r12d
  __int16 v141; // di
  __int64 v142; // rax
  __int64 v143; // rbx
  int v144; // r14d
  int v145; // edx
  unsigned __int8 *v146; // r11
  unsigned int v147; // r9d
  unsigned __int8 *v148; // rax
  __int64 v149; // r10
  __int64 v150; // rcx
  _QWORD *v151; // rcx
  unsigned __int64 v152; // rbx
  unsigned __int8 *v153; // rax
  __int64 v154; // rdx
  unsigned __int64 *v155; // r8
  unsigned __int8 *v156; // rax
  unsigned __int64 *v157; // rcx
  int v158; // eax
  __int64 v159; // r10
  signed __int32 v160; // eax
  signed __int32 v161; // ett
  _BYTE *v162; // rax
  __int64 v163; // rdx
  unsigned __int64 *v164; // r8
  char RankBiasedIdleSmtSet; // al
  int v166; // esi
  const volatile void *v167; // r14
  __int64 v168; // rax
  unsigned __int64 v169; // rbx
  unsigned __int64 v170; // rdi
  __int64 v171; // rbx
  char v172; // al
  __int64 v173; // rcx
  unsigned __int8 v174; // r10
  __int64 v175; // r8
  unsigned __int8 j; // cl
  unsigned __int8 v177; // dl
  char v178; // cl
  unsigned __int64 v179; // rax
  int v180; // edx
  __int64 v181; // rax
  __int64 v182; // rdx
  unsigned int v183; // edi
  __int64 v184; // rcx
  __int64 v185; // rbx
  __int64 v186; // rax
  __int64 v187; // rax
  int v188; // esi
  const volatile void *v189; // r14
  __int64 v190; // rax
  unsigned __int64 v191; // rbx
  unsigned __int64 v192; // rdi
  __int64 v193; // rbx
  char v194; // al
  __int64 v195; // rcx
  __int64 v196; // rdi
  char v197; // cl
  unsigned __int64 v198; // rax
  int v199; // edx
  __int64 v200; // rcx
  __int64 v201; // rax
  unsigned __int16 v202; // r15
  __int64 v203; // rdx
  __int64 v204; // r8
  unsigned int v205; // edi
  __int64 v206; // rcx
  __int64 v207; // rbx
  __int64 v208; // rax
  __int64 v209; // rax
  unsigned int v210; // r13d
  __int64 v211; // rcx
  __int64 v212; // r15
  __int64 v213; // rax
  __int64 v214; // rax
  __int64 v215; // rax
  unsigned __int16 m; // cx
  __int64 v217; // r15
  unsigned int v218; // esi
  __int64 v219; // rdi
  __int64 v220; // rax
  __int64 v221; // rax
  unsigned __int16 jj; // cx
  __int64 v223; // rax
  __int64 v224; // rcx
  char v225; // al
  char v226; // al
  char v227; // al
  __int64 v228; // [rsp+30h] [rbp-D0h] BYREF
  int v229; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v230; // [rsp+40h] [rbp-C0h] BYREF
  int v231; // [rsp+48h] [rbp-B8h] BYREF
  int v232; // [rsp+4Ch] [rbp-B4h]
  int v233; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v234; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v235; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v236; // [rsp+68h] [rbp-98h]
  struct _KAFFINITY_EX *v237; // [rsp+70h] [rbp-90h]
  __int64 v238; // [rsp+78h] [rbp-88h]
  __int64 v239; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v240; // [rsp+88h] [rbp-78h] BYREF
  __int64 v241; // [rsp+90h] [rbp-70h]
  __int64 v242; // [rsp+98h] [rbp-68h]
  __int64 v243; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v244; // [rsp+A8h] [rbp-58h]
  _QWORD *v245; // [rsp+B0h] [rbp-50h]
  __int64 v246; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v247; // [rsp+C0h] [rbp-40h]
  unsigned __int16 v248; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v249; // [rsp+D2h] [rbp-2Eh]
  int v250; // [rsp+D4h] [rbp-2Ch]
  _QWORD v251[33]; // [rsp+D8h] [rbp-28h] BYREF
  struct _KAFFINITY_EX v252; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE Destination[64]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v254[64]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v255[64]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v256[128]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v5 = *(unsigned int *)(a2 + 588);
  v6 = a3;
  v7 = *(_DWORD *)(a2 + 120);
  v8 = a2;
  v9 = a5;
  v10 = a1;
  v240 = a4;
  v11 = KiProcessorBlock[v5];
  LODWORD(v230) = (v7 >> 1) & 1;
  v232 = v230;
  v237 = a3;
  v242 = a2;
  v236 = a1;
  v238 = v11;
  v233 = 0;
  v231 = a5;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_2:
      v12 = *(unsigned int *)(v8 + 536);
      LODWORD(v12) = v12 & 0x7FFFFFFF;
      v13 = KiProcessorBlock[v12];
      v14 = KiTryLocalThreadSchedule(v10, v13, v8, v6, (__int64)&v231);
      if ( v14 )
      {
        goto LABEL_3;
      }
      if ( (KiVelocityFlags & 0x800000) == 0 )
      {
        break;
      }
      memset_0(v251, 0, 0x100uLL);
      v30 = *(_QWORD *)(v11 + 192);
      v31 = *(_QWORD *)(v13 + 192);
      v241 = *(_QWORD *)(v10 + 192);
      v234 = v31;
      v244 = KeNodeBlock[*(unsigned __int16 *)(v30 + 138)];
      v239 = KeNodeBlock[*(unsigned __int16 *)(v31 + 138)];
      v243 = KeNodeBlock[*(unsigned __int16 *)(v241 + 138)];
      v249 = 32;
      memset_0(v251, 0, 0x100uLL);
      v32 = v249;
      Count = v249;
      if ( v6->Count <= v249 )
      {
        Count = v6->Count;
      }
      LOWORD(v229) = Count;
      v34 = 0;
      v248 = Count;
      v250 = 0;
      if ( Count )
      {
        memmove(v251, &v6->8, 8LL * Count);
        v32 = v249;
        v34 = Count;
        Count = v248;
        LOWORD(v229) = v248;
      }
      if ( v34 < v32 )
      {
        do
        {
          v35 = v34++;
          v251[v35] = 0LL;
        }
        while ( v34 < v249 );
        Count = v248;
        LOWORD(v229) = v248;
      }
      v36 = v230;
      if ( v30 == v31 )
      {
        v228 = v13;
        v245 = (_QWORD *)v13;
        v235 = v13;
      }
      else
      {
        v245 = 0LL;
        v235 = 0LL;
        v228 = 0LL;
      }
      v37 = v244;
      v38 = (*(unsigned __int8 *)(v244 + 10) >> 3) & 1;
      if ( v38 > (int)v230 )
      {
        LODWORD(v230) = (*(unsigned __int8 *)(v244 + 10) >> 3) & 1;
        v232 = v38;
      }
      v39 = 0LL;
      while ( 1 )
      {
        if ( v30 )
        {
          memset_0(Destination, 0, sizeof(Destination));
          v40 = *(unsigned __int16 *)(v30 + 136);
          if ( (unsigned __int16)v40 >= v237->Count )
          {
            v41 = 0LL;
          }
          else
          {
            v41 = v237->Bitmap[v40];
          }
          v42 = *(_QWORD *)(v30 + 8);
          v43 = v42 & *(_QWORD *)(v30 + 8LL * (int)v230 + 16) & v41;
          v230 = v43;
          if ( !v43 )
          {
            v39 = 0LL;
            goto LABEL_70;
          }
          if ( (*(_BYTE *)(v30 + 184) & 1) != 0 )
          {
            v44 = v231;
            if ( (_BYTE)v231 )
            {
              RankBiasedIdleSmtSet = KiFindRankBiasedIdleSmtSet(v30, &v230);
              v43 = v230;
              if ( RankBiasedIdleSmtSet )
              {
                goto LABEL_56;
              }
              v44 = v231;
            }
            v45 = *(_QWORD *)(v30 + 24);
            if ( (v45 & v43) != 0 )
            {
              if ( v44 && (unsigned int)__popcnt(v42) < KiPerfIsoEnabled )
              {
                v39 = 0LL;
                goto LABEL_70;
              }
              v43 &= v45;
            }
            else
            {
              if ( v44 )
              {
                v39 = 0LL;
LABEL_70:
                v54 = *(unsigned __int16 *)(v30 + 136);
                v37 = v244;
                if ( Count > (unsigned __int16)v54 )
                {
                  v251[v54] &= ~*(_QWORD *)(v30 + 128);
                  Count = v248;
                  LOWORD(v229) = v248;
                }
                goto LABEL_72;
              }
              v126 = *(_QWORD *)(v236 + 192);
              if ( v126 == v30 )
              {
                v127 = *(_QWORD *)(v126 + 16);
                v129 = v43 & *(_QWORD *)(v236 + 36640) & ~*(_QWORD *)(v236 + 200);
                if ( v129 )
                {
                  v128 = *(_QWORD *)(v236 + 36640) & ~*(_QWORD *)(v236 + 200);
                  if ( (v43 & v127 & v128) == v128 && (*(_BYTE *)(v236 + 14652) & 1) == 0 && !*(_DWORD *)(v236 + 33880) )
                  {
                    v130 = *(_QWORD *)(v236 + 8);
                    if ( !*(_BYTE *)(v236 + 32) )
                    {
                      _disable();
                      KiUpdateTotalCyclesCurrentThread(v236, *(_QWORD *)(v236 + 8), 0LL);
                      CurrentPrcb = KeGetCurrentPrcb();
                      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
                      if ( SchedulerAssist )
                      {
                        _m_prefetchw(SchedulerAssist);
                        v160 = *SchedulerAssist;
                        do
                        {
                          v161 = v160;
                          v160 = _InterlockedCompareExchange(SchedulerAssist, v160 & 0xFFDFFFFF, v160);
                        }
                        while ( v161 != v160 );
                        if ( (v160 & 0x200000) != 0 )
                        {
                          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                        }
                      }
                      _enable();
                    }
                    v133 = *(_DWORD *)(v130 + 80);
                    v134 = *(_DWORD *)(v130 + 84);
                    if ( v133 >= v134 || v134 - v133 < KiShortExecutionCycles )
                    {
                      v43 = v129;
                    }
                  }
                }
                Count = v229;
              }
            }
          }
LABEL_56:
          if ( (*(_BYTE *)(v30 + 184) & 4) != 0 )
          {
            RtlCopyVolatileMemory(Destination, (const volatile void *)(v30 + 576), 0x40uLL);
            v46 = -1;
            v47 = 0LL;
            for ( i = 0; i < 0x40u; ++i )
            {
              if ( ((1LL << i) & v43) != 0 )
              {
                v49 = Destination[i];
                if ( v49 == v46 )
                {
                  v47 |= 1LL << i;
                }
                else if ( v49 < v46 )
                {
                  v46 = Destination[i];
                  v47 = 1LL << i;
                }
              }
            }
            v43 = v47;
          }
          if ( (v43 & *(_QWORD *)(v238 + 200)) != 0 )
          {
            v39 = v238;
LABEL_69:
            if ( v39 )
            {
              break;
            }
            goto LABEL_70;
          }
          if ( v228 && (v43 & v245[25]) != 0 )
          {
            LODWORD(v230) = v36;
            v14 = v228;
            v232 = v36;
            v15 = v36;
            goto LABEL_4;
          }
          v50 = *(_QWORD *)(v238 + 36640) & v43;
          if ( v50 )
          {
            goto LABEL_67;
          }
          if ( v228 )
          {
            v151 = v245 + 4580;
            v50 = v245[4580] & v43;
            if ( v50 )
            {
LABEL_67:
              v43 = v50;
LABEL_68:
              v51 = *(_BYTE *)(v238 + 209);
              _BitScanForward64(&v52, __ROR8__(v43, v51));
              v53 = *(unsigned __int8 *)(v238 + 208) << 6;
              LODWORD(v230) = 0;
              v39 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v52 + v51) & 0x3Fu) + v53)];
              goto LABEL_69;
            }
          }
          else
          {
            v151 = (_QWORD *)(v235 + 36640);
          }
          v50 = *(_QWORD *)(v238 + 36664) & v43;
          if ( !v50 && (!v228 || (v50 = *v151 & v43) == 0) )
          {
            if ( (KiCacheAwareScheduling & 1) == 0 )
            {
              goto LABEL_68;
            }
            v50 = *(_QWORD *)(v238 + 36656) & v43;
            if ( !v50 )
            {
              if ( !v228 )
              {
                goto LABEL_68;
              }
              v50 = v245[4582] & v43;
              if ( !v50 )
              {
                goto LABEL_68;
              }
            }
          }
          goto LABEL_67;
        }
LABEL_72:
        v55 = 0;
        while ( v55 < *(_DWORD *)(v37 + 48) )
        {
          v71 = v55++;
          v72 = *(_QWORD *)(*(_QWORD *)(v37 + 32) + 8 * v71);
          if ( v72 != v30 )
          {
            v73 = *(unsigned __int16 *)(v72 + 136);
            if ( (unsigned __int16)v73 < v237->Count )
            {
              if ( v237->Bitmap[v73] )
              {
                v39 = KiSelectIdleProcessor(v237, v236, v238, v72, 0LL, (char *)&v231);
                if ( v39 )
                {
                  goto LABEL_78;
                }
                v74 = *(unsigned __int16 *)(v72 + 136);
                v37 = v244;
                if ( Count > (unsigned __int16)v74 )
                {
                  v251[v74] &= ~*(_QWORD *)(v72 + 128);
                  Count = v248;
                  v37 = v244;
                  LOWORD(v229) = v248;
                }
              }
            }
          }
        }
        if ( v38 <= v36 )
        {
          break;
        }
        LODWORD(v230) = --v38;
        v232 = v38;
      }
LABEL_78:
      LODWORD(v230) = v36;
      v56 = v36;
      v232 = v36;
      v228 = v39;
      if ( v39 )
      {
        v14 = v39;
        goto LABEL_80;
      }
      v105 = v234;
      if ( v30 == v234 )
      {
        goto LABEL_151;
      }
      v228 = 0LL;
      v166 = (KiVelocityFlags & 0x800000) != 0 && (*(_BYTE *)(v239 + 10) & 8) != 0;
      if ( v166 > v36 )
      {
        LODWORD(v230) = v166;
        v232 = v166;
      }
      v167 = (const volatile void *)(v234 + 576);
      v235 = v234 + 576;
      while ( 2 )
      {
        if ( v105 )
        {
          memset_0(v254, 0, sizeof(v254));
          v105 = v234;
          v168 = *(unsigned __int16 *)(v234 + 136);
          if ( (unsigned __int16)v168 >= v237->Count )
          {
            v169 = 0LL;
          }
          else
          {
            v169 = v237->Bitmap[v168];
          }
          v170 = *(_QWORD *)(v234 + 8);
          v171 = v170 & *(_QWORD *)(v234 + 8LL * (int)v230 + 16) & v169;
          v228 = v171;
          if ( v171 )
          {
            if ( (*(_BYTE *)(v234 + 184) & 1) != 0 )
            {
              v172 = v231;
              if ( !(_BYTE)v231 )
              {
                goto LABEL_293;
              }
              v225 = KiFindRankBiasedIdleSmtSet(v234, &v228);
              v171 = v228;
              v105 = v234;
              if ( !v225 )
              {
                v172 = v231;
LABEL_293:
                v173 = *(_QWORD *)(v105 + 24);
                if ( (v173 & v171) != 0 )
                {
                  if ( v172 && (unsigned int)__popcnt(v170) < KiPerfIsoEnabled )
                  {
                    v228 = 0LL;
                    goto LABEL_308;
                  }
                  v171 &= v173;
                }
                else
                {
                  if ( v172 )
                  {
                    v228 = 0LL;
                    goto LABEL_308;
                  }
                  if ( *(_QWORD *)(v236 + 192) == v105 )
                  {
                    KiReduceByEffectiveIdleSmtSet(v236, &v228);
                    v105 = v234;
                    v171 = v228;
                  }
                }
              }
            }
            if ( (*(_BYTE *)(v105 + 184) & 4) != 0 )
            {
              RtlCopyVolatileMemory(v254, v167, 0x40uLL);
              v174 = -1;
              v175 = 0LL;
              for ( j = 0; j < 0x40u; ++j )
              {
                if ( ((1LL << j) & v171) != 0 )
                {
                  v177 = v254[j];
                  if ( v177 == v174 )
                  {
                    v175 |= 1LL << j;
                  }
                  else if ( v177 < v174 )
                  {
                    v174 = v254[j];
                    v175 = 1LL << j;
                  }
                }
              }
              v167 = (const volatile void *)v235;
              v171 = v175;
              v105 = v234;
            }
            if ( (v171 & *(_QWORD *)(v13 + 200)) != 0 )
            {
              v138 = v13;
            }
            else
            {
              if ( (*(_QWORD *)(v13 + 36640) & v171) != 0 )
              {
                v171 &= *(_QWORD *)(v13 + 36640);
              }
              else if ( (*(_QWORD *)(v13 + 36664) & v171) != 0 )
              {
                v171 &= *(_QWORD *)(v13 + 36664);
              }
              else if ( (KiCacheAwareScheduling & 1) != 0 && (*(_QWORD *)(v13 + 36656) & v171) != 0 )
              {
                v171 &= *(_QWORD *)(v13 + 36656);
              }
              v178 = *(_BYTE *)(v13 + 209);
              _BitScanForward64(&v179, __ROR8__(v171, v178));
              v180 = *(unsigned __int8 *)(v13 + 208) << 6;
              LODWORD(v230) = 0;
              v138 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v179 + v178) & 0x3Fu) + v180)];
            }
            v228 = v138;
            if ( v138 )
            {
              goto LABEL_220;
            }
          }
          else
          {
            v228 = 0LL;
          }
LABEL_308:
          v181 = *(unsigned __int16 *)(v105 + 136);
          if ( (unsigned __int16)v229 > (unsigned __int16)v181 )
          {
            v251[v181] &= ~*(_QWORD *)(v105 + 128);
            LOWORD(v229) = v248;
          }
        }
        v182 = v239;
        v183 = 0;
        while ( v183 < *(_DWORD *)(v182 + 48) )
        {
          v184 = v183++;
          v185 = *(_QWORD *)(*(_QWORD *)(v182 + 32) + 8 * v184);
          if ( v185 != v105 )
          {
            v186 = *(unsigned __int16 *)(v185 + 136);
            if ( (unsigned __int16)v186 < v237->Count )
            {
              if ( v237->Bitmap[v186] )
              {
                v228 = KiSelectIdleProcessor(v237, v236, v238, v185, 0LL, (char *)&v231);
                v138 = v228;
                if ( v228 )
                {
                  goto LABEL_220;
                }
                v187 = *(unsigned __int16 *)(v185 + 136);
                v105 = v234;
                v182 = v239;
                if ( (unsigned __int16)v229 > (unsigned __int16)v187 )
                {
                  v251[v187] &= ~*(_QWORD *)(v185 + 128);
                  LOWORD(v229) = v248;
                }
              }
            }
          }
        }
        if ( v166 > v36 )
        {
          LODWORD(v230) = --v166;
          v232 = v166;
          continue;
        }
        break;
      }
      v138 = v228;
LABEL_220:
      LODWORD(v230) = v36;
      v56 = v36;
      v232 = v36;
      if ( v138 )
      {
        goto LABEL_221;
      }
      v105 = v234;
LABEL_151:
      v106 = v241;
      if ( v241 == v30 || v241 == v105 )
      {
        goto LABEL_152;
      }
      v228 = 0LL;
      v188 = (KiVelocityFlags & 0x800000) != 0 && (*(_BYTE *)(v243 + 10) & 8) != 0;
      if ( v188 > v36 )
      {
        LODWORD(v230) = v188;
        v232 = v188;
      }
      v189 = (const volatile void *)(v241 + 576);
      while ( 2 )
      {
        if ( v106 )
        {
          memset_0(v255, 0, sizeof(v255));
          v190 = *(unsigned __int16 *)(v106 + 136);
          if ( (unsigned __int16)v190 >= v237->Count )
          {
            v191 = 0LL;
          }
          else
          {
            v191 = v237->Bitmap[v190];
          }
          v192 = *(_QWORD *)(v106 + 8);
          v193 = v192 & *(_QWORD *)(v106 + 8LL * (int)v230 + 16) & v191;
          v234 = v193;
          if ( v193 )
          {
            if ( (*(_BYTE *)(v106 + 184) & 1) == 0 )
            {
              goto LABEL_349;
            }
            v194 = v231;
            if ( !(_BYTE)v231 )
            {
              goto LABEL_346;
            }
            v226 = KiFindRankBiasedIdleSmtSet(v106, &v234);
            v193 = v234;
            if ( v226 )
            {
              goto LABEL_349;
            }
            v194 = v231;
LABEL_346:
            v195 = *(_QWORD *)(v106 + 24);
            if ( (v195 & v193) != 0 )
            {
              if ( v194 && (unsigned int)__popcnt(v192) < KiPerfIsoEnabled )
              {
                v228 = 0LL;
                goto LABEL_357;
              }
              v193 &= v195;
LABEL_349:
              v196 = v236;
            }
            else
            {
              if ( v194 )
              {
                v228 = 0LL;
                goto LABEL_357;
              }
              v196 = v236;
              if ( *(_QWORD *)(v236 + 192) == v106 )
              {
                KiReduceByEffectiveIdleSmtSet(v236, &v234);
                v193 = v234;
              }
            }
            if ( (*(_BYTE *)(v106 + 184) & 4) != 0 )
            {
              RtlCopyVolatileMemory(v255, v189, 0x40uLL);
              v193 = KiReduceAffinityToRankListMinimums(v193, (__int64)v255);
            }
            if ( (v193 & *(_QWORD *)(v196 + 200)) != 0 )
            {
              v200 = v196;
            }
            else
            {
              if ( (*(_QWORD *)(v196 + 36640) & v193) != 0 )
              {
                v193 &= *(_QWORD *)(v196 + 36640);
              }
              else if ( (*(_QWORD *)(v196 + 36664) & v193) != 0 )
              {
                v193 &= *(_QWORD *)(v196 + 36664);
              }
              else if ( (KiCacheAwareScheduling & 1) != 0 && (*(_QWORD *)(v196 + 36656) & v193) != 0 )
              {
                v193 &= *(_QWORD *)(v196 + 36656);
              }
              v197 = *(_BYTE *)(v196 + 209);
              _BitScanForward64(&v198, __ROR8__(v193, v197));
              v199 = *(unsigned __int8 *)(v196 + 208) << 6;
              LODWORD(v230) = 0;
              v200 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v198 + v197) & 0x3Fu) + v199)];
            }
            v228 = v200;
            if ( v200 )
            {
              goto LABEL_364;
            }
          }
          else
          {
            v228 = 0LL;
          }
LABEL_357:
          v201 = *(unsigned __int16 *)(v106 + 136);
          v202 = v229;
          v203 = v241;
          if ( (unsigned __int16)v229 > (unsigned __int16)v201 )
          {
            v251[v201] &= ~*(_QWORD *)(v241 + 128);
            v202 = v248;
            LOWORD(v229) = v248;
          }
        }
        else
        {
          v202 = v229;
          v203 = v241;
        }
        v204 = v243;
        v205 = 0;
        while ( v205 < *(_DWORD *)(v204 + 48) )
        {
          v206 = v205++;
          v207 = *(_QWORD *)(*(_QWORD *)(v204 + 32) + 8 * v206);
          if ( v207 != v203 )
          {
            v208 = *(unsigned __int16 *)(v207 + 136);
            if ( (unsigned __int16)v208 < v237->Count )
            {
              if ( v237->Bitmap[v208] )
              {
                v228 = KiSelectIdleProcessor(v237, v236, v238, v207, 0LL, (char *)&v231);
                v200 = v228;
                if ( v228 )
                {
                  goto LABEL_364;
                }
                v209 = *(unsigned __int16 *)(v207 + 136);
                v203 = v241;
                v204 = v243;
                if ( v202 > (unsigned __int16)v209 )
                {
                  v251[v209] &= ~*(_QWORD *)(v207 + 128);
                  v202 = v248;
                  LOWORD(v229) = v248;
                }
              }
            }
          }
        }
        if ( v188 > v36 )
        {
          v106 = v241;
          LODWORD(v230) = --v188;
          v232 = v188;
          continue;
        }
        break;
      }
      v200 = v228;
LABEL_364:
      LODWORD(v230) = v36;
      v56 = v36;
      v232 = v36;
      if ( v200 )
      {
LABEL_221:
        v14 = v228;
        goto LABEL_80;
      }
LABEL_152:
      v107 = v229;
      for ( k = 0; ; ++k )
      {
        if ( k >= (unsigned __int16)v229 )
        {
          goto LABEL_221;
        }
        if ( v251[k] )
        {
          break;
        }
      }
      v139 = *(unsigned __int16 *)(v30 + 138);
      v140 = 0;
      v14 = v228;
      v235 = 0LL;
      v141 = 0;
      do
      {
LABEL_223:
        if ( v141 )
        {
          v145 = v140++;
          if ( v140 == (unsigned __int16)KeNumberNodes )
          {
            v142 = 0xFFFFFFFFLL;
          }
          else
          {
            v142 = *(unsigned int *)(qword_140E2DA50 + 4LL * (v145 + v139 * (unsigned __int16)KeNumberNodes + 1));
          }
        }
        else
        {
          v142 = v139;
          v141 = 1;
        }
        if ( (_DWORD)v142 == -1 )
        {
          goto LABEL_80;
        }
        v143 = KeNodeBlock[v142];
      }
      while ( !v143 || v143 == v244 || v143 == v243 || v143 == v239 );
      v228 = 0LL;
      LODWORD(v230) = v56;
      v144 = (KiVelocityFlags & 0x800000) != 0 && (*(_BYTE *)(v143 + 10) & 8) != 0;
      if ( v144 > v56 )
      {
LABEL_396:
        v232 = v144;
      }
      v210 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v210 >= *(_DWORD *)(v143 + 48) )
          {
            v56 = v230;
            if ( v144 <= (int)v230 )
            {
              goto LABEL_408;
            }
            --v144;
            goto LABEL_396;
          }
          v211 = v210++;
          v212 = *(_QWORD *)(*(_QWORD *)(v143 + 32) + 8 * v211);
          if ( v212 )
          {
            v213 = *(unsigned __int16 *)(v212 + 136);
            if ( (unsigned __int16)v213 < v237->Count )
            {
              if ( v237->Bitmap[v213] )
              {
                break;
              }
            }
          }
        }
        v214 = KiSelectIdleProcessor(v237, v236, v238, v212, 0LL, (char *)&v231);
        v107 = v229;
        v228 = v214;
        if ( v214 )
        {
          break;
        }
        v215 = *(unsigned __int16 *)(v212 + 136);
        if ( (unsigned __int16)v229 > (unsigned __int16)v215 )
        {
          v251[v215] &= ~*(_QWORD *)(v212 + 128);
          v107 = v248;
          LOWORD(v229) = v248;
        }
      }
      v56 = v230;
LABEL_408:
      v14 = v228;
      v232 = v56;
      if ( !v228 )
      {
        for ( m = 0; m < v107; ++m )
        {
          if ( v251[m] )
          {
            goto LABEL_223;
          }
        }
        goto LABEL_81;
      }
LABEL_3:
      v15 = v230;
LABEL_4:
      v235 = v14;
      v16 = v15 ^ (v14 ^ v15) & 0xFFFFFFFFFFFFFFFEuLL;
      v234 = v16;
      if ( !(_DWORD)v230 )
      {
        v19 = &v235;
        v18 = 1;
LABEL_8:
        v20 = 0LL;
        while ( 1 )
        {
          v21 = v19[v20];
          v22 = 0;
LABEL_10:
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 48), 0LL) )
          {
            break;
          }
          v20 = (unsigned int)(v20 + 1);
          if ( (unsigned int)v20 >= v18 )
          {
            goto LABEL_12;
          }
        }
        while ( 1 )
        {
          if ( (++v22 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_30:
              HvlNotifyLongSpinWait(v22);
              goto LABEL_19;
            }
            for ( n = 0LL; (unsigned int)n < (unsigned int)KeNumberProcessors_0; n = (unsigned int)(n + 1) )
            {
              v28 = KiProcessorBlock[n];
              if ( (*(_BYTE *)(v28 + 35) & 1) != 0 )
              {
                v29 = *(_QWORD *)(v28 + 36728);
                if ( !v29 || !*(_BYTE *)(v29 + 65) || !*(_BYTE *)(v29 + 64) )
                {
                  goto LABEL_30;
                }
              }
            }
          }
          _mm_pause();
LABEL_19:
          if ( !*(_QWORD *)(v21 + 48) )
          {
            goto LABEL_10;
          }
        }
      }
      if ( (_DWORD)v230 == 1 )
      {
        v17 = *(unsigned __int8 **)(v14 + 36632);
        v18 = *v17;
        v19 = (unsigned __int64 *)(v17 + 8);
      }
      else
      {
        v19 = 0LL;
        v18 = 0;
      }
      if ( v18 )
      {
        goto LABEL_8;
      }
LABEL_12:
      v23 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
      v235 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
      v24 = v16 & 1;
      if ( (v16 & 1) != 0 )
      {
        v75 = 0LL;
        v76 = 0;
        if ( v24 == 1 )
        {
          v77 = *(unsigned __int8 **)(v23 + 36632);
          v76 = *v77;
          v75 = v77 + 8;
        }
        v25 = 1;
        if ( v76 )
        {
          LOBYTE(v25) = 1;
          v78 = 0LL;
          do
          {
            v79 = *(_QWORD *)&v75[8 * v78];
            v78 = (unsigned int)(v78 + 1);
            v25 = ((*(_BYTE *)(v79 + 35) & 1) == 0) & (unsigned __int8)v25;
          }
          while ( (unsigned int)v78 < v76 );
        }
      }
      else
      {
        v25 = !(*(_BYTE *)(v23 + 35) & 1);
      }
      if ( v25 )
      {
        if ( (*(_BYTE *)(v14 + 35) & 0x10) == 0 )
        {
          result = v240;
          *(_QWORD *)v240 = v16;
          *(_QWORD *)(result + 8) = 1LL;
          return result;
        }
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v234);
        v8 = v242;
        v9 = v231;
        v6 = v237;
        v11 = v238;
        v10 = v236;
      }
      else
      {
        v152 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
        v235 = v152;
        if ( !v24 )
        {
          v155 = &v235;
          LODWORD(v154) = 1;
          goto LABEL_249;
        }
        if ( v24 == 1 )
        {
          v153 = *(unsigned __int8 **)(v152 + 36632);
          LODWORD(v154) = *v153;
          v155 = (unsigned __int64 *)(v153 + 8);
        }
        else
        {
          v155 = 0LL;
          LODWORD(v154) = 0;
        }
        v8 = v242;
        v9 = v231;
        v6 = v237;
        v11 = v238;
        v10 = v236;
        if ( (_DWORD)v154 )
        {
          do
          {
LABEL_249:
            v154 = (unsigned int)(v154 - 1);
            _InterlockedAnd64((volatile signed __int64 *)(v155[v154] + 48), 0LL);
          }
          while ( (_DWORD)v154 );
          v8 = v242;
          v9 = v231;
          v6 = v237;
          v11 = v238;
          v10 = v236;
        }
      }
    }
    memset_0(&v252.8, 0, sizeof(v252.8));
    v80 = *(_QWORD *)(v13 + 192);
    v81 = *(_QWORD *)(v11 + 192);
    *(_QWORD *)&v252.Count = 2097153LL;
    v82 = 0LL;
    memset_0(&v252.8, 0, sizeof(v252.8));
    v83 = v237;
    RtlpCopyAffinityEx(&v252, v252.Size, v237);
    if ( v80 == v81 )
    {
      v82 = (_QWORD *)v13;
    }
    memset_0(v256, 0, 0x40uLL);
    v84 = *(unsigned __int16 *)(v81 + 136);
    if ( (unsigned __int16)v84 >= v83->Count )
    {
      v85 = 0LL;
    }
    else
    {
      v85 = v83->Bitmap[v84];
    }
    v86 = *(_QWORD *)(v81 + 8);
    v87 = v85 & v86 & *(_QWORD *)(v81 + 8LL * (int)v230 + 16);
    v239 = v87;
    if ( !v87 )
    {
      v89 = v238;
      v228 = 0LL;
      goto LABEL_128;
    }
    if ( (*(_BYTE *)(v81 + 184) & 1) != 0 )
    {
      if ( !v9 || (v227 = KiFindRankBiasedIdleSmtSet(v81, &v239), v87 = v239, !v227) )
      {
        v88 = *(_QWORD *)(v81 + 24);
        if ( (v88 & v87) != 0 )
        {
          if ( v9 && (unsigned int)__popcnt(v86) < KiPerfIsoEnabled )
          {
            v89 = v238;
            v228 = 0LL;
            goto LABEL_128;
          }
          v87 &= v88;
        }
        else
        {
          if ( v9 )
          {
            v89 = v238;
            v228 = 0LL;
            goto LABEL_128;
          }
          if ( *(_QWORD *)(v236 + 192) == v81 )
          {
            KiReduceByEffectiveIdleSmtSet(v236, &v239);
            v87 = v239;
          }
        }
      }
    }
    if ( (*(_BYTE *)(v81 + 184) & 4) != 0 )
    {
      RtlCopyVolatileMemory(v256, (const volatile void *)(v81 + 576), 0x40uLL);
      v87 = KiReduceAffinityToRankListMinimums(v87, (__int64)v256);
    }
    v89 = v238;
    if ( (v87 & *(_QWORD *)(v238 + 200)) == 0 )
    {
      if ( v82 && (v87 & v82[25]) != 0 )
      {
        v14 = (__int64)v82;
        goto LABEL_3;
      }
      v90 = *(_QWORD *)(v238 + 36640) & v87;
      if ( !v90 )
      {
        if ( v82 && (v82[4580] & v87) != 0 )
        {
          v87 &= v82[4580];
          goto LABEL_126;
        }
        if ( (*(_QWORD *)(v238 + 36664) & v87) != 0 )
        {
          v87 &= *(_QWORD *)(v238 + 36664);
          goto LABEL_126;
        }
        if ( v82 && (v82[4580] & v87) != 0 )
        {
          v87 &= v82[4580];
          goto LABEL_126;
        }
        if ( (KiCacheAwareScheduling & 1) == 0 )
        {
          goto LABEL_126;
        }
        v90 = *(_QWORD *)(v238 + 36656) & v87;
        if ( !v90 )
        {
          if ( !v82 )
          {
            goto LABEL_126;
          }
          v90 = v82[4582] & v87;
          if ( !v90 )
          {
            goto LABEL_126;
          }
        }
      }
      v87 = v90;
LABEL_126:
      v91 = *(_BYTE *)(v238 + 209);
      _BitScanForward64(&v92, __ROR8__(v87, v91));
      v93 = *(unsigned __int8 *)(v238 + 208) << 6;
      v229 = 0;
      v94 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v92 + v91) & 0x3Fu) + v93)];
      goto LABEL_127;
    }
    v94 = v238;
LABEL_127:
    v228 = v94;
    if ( v94 )
    {
      goto LABEL_221;
    }
LABEL_128:
    v95 = *(unsigned __int16 *)(v81 + 136);
    v96 = v252.Count;
    if ( v252.Count > (unsigned __int16)v95 )
    {
      v252.Bitmap[v95] &= ~*(_QWORD *)(v81 + 128);
      v96 = v252.Count;
    }
    if ( v80 == v81 || (v97 = *(unsigned __int16 *)(v80 + 136), (unsigned __int16)v97 >= v96) )
    {
      v98 = v236;
      v99 = v237;
    }
    else
    {
      v98 = v236;
      v99 = v237;
      if ( v252.Bitmap[v97] )
      {
        v228 = KiSelectIdleProcessor(v237, v236, v89, v80, v13, (char *)&v231);
        if ( v228 )
        {
          goto LABEL_452;
        }
        v57 = v232;
        LODWORD(v230) = v232;
        goto LABEL_135;
      }
    }
    v57 = v230;
LABEL_135:
    v100 = *(unsigned __int16 *)(v80 + 136);
    if ( v96 > (unsigned __int16)v100 )
    {
      v252.Bitmap[v100] &= ~*(_QWORD *)(v80 + 128);
      v96 = v252.Count;
    }
    v101 = *(_QWORD *)(v98 + 192);
    if ( v101 != v81 && v101 != v80 )
    {
      v102 = *(unsigned __int16 *)(v101 + 136);
      if ( (unsigned __int16)v102 < v96 )
      {
        if ( v252.Bitmap[v102] )
        {
          v228 = KiSelectIdleProcessor(v99, v98, v238, v101, v98, (char *)&v231);
          if ( v228 )
          {
LABEL_452:
            LODWORD(v230) = v232;
            goto LABEL_221;
          }
          v57 = v232;
          LODWORD(v230) = v232;
        }
      }
    }
    v103 = *(unsigned __int16 *)(v101 + 136);
    if ( v96 > (unsigned __int16)v103 )
    {
      v252.Bitmap[v103] &= ~*(_QWORD *)(v101 + 128);
      v96 = v252.Count;
    }
    for ( ii = 0; ii < v96; ++ii )
    {
      if ( v252.Bitmap[ii] )
      {
        v235 = 0LL;
        v246 = 0LL;
        LOWORD(v246) = *(_WORD *)(v81 + 138);
        v247 = 0LL;
        KeEnumerateNextNodeInSystem((unsigned __int16 *)&v246, (__int64 *)&v235);
        v217 = v235;
        v218 = 0;
        v247 = v235;
        do
        {
LABEL_415:
          v235 = 0LL;
          v219 = 0LL;
          while ( v218 >= *(_DWORD *)(v217 + 48) )
          {
            if ( (int)KeEnumerateNextNodeInSystem((unsigned __int16 *)&v246, (__int64 *)&v235) < 0 )
            {
              v218 = DWORD2(v247);
              v217 = v247;
              goto LABEL_419;
            }
            v217 = v235;
            v247 = v235;
            v218 = 0;
          }
          v223 = *(_QWORD *)(v217 + 32);
          v224 = v218++;
          DWORD2(v247) = v218;
          v219 = *(_QWORD *)(v223 + 8 * v224);
LABEL_419:
          if ( !v219 )
          {
            LODWORD(v230) = v232;
            v14 = v228;
LABEL_80:
            if ( v14 )
            {
              goto LABEL_3;
            }
LABEL_81:
            v57 = v230;
            goto LABEL_82;
          }
        }
        while ( v219 == v81 || v219 == v80 || v219 == *(_QWORD *)(v236 + 192) );
        v220 = KiSelectIdleProcessor(v99, v236, v238, v219, 0LL, (char *)&v231);
        v228 = v220;
        if ( v220 )
        {
          v14 = v220;
          v15 = v232;
          LODWORD(v230) = v232;
          goto LABEL_4;
        }
        v221 = *(unsigned __int16 *)(v219 + 136);
        if ( v96 > (unsigned __int16)v221 )
        {
          v252.Bitmap[v221] &= ~*(_QWORD *)(v219 + 128);
          v96 = v252.Count;
        }
        for ( jj = 0; jj < v96; ++jj )
        {
          if ( v252.Bitmap[jj] )
          {
            goto LABEL_415;
          }
        }
        v57 = v232;
        LODWORD(v230) = v232;
        break;
      }
    }
LABEL_82:
    v58 = v238;
    v59 = *(unsigned __int8 *)(v238 + 208);
    if ( (unsigned __int16)v59 >= v237->Count )
    {
      v60 = 0LL;
    }
    else
    {
      v60 = v237->Bitmap[v59];
    }
    v61 = v60 & *(_QWORD *)(v238 + 36608);
    v235 = v60;
    if ( ((v61 - 1) & v61) == 0 )
    {
      goto LABEL_96;
    }
    v62 = *(unsigned __int8 **)(v238 + 36616);
    v63 = v62[704];
    v64 = v62[705];
    RtlCopyVolatileMemory(&v256[v64 + 64], v62 + 576, v62[704]);
    v65 = v64 + v63;
    v66 = -1;
    v67 = *(_BYTE *)(v242 + 195);
    if ( (KiHeteroSchedulerOptionsMask & 2) != 0 && (KiHeteroSchedulerOptions & 2) == 0 )
    {
      goto LABEL_95;
    }
    v68 = *(_BYTE *)(v242 + 516);
    if ( (unsigned __int8)(v68 - 5) > 1u && v68 != 2 && (v68 != 1 || KiDisableMediumQosGrouping) )
    {
      goto LABEL_95;
    }
    if ( !KeHeteroSystemQos )
    {
      goto LABEL_95;
    }
    v109 = *(_QWORD *)(*(_QWORD *)(v58 + 192) + 328LL);
    if ( (v109 & v61) == 0 )
    {
      goto LABEL_95;
    }
    if ( (unsigned int)v64 >= v65 )
    {
      goto LABEL_96;
    }
    v110 = __ROL8__(1LL, v64);
    v111 = v64;
    do
    {
      if ( (v109 & v110 & v61) != 0 && (v256[v111 + 64] & 0x7F) < v67 )
      {
        v66 = v111;
        v67 = v256[v111 + 64] & 0x7F;
      }
      ++v111;
      v110 = __ROL8__(v110, 1);
    }
    while ( v111 < v65 );
    if ( v66 < 0 )
    {
LABEL_95:
      if ( (unsigned int)v64 >= v65 )
      {
        goto LABEL_96;
      }
      v69 = __ROL8__(1LL, v64);
      do
      {
        if ( (v69 & v61) != 0 && (v256[(unsigned int)v64 + 64] & 0x7F) < v67 )
        {
          v66 = v64;
          v67 = v256[(unsigned int)v64 + 64] & 0x7F;
        }
        LODWORD(v64) = v64 + 1;
        v69 = __ROL8__(v69, 1);
      }
      while ( (unsigned int)v64 < v65 );
      if ( v66 < 0 )
      {
LABEL_96:
        v239 = v58;
        v70 = v58;
        goto LABEL_167;
      }
    }
    v70 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int8 *)(v58 + 208) + v66)];
    v239 = v70;
LABEL_167:
    v112 = *(unsigned __int8 **)(v70 + 56);
    v113 = v57;
    v114 = *(_QWORD **)(v70 + 192);
    v245 = v114;
    v243 = v70;
    v115 = *v112;
    if ( v57 < (int)(v115 >> 7) )
    {
      v113 = v115 >> 7;
    }
    v116 = v113 ^ (v70 ^ v113) & 0xFFFFFFFFFFFFFFFEuLL;
    v234 = v116;
    if ( !v113 )
    {
      v119 = &v243;
      v118 = 1;
LABEL_173:
      v120 = 0LL;
      while ( 1 )
      {
        v121 = v119[v120];
        v122 = 0;
LABEL_175:
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v121 + 48), 0LL) )
        {
          break;
        }
        v120 = (unsigned int)(v120 + 1);
        if ( (unsigned int)v120 >= v118 )
        {
          v70 = v239;
          v114 = v245;
          v60 = v235;
          v57 = v230;
          goto LABEL_178;
        }
      }
      while ( 1 )
      {
        if ( (++v122 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
          {
LABEL_214:
            HvlNotifyLongSpinWait(v122);
            goto LABEL_203;
          }
          for ( kk = 0LL; (unsigned int)kk < (unsigned int)KeNumberProcessors_0; kk = (unsigned int)(kk + 1) )
          {
            v136 = KiProcessorBlock[kk];
            if ( (*(_BYTE *)(v136 + 35) & 1) != 0 )
            {
              v137 = *(_QWORD *)(v136 + 36728);
              if ( !v137 || !*(_BYTE *)(v137 + 65) || !*(_BYTE *)(v137 + 64) )
              {
                goto LABEL_214;
              }
            }
          }
        }
        _mm_pause();
LABEL_203:
        if ( !*(_QWORD *)(v121 + 48) )
        {
          goto LABEL_175;
        }
      }
    }
    if ( v113 == 1 )
    {
      v117 = *(unsigned __int8 **)(v70 + 36632);
      v118 = *v117;
      v119 = (__int64 *)(v117 + 8);
    }
    else
    {
      v119 = 0LL;
      v118 = 0;
    }
    if ( v118 )
    {
      goto LABEL_173;
    }
LABEL_178:
    if ( (unsigned __int8)v115 >> 7 != **(_BYTE **)(v70 + 56) >> 7 )
    {
      KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v70, v57, &v234);
      v70 = v239;
      v114 = v245;
      v116 = v234;
    }
    if ( a5 )
    {
      result = KiIsIsolationUnitIdleByHandle((int *)&v234);
      goto LABEL_187;
    }
    if ( (v114[1] & v114[v57 + 2] & v60) == 0 )
    {
      break;
    }
    v235 = v116 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v116 & 1) != 0 )
    {
      v162 = *(_BYTE **)((v116 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      LODWORD(v163) = (unsigned __int8)*v162;
      v164 = (unsigned __int64 *)(v162 + 8);
      v8 = v242;
      v9 = v231;
      v6 = v237;
      v11 = v238;
      v10 = v236;
      if ( !*v162 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      v164 = &v235;
      LODWORD(v163) = 1;
    }
    do
    {
      v163 = (unsigned int)(v163 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v164[v163] + 48), 0LL);
    }
    while ( (_DWORD)v163 );
    v8 = v242;
    v9 = v231;
    v6 = v237;
    v11 = v238;
    v10 = v236;
  }
  if ( (*(_BYTE *)(v70 + 35) & 0x10) == 0 )
  {
    v123 = v116 & 0xFFFFFFFFFFFFFFFEuLL;
    v235 = v116 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v116 & 1) != 0 )
    {
      v146 = 0LL;
      v147 = 0;
      if ( (v116 & 1) == 1 )
      {
        v148 = *(unsigned __int8 **)(v123 + 36632);
        v147 = *v148;
        v146 = v148 + 8;
      }
      v124 = 1;
      if ( v147 )
      {
        LOBYTE(v124) = 1;
        v149 = 0LL;
        do
        {
          v150 = *(_QWORD *)&v146[8 * v149];
          v149 = (unsigned int)(v149 + 1);
          v124 = ((*(_BYTE *)(v150 + 35) & 1) == 0) & (unsigned __int8)v124;
        }
        while ( (unsigned int)v149 < v147 );
      }
      v70 = v239;
    }
    else
    {
      v124 = !(*(_BYTE *)(v123 + 35) & 1);
    }
    if ( v124 )
    {
      v240 = (unsigned __int64)&v240;
      __fastfail(0x21u);
    }
  }
  result = 0LL;
LABEL_187:
  v125 = v240;
  *(_DWORD *)(v240 + 8) = result;
  if ( (*(_BYTE *)(v70 + 35) & 0x10) != 0 )
  {
    v240 = v116 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v116 & 1) != 0 )
    {
      v156 = *(unsigned __int8 **)((v116 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
      v157 = (unsigned __int64 *)(v156 + 8);
      v158 = *v156;
      if ( !v158 )
      {
LABEL_268:
        v234 = 0LL;
        KiSelectCandidateProcessor(v70, v242, -1LL, v57, &v234);
        result = KiIsIsolationUnitIdleByHandle((int *)&v234);
        v116 = v234;
        *(_DWORD *)(v125 + 8) = result != 0;
        goto LABEL_188;
      }
    }
    else
    {
      v157 = &v240;
      v158 = 1;
    }
    do
    {
      v159 = (unsigned int)(v158 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v157[v159] + 48), 0LL);
      --v158;
    }
    while ( (_DWORD)v159 );
    goto LABEL_268;
  }
LABEL_188:
  *(_QWORD *)v125 = v116;
  *(_DWORD *)(v125 + 12) = 0;
  return result;
}
