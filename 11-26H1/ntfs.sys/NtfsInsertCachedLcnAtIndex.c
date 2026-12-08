/*
 * XREFs of NtfsInsertCachedLcnAtIndex
 * Callers:
 *     NtfsInsertCachedLcn
 *     NtfsRemoveCachedLcn
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0iqq_EtwWriteTransfer
 *     McTemplateU0iqqddd_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsCompactCachedRuns
 *     NtfsDeleteCachedLcnAtIndex
 *     NtfsGetCachedBinIndex
 *     NtfsGetMaxLengthForCachedBin
 *     NtfsGrowCachedRuns
 *     NtfsPositionCachedLcnByLength
 *     NtfsShrinkDelWindow
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsInsertCachedLcnAtIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 *v5; // rax
  int v6; // r12d
  __int64 v8; // rsi
  unsigned __int16 v11; // r14
  unsigned __int16 v12; // di
  unsigned __int16 v13; // di
  __int16 v14; // r9
  char v15; // r10
  __int64 v16; // r8
  unsigned __int16 *v17; // rsi
  unsigned __int16 v18; // r13
  unsigned __int16 v19; // bp
  unsigned __int16 v20; // dx
  unsigned int v21; // ecx
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // edx
  unsigned __int16 *v26; // r9
  __int16 v27; // r10
  char v28; // r11
  __int64 v29; // r9
  unsigned __int16 *v30; // rax
  unsigned __int16 v31; // r8
  unsigned __int16 v32; // dx
  unsigned int v33; // ecx
  int v34; // ebp
  int v35; // r8d
  __int64 v36; // rdx
  unsigned __int16 v37; // si
  unsigned __int16 v38; // si
  __int64 v39; // rcx
  __int64 v40; // r12
  unsigned int v41; // r13d
  unsigned int v42; // edi
  unsigned __int16 v43; // r8
  __int64 v44; // rax
  int v45; // edx
  unsigned __int16 *v46; // r9
  __int64 v47; // rcx
  unsigned __int16 *v48; // r14
  __int64 v49; // r15
  unsigned __int16 v50; // bp
  unsigned __int16 m; // si
  __int64 v52; // r9
  __int64 v53; // r10
  char v54; // si
  unsigned __int16 v55; // r8
  unsigned __int16 v56; // dx
  __int64 v57; // rax
  unsigned __int16 v58; // cx
  int v59; // r11d
  unsigned __int16 *v60; // r8
  int v61; // r10d
  unsigned __int16 CachedBinIndex; // r11
  unsigned __int16 v63; // cx
  unsigned __int16 v64; // dx
  __int16 v65; // r8
  unsigned __int16 v66; // r10
  __int64 v67; // r9
  __int64 v68; // rdx
  int v69; // edx
  unsigned __int16 i; // r8
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rdi
  int v74; // ecx
  unsigned __int16 v75; // dx
  unsigned __int16 *v76; // r14
  unsigned __int16 v77; // si
  unsigned __int16 v78; // r13
  unsigned __int16 v79; // di
  __int64 v80; // r11
  __int64 v81; // r9
  unsigned __int16 v82; // r8
  char v83; // di
  unsigned __int16 v84; // dx
  unsigned int v85; // ecx
  int v86; // r10d
  unsigned __int16 *v87; // r8
  int v88; // r9d
  __int64 v89; // rax
  __int64 v90; // r15
  unsigned __int16 v91; // di
  __int64 v92; // r14
  __int64 v93; // rdx
  unsigned int v94; // esi
  __int64 v95; // r9
  char v96; // r8
  unsigned int v97; // r9d
  __int64 v99; // rdx
  __int64 v100; // r10
  unsigned int v101; // edi
  _DWORD *v102; // rcx
  unsigned __int16 v103; // ax
  __int16 v104; // ax
  unsigned __int16 v106; // si
  __int64 v107; // rdi
  __int64 v108; // r15
  unsigned int v109; // r9d
  unsigned __int16 v110; // r8
  unsigned int v111; // edx
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // edx
  unsigned __int16 *v116; // r9
  unsigned __int16 *v117; // r14
  unsigned __int16 v118; // di
  unsigned __int16 v119; // si
  __int64 v120; // rcx
  __int64 v121; // r9
  __int64 v122; // r10
  unsigned __int16 v123; // r8
  char v124; // bp
  unsigned __int16 v125; // dx
  unsigned int v126; // ecx
  unsigned __int16 *v127; // r8
  int v128; // r10d
  __int64 v129; // rcx
  int v130; // ecx
  __int64 v131; // r8
  __int64 v132; // rax
  int v133; // edx
  __int64 v134; // r8
  int v135; // edx
  __int64 v136; // rcx
  __int64 v137; // r8
  __int64 v138; // r8
  int v139; // edx
  __int64 v140; // rcx
  __int64 v141; // r8
  _WORD *v142; // r8
  int v143; // eax
  int v144; // ecx
  __int64 v145; // rdx
  int v146; // edx
  unsigned __int16 *v147; // r9
  _WORD *v148; // r14
  unsigned __int16 k; // di
  __int64 v150; // r9
  __int64 v151; // r10
  unsigned __int16 v152; // r8
  char v153; // di
  unsigned int v154; // ecx
  int v155; // r10d
  _WORD *v156; // rdx
  int v157; // eax
  _WORD *v158; // r8
  int v159; // eax
  _WORD *v160; // r8
  int v161; // eax
  unsigned __int16 *v162; // r14
  unsigned __int16 v163; // si
  unsigned __int16 v164; // r15
  unsigned __int16 j; // di
  __int64 v166; // r9
  __int64 v167; // r10
  unsigned __int16 v168; // r8
  char v169; // di
  unsigned __int16 v170; // dx
  unsigned int v171; // ecx
  int v172; // r11d
  unsigned __int16 *v173; // r8
  int v174; // r10d
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rax
  unsigned __int16 v178; // bp
  __int64 v179; // rcx
  __int64 v180; // rdx
  __int64 v181; // r8
  __int64 v182; // rcx
  __int64 v183; // r8
  int v184; // edx
  __int64 v185; // rcx
  __int64 v186; // r8
  __int64 v187; // r8
  int v188; // edx
  __int64 v189; // rcx
  __int64 v190; // r8
  _WORD *v191; // r8
  int v192; // eax
  _WORD *v193; // r8
  int v194; // eax
  int v195; // ecx
  _WORD *v196; // r8
  int v197; // eax
  int v198; // edx
  int v199; // r8d
  int v200; // r8d
  int v201; // r8d
  int v202; // r8d
  unsigned __int16 v203; // r8
  __int64 MaxLengthForCachedBin; // rsi
  __int64 v205; // rdx
  __int64 v206; // rsi
  __int64 v207; // r8
  unsigned __int16 v208; // ax
  __int64 v209; // r9
  unsigned __int16 v210; // [rsp+40h] [rbp-68h]
  __int64 v211; // [rsp+48h] [rbp-60h]
  _QWORD v212[11]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 v214; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v215; // [rsp+C0h] [rbp+18h]
  __int64 v216; // [rsp+C8h] [rbp+20h]

  v216 = a4;
  v215 = a3;
  v5 = *(__int64 **)a2;
  v6 = 0;
  v212[0] = a3;
  v8 = a3;
  v214 = 0;
  v11 = 0;
  v211 = *v5;
  v12 = 0;
  if ( *(_WORD *)(a2 + 62) == *(_WORD *)(a2 + 60) && !*(_WORD *)(a2 + 66) && !NtfsGrowCachedRuns(a1, a2) )
  {
    if ( !*(_WORD *)(a2 + 62) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x44363u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    CachedBinIndex = NtfsGetCachedBinIndex(a1, **(_QWORD **)a2, *(_WORD *)(a2 + 68), a4);
    v63 = 0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0LL;
    while ( v63 < CachedBinIndex )
    {
      if ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * v64) > *(_WORD *)(a2 + 58) )
      {
        v203 = *(_WORD *)(a2 + 68);
        if ( v66 )
        {
          LOWORD(v67) = v67 - 1;
          MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(a1, v64, v203, v67);
          NtfsGetMaxLengthForCachedBin(a1, v205, *(_WORD *)(a2 + 68), v12);
          v206 = MaxLengthForCachedBin + 1;
          if ( !v206 )
          {
            return 0;
          }
        }
        else
        {
          v206 = 1LL;
          NtfsGetMaxLengthForCachedBin(a1, v64, v203, v12);
        }
        NtfsPositionCachedLcnByLength(a2, v206, 0LL, 0LL, 1, &v214);
        NtfsDeleteCachedLcnAtIndex(a1, a2, *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v214), v214);
        v8 = v215;
        goto LABEL_2;
      }
      v12 = v65 + 1;
      v214 = v12;
      v63 = v65 + 1;
      v64 = ++v65;
      v66 = v12;
      v67 = v12;
    }
    return 0;
  }
LABEL_2:
  if ( !(unsigned __int8)NtfsPositionCachedLcnByLength(a2, a4, v212, 0LL, 1, &v214) )
  {
    v13 = v214;
LABEL_4:
    v214 = v13;
    goto LABEL_5;
  }
  v13 = v214;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v214)) < v8 )
  {
    v13 = v214 + 1;
    goto LABEL_4;
  }
LABEL_5:
  if ( v13 == 0xFFFF )
  {
    return 0;
  }
  v14 = *(_WORD *)(a2 + 64);
  v15 = 0;
  v16 = *(_QWORD *)(a2 + 32);
  v17 = 0LL;
  v210 = v13;
  v18 = v13;
  if ( v14 )
  {
    v19 = a5;
    v20 = v14 - 1;
    v210 = v13;
    v11 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v21 = (v20 + (unsigned int)v11) >> 1;
        if ( a5 >= *(_WORD *)(v16 + 4LL * (unsigned __int16)v21) )
        {
          break;
        }
        if ( v11 == v20 )
        {
          goto LABEL_15;
        }
        v20 = (v20 + (unsigned int)v11) >> 1;
      }
      if ( a5 <= *(_WORD *)(v16 + 4LL * (unsigned __int16)v21 + 2) )
      {
        break;
      }
      v11 = v21 + 1;
      if ( (unsigned __int16)(v21 + 1) > v20 )
      {
        goto LABEL_15;
      }
    }
    v15 = 1;
    v11 = (v20 + (unsigned int)v11) >> 1;
LABEL_15:
    if ( v11 == v14 )
    {
      v11 = v14 - 1;
    }
    else if ( v11 )
    {
      if ( !v15 )
      {
        v156 = (_WORD *)(v16 + 4LL * v11);
        v157 = (unsigned __int16)*(v156 - 1);
        if ( a5 <= (unsigned __int16)v157 || (unsigned __int16)(*v156 - a5) > a5 - v157 )
        {
          --v11;
        }
      }
    }
    v17 = (unsigned __int16 *)(v16 + 4LL * v11);
  }
  else
  {
    v19 = a5;
  }
  v22 = *v17;
  if ( (unsigned __int16)v22 > v19 )
  {
    v68 = *(_QWORD *)(a2 + 8) + 24LL * v19;
    memmove((void *)(v68 + 24), (const void *)v68, 24 * (v22 - v19));
    v69 = *v17;
    for ( i = v19 + 1; i < (unsigned int)(v69 + 1); v69 = *v17 )
    {
      v71 = i++;
      v72 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24 * v71 + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v72);
    }
    v73 = *(unsigned __int16 *)(a2 + 62);
    if ( (_WORD)v69 == (_WORD)v73 )
    {
      if ( (unsigned __int16)v73 >= *(_WORD *)(a2 + 60) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      }
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v73) = -1;
      ++*(_WORD *)(a2 + 62);
    }
    v26 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 4LL * v11);
    v74 = *v26;
    if ( v26[1] == v74 )
    {
LABEL_172:
      v130 = *(unsigned __int16 *)(a2 + 64);
      if ( v11 >= v130 - 1 )
      {
LABEL_175:
        --*(_WORD *)(a2 + 64);
        goto LABEL_26;
      }
      v131 = v130 - v11 - 1;
LABEL_174:
      memmove(v26, v26 + 2, 4 * v131);
      goto LABEL_175;
    }
    goto LABEL_83;
  }
  v23 = v17[1];
  if ( (_DWORD)v23 + 1 == v19 )
  {
    v132 = *(_QWORD *)(a2 + 32);
    v25 = *(unsigned __int16 *)(v132 + 4LL * v11 + 2);
    v26 = (unsigned __int16 *)(v132 + 4LL * v11);
    LODWORD(v132) = *v26;
    a5 = v19 - 1;
    if ( v25 != (_DWORD)v132 )
    {
      goto LABEL_25;
    }
    goto LABEL_177;
  }
  if ( (int)v23 + 1 < (unsigned int)v19 )
  {
    v175 = v17[1];
    v176 = 3 * v23;
    v177 = *(_QWORD *)(a2 + 8);
    v178 = v19 - 1;
    a5 = v178;
    memmove((void *)(v177 + 8 * v176), (const void *)(v177 + 8 * v176 + 24), 24 * (v178 - v175));
    v179 = v17[1];
    if ( (unsigned __int16)v179 < v178 )
    {
      v180 = 24 * v179;
      v181 = (unsigned __int16)(v178 - v179);
      do
      {
        v180 += 24LL;
        v182 = *(unsigned __int16 *)(v180 + *(_QWORD *)(a2 + 8) - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v182);
        --v181;
      }
      while ( v181 );
    }
LABEL_24:
    v24 = *(_QWORD *)(a2 + 32);
    v25 = *(unsigned __int16 *)(v24 + 4LL * v11 + 2);
    v26 = (unsigned __int16 *)(v24 + 4LL * v11);
    if ( v25 != *v26 )
    {
LABEL_25:
      v26[1] = v25 - 1;
      goto LABEL_26;
    }
    goto LABEL_172;
  }
  if ( (_WORD)v22 == v19 )
  {
    v26 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 4LL * v11);
    v74 = *v26;
    if ( v26[1] == v74 )
    {
LABEL_177:
      v133 = *(unsigned __int16 *)(a2 + 64);
      if ( v11 >= v133 - 1 )
      {
        goto LABEL_175;
      }
      v131 = v133 - v11 - 1;
      goto LABEL_174;
    }
LABEL_83:
    *v26 = v74 + 1;
    goto LABEL_26;
  }
  if ( (_WORD)v23 == v19 )
  {
    goto LABEL_24;
  }
  a5 = v17[1];
  NtfsShrinkDelWindow(a2, 0, 1, v11, 1u);
LABEL_26:
  v27 = *(_WORD *)(a2 + 66);
  v28 = 0;
  v29 = *(_QWORD *)(a2 + 40);
  v30 = 0LL;
  if ( v27 )
  {
    v31 = v27 - 1;
    v32 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v33 = (v31 + (unsigned int)v32) >> 1;
        if ( v18 >= *(_WORD *)(v29 + 4LL * (unsigned __int16)v33) )
        {
          break;
        }
        if ( v32 == v31 )
        {
          goto LABEL_35;
        }
        v31 = (v31 + (unsigned int)v32) >> 1;
      }
      if ( v18 <= *(_WORD *)(v29 + 4LL * (unsigned __int16)v33 + 2) )
      {
        break;
      }
      v32 = v33 + 1;
      if ( (unsigned __int16)(v33 + 1) > v31 )
      {
        goto LABEL_35;
      }
    }
    v28 = 1;
    v32 = (v31 + (unsigned int)v32) >> 1;
LABEL_35:
    if ( v32 == v27 )
    {
      v32 = v27 - 1;
    }
    else if ( v32 )
    {
      if ( !v28 )
      {
        v158 = (_WORD *)(v29 + 4LL * v32);
        v159 = (unsigned __int16)*(v158 - 1);
        if ( v18 <= (unsigned __int16)v159 || (unsigned __int16)(*v158 - v18) > v18 - v159 )
        {
          --v32;
        }
      }
    }
    v11 = v32;
    v30 = (unsigned __int16 *)(v29 + 4LL * v32);
  }
  v34 = *v30;
  v35 = v30[1];
  v36 = (unsigned __int16)(v35 - v34);
  v37 = v36 + 1;
  if ( (unsigned __int16)v34 > v18 )
  {
    if ( v37 > 4u )
    {
      LODWORD(v36) = ((unsigned int)v37 + 1) / 3;
    }
    v106 = v37 - v36;
    v107 = (unsigned __int16)(v34 - v18);
    v108 = (unsigned __int16)(v106 + v18);
    memmove((void *)(*(_QWORD *)(a2 + 16) + 2 * v108), (const void *)(*(_QWORD *)(a2 + 16) + 2LL * v18), 2 * v107);
    v109 = v107 + v108;
    v110 = v106 + v18;
    if ( (unsigned int)v108 < (int)v107 + (int)v108 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v110) + 16) = v110;
        ++v110;
      }
      while ( v110 < v109 );
    }
    v111 = *(unsigned __int16 *)(a2 + 62);
    if ( v111 < v109 )
    {
      do
      {
        v112 = (unsigned __int16)v111;
        LOWORD(v111) = v111 + 1;
        v113 = 3 * v112;
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v113 + 8) = 0LL;
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v113 + 16) = -1;
      }
      while ( (unsigned __int16)v111 < v109 );
    }
    if ( (unsigned __int16)v111 > *(_WORD *)(a2 + 62) )
    {
      *(_WORD *)(a2 + 62) = v111;
    }
    v114 = *(_QWORD *)(a2 + 40);
    v115 = *(unsigned __int16 *)(v114 + 4LL * v11);
    v116 = (unsigned __int16 *)(v114 + 4LL * v11);
    if ( v116[1] - v115 + 1 == v106 )
    {
      v195 = *(unsigned __int16 *)(a2 + 66);
      if ( v11 < v195 - 1 )
      {
        memmove(v116, v116 + 2, 4LL * (v195 - v11 - 1));
      }
      --*(_WORD *)(a2 + 66);
    }
    else
    {
      *v116 = v106 + v115;
    }
    if ( v106 >= 3u )
    {
      v117 = *(unsigned __int16 **)(a2 + 40);
      v118 = v18;
      v214 = v18 + (v106 >> 1);
      v119 = v214 - 1;
      if ( v18 <= (unsigned __int16)(v214 - 1) )
      {
        do
        {
          if ( v118 >= *(_WORD *)(a2 + 60) )
          {
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
          }
          v120 = v118++;
          *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v120) = -1;
        }
        while ( v118 <= v119 );
      }
      while ( 1 )
      {
        v121 = *(unsigned __int16 *)(a2 + 66);
        if ( !(_WORD)v121 )
        {
          goto LABEL_238;
        }
        v122 = *(_QWORD *)(a2 + 40);
        v123 = v121 - 1;
        v124 = 0;
        v125 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v126 = (v123 + (unsigned int)v125) >> 1;
            if ( v119 >= *(_WORD *)(v122 + 4LL * (unsigned __int16)v126) )
            {
              break;
            }
            if ( v125 == v123 )
            {
              goto LABEL_163;
            }
            v123 = (v123 + (unsigned int)v125) >> 1;
          }
          if ( v119 <= *(_WORD *)(v122 + 4LL * (unsigned __int16)v126 + 2) )
          {
            break;
          }
          v125 = v126 + 1;
          if ( (unsigned __int16)(v126 + 1) > v123 )
          {
            goto LABEL_163;
          }
        }
        v124 = 1;
        v125 = (v123 + (unsigned int)v125) >> 1;
LABEL_163:
        if ( v125 == (_WORD)v121 )
        {
          v125 = v121 - 1;
        }
        else if ( v125 )
        {
          if ( !v124 )
          {
            v193 = (_WORD *)(v122 + 4LL * v125);
            v194 = (unsigned __int16)*(v193 - 1);
            if ( v18 <= (unsigned __int16)v194 || (unsigned __int16)(*v193 - v119) > v18 - v194 )
            {
              --v125;
            }
          }
        }
        v127 = (unsigned __int16 *)(v122 + 4LL * v125);
        v128 = v127[1];
        if ( v128 == v18 - 1 )
        {
          break;
        }
        v129 = (unsigned int)v119 + 1;
        if ( *v127 == (_DWORD)v129 )
        {
          *v127 = v18;
          if ( v125 && *(v127 - 1) == v18 - 1 )
          {
            *(v127 - 1) = v128;
            v202 = *(unsigned __int16 *)(a2 + 66);
            if ( v125 < v202 - 1 )
            {
              v190 = v202 - v125 - 1;
              v189 = *(_QWORD *)(a2 + 40) + 4LL * v125;
LABEL_283:
              memmove((void *)v189, (const void *)(v189 + 4), 4 * v190);
            }
            goto LABEL_284;
          }
          goto LABEL_239;
        }
        if ( (unsigned __int16)v128 < v18 )
        {
          ++v125;
        }
        if ( (_DWORD)v121 != 64 )
        {
          v117 += 2 * v125;
          if ( v125 < (unsigned __int16)v121 )
          {
            memmove(v117 + 2, v117, 4 * (v121 - v125));
          }
LABEL_238:
          *v117 = v18;
          v117[1] = v119;
          ++*(_WORD *)(a2 + 66);
          goto LABEL_239;
        }
        NtfsCompactCachedRuns(v129, a2, v18, v119, 0);
      }
      v127[1] = v119;
      if ( v125 < *(unsigned __int16 *)(a2 + 66) - 1 && v127[2] == v119 + 1 )
      {
        v127[1] = v127[3];
        v187 = (unsigned __int16)(v125 + 1);
        v188 = *(unsigned __int16 *)(a2 + 66);
        if ( (int)v187 < v188 - 1 )
        {
          v189 = *(_QWORD *)(a2 + 40) + 4 * v187;
          v190 = v188 - (int)v187 - 1;
          goto LABEL_283;
        }
LABEL_284:
        --*(_WORD *)(a2 + 66);
      }
    }
LABEL_239:
    v47 = v214;
    if ( (unsigned int)v214 + 1 < (unsigned int)v108 )
    {
      v162 = *(unsigned __int16 **)(a2 + 40);
      v163 = v214 + 1;
      v164 = v108 - 1;
      for ( j = v214 + 1; j <= v164; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v47) = -1 )
      {
        if ( j >= *(_WORD *)(a2 + 60) )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
        }
        v47 = j++;
      }
      while ( 1 )
      {
        v166 = *(unsigned __int16 *)(a2 + 66);
        if ( !(_WORD)v166 )
        {
          goto LABEL_264;
        }
        v167 = *(_QWORD *)(a2 + 40);
        v168 = v166 - 1;
        v169 = 0;
        v170 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v171 = (v168 + (unsigned int)v170) >> 1;
            if ( v164 >= *(_WORD *)(v167 + 4LL * (unsigned __int16)v171) )
            {
              break;
            }
            if ( v170 == v168 )
            {
              goto LABEL_253;
            }
            v168 = (v168 + (unsigned int)v170) >> 1;
          }
          if ( v164 <= *(_WORD *)(v167 + 4LL * (unsigned __int16)v171 + 2) )
          {
            break;
          }
          v170 = v171 + 1;
          if ( (unsigned __int16)(v171 + 1) > v168 )
          {
            goto LABEL_253;
          }
        }
        v169 = 1;
        v170 = (v168 + (unsigned int)v170) >> 1;
LABEL_253:
        if ( v170 == (_WORD)v166 )
        {
          v170 = v166 - 1;
        }
        else if ( v170 )
        {
          if ( !v169 )
          {
            v191 = (_WORD *)(v167 + 4LL * v170);
            v192 = (unsigned __int16)*(v191 - 1);
            if ( v163 <= (unsigned __int16)v192 || (unsigned __int16)(*v191 - v164) > v163 - v192 )
            {
              --v170;
            }
          }
        }
        v172 = v163 - 1;
        v173 = (unsigned __int16 *)(v167 + 4LL * v170);
        v174 = v173[1];
        if ( v174 == v172 )
        {
          break;
        }
        v47 = (unsigned int)v164 + 1;
        if ( *v173 == (_DWORD)v47 )
        {
          *v173 = v163;
          if ( v170 && *(v173 - 1) == v172 )
          {
            *(v173 - 1) = v174;
            v201 = *(unsigned __int16 *)(a2 + 66);
            if ( v170 < v201 - 1 )
            {
              v186 = v201 - v170 - 1;
              v185 = *(_QWORD *)(a2 + 40) + 4LL * v170;
LABEL_277:
              memmove((void *)v185, (const void *)(v185 + 4), 4 * v186);
            }
            goto LABEL_278;
          }
          goto LABEL_115;
        }
        if ( (unsigned __int16)v174 < v163 )
        {
          ++v170;
        }
        if ( (_DWORD)v166 != 64 )
        {
          v162 += 2 * v170;
          if ( v170 < (unsigned __int16)v166 )
          {
            memmove(v162 + 2, v162, 4 * (v166 - v170));
          }
LABEL_264:
          *v162 = v163;
          v162[1] = v164;
          ++*(_WORD *)(a2 + 66);
          goto LABEL_115;
        }
        NtfsCompactCachedRuns(v47, a2, v163, v164, 0);
      }
      v173[1] = v164;
      v47 = (unsigned int)*(unsigned __int16 *)(a2 + 66) - 1;
      if ( v170 < (int)v47 )
      {
        v47 = (unsigned int)v164 + 1;
        if ( v173[2] == (_DWORD)v47 )
        {
          v173[1] = v173[3];
          v183 = (unsigned __int16)(v170 + 1);
          v184 = *(unsigned __int16 *)(a2 + 66);
          if ( (int)v183 < v184 - 1 )
          {
            v185 = *(_QWORD *)(a2 + 40) + 4 * v183;
            v186 = v184 - (int)v183 - 1;
            goto LABEL_277;
          }
LABEL_278:
          --*(_WORD *)(a2 + 66);
          goto LABEL_115;
        }
      }
    }
    goto LABEL_115;
  }
  if ( v35 + 1 >= (unsigned int)v18 )
  {
    if ( v37 > 4u )
    {
      v144 = (v37 - 1) / 2;
    }
    else
    {
      LOWORD(v144) = 0;
    }
    v145 = *(unsigned __int16 *)(a2 + 62);
    v214 = v144 + v34;
    if ( (unsigned __int16)v145 < (unsigned __int16)(v144 + v34) )
    {
      v207 = 24 * v145;
      v208 = v144 + v34 - v145;
      LOWORD(v145) = v214;
      v209 = v208;
      do
      {
        v207 += 24LL;
        *(_QWORD *)(v207 + *(_QWORD *)(a2 + 8) - 16) = 0LL;
        *(_WORD *)(v207 + *(_QWORD *)(a2 + 8) - 8) = -1;
        --v209;
      }
      while ( v209 );
    }
    if ( (unsigned __int16)v145 > *(_WORD *)(a2 + 62) )
    {
      *(_WORD *)(a2 + 62) = v145;
    }
    v146 = (unsigned __int16)(v144 + 1);
    v147 = (unsigned __int16 *)(*(_QWORD *)(a2 + 40) + 4LL * v11);
    v47 = *v147;
    if ( v147[1] - (_DWORD)v47 + 1 == v146 )
    {
      v198 = *(unsigned __int16 *)(a2 + 66);
      v47 = v11;
      if ( v11 < v198 - 1 )
      {
        memmove((void *)(*(_QWORD *)(a2 + 40) + 4LL * v11), v147 + 2, 4LL * (v198 - v11 - 1));
      }
      --*(_WORD *)(a2 + 66);
    }
    else
    {
      LOWORD(v47) = v146 + v47;
      *v147 = v47;
    }
    if ( (unsigned __int16)v34 >= v214 )
    {
      goto LABEL_115;
    }
    v148 = *(_WORD **)(a2 + 40);
    v77 = v214 - 1;
    for ( k = v34; k <= v77; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v47) = -1 )
    {
      if ( k >= *(_WORD *)(a2 + 60) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      }
      v47 = k++;
    }
    while ( 1 )
    {
      v150 = *(unsigned __int16 *)(a2 + 66);
      if ( !(_WORD)v150 )
      {
        goto LABEL_271;
      }
      v151 = *(_QWORD *)(a2 + 40);
      v152 = v150 - 1;
      v153 = 0;
      v84 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v154 = (v152 + (unsigned int)v84) >> 1;
          if ( v77 >= *(_WORD *)(v151 + 4LL * (unsigned __int16)v154) )
          {
            break;
          }
          if ( v84 == v152 )
          {
            goto LABEL_215;
          }
          v152 = (v152 + (unsigned int)v84) >> 1;
        }
        if ( v77 <= *(_WORD *)(v151 + 4LL * (unsigned __int16)v154 + 2) )
        {
          break;
        }
        v84 = v154 + 1;
        if ( (unsigned __int16)(v154 + 1) > v152 )
        {
          goto LABEL_215;
        }
      }
      v153 = 1;
      v84 = (v152 + (unsigned int)v84) >> 1;
LABEL_215:
      if ( v84 == (_WORD)v150 )
      {
        v84 = v150 - 1;
      }
      else if ( v84 )
      {
        if ( !v153 )
        {
          v196 = (_WORD *)(v151 + 4LL * v84);
          v197 = (unsigned __int16)*(v196 - 1);
          if ( (unsigned __int16)v34 <= (unsigned __int16)v197 || (unsigned __int16)(*v196 - v77) > v34 - v197 )
          {
            --v84;
          }
        }
      }
      v87 = (unsigned __int16 *)(v151 + 4LL * v84);
      v155 = v87[1];
      if ( v155 == v34 - 1 )
      {
        break;
      }
      v47 = (unsigned int)v77 + 1;
      if ( *v87 == (_DWORD)v47 )
      {
        *v87 = v34;
        if ( v84 && *(v87 - 1) == v34 - 1 )
        {
          *(v87 - 1) = v155;
          goto LABEL_317;
        }
        goto LABEL_115;
      }
      if ( (unsigned __int16)v155 < (unsigned __int16)v34 )
      {
        ++v84;
      }
      if ( (_DWORD)v150 != 64 )
      {
        v148 += 2 * v84;
        if ( v84 < (unsigned __int16)v150 )
        {
          memmove(v148 + 2, v148, 4 * (v150 - v84));
        }
LABEL_271:
        *v148 = v34;
        v148[1] = v77;
        ++*(_WORD *)(a2 + 66);
        goto LABEL_115;
      }
      NtfsCompactCachedRuns(v47, a2, v34, v77, 0);
    }
LABEL_185:
    v87[1] = v77;
    v47 = (unsigned int)*(unsigned __int16 *)(a2 + 66) - 1;
    if ( v84 >= (int)v47 )
    {
      goto LABEL_115;
    }
    v47 = (unsigned int)v77 + 1;
    if ( v87[2] != (_DWORD)v47 )
    {
      goto LABEL_115;
    }
    v87[1] = v87[3];
    v138 = (unsigned __int16)(v84 + 1);
    v139 = *(unsigned __int16 *)(a2 + 66);
    if ( (int)v138 >= v139 - 1 )
    {
      goto LABEL_190;
    }
    v140 = *(_QWORD *)(a2 + 40) + 4 * v138;
    v141 = v139 - (int)v138 - 1;
    goto LABEL_189;
  }
  if ( v37 > 4u )
  {
    LODWORD(v36) = ((unsigned int)v37 + 1) / 3;
  }
  v38 = v37 - v36;
  v39 = (unsigned __int16)(v35 + 1);
  v40 = (unsigned __int16)(v35 + 1 - v38);
  v41 = (unsigned __int16)(v18 - v39);
  v214 = v210 - 1;
  memmove((void *)(*(_QWORD *)(a2 + 16) + 2 * v40), (const void *)(*(_QWORD *)(a2 + 16) + 2 * v39), 2LL * v41);
  v42 = v40 + v41;
  v43 = v40;
  if ( (unsigned int)v40 < (unsigned int)v40 + v41 )
  {
    do
    {
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v43) + 16) = v43;
      ++v43;
    }
    while ( v43 < v42 );
  }
  v44 = *(_QWORD *)(a2 + 40);
  v45 = *(unsigned __int16 *)(v44 + 4LL * v11 + 2);
  v46 = (unsigned __int16 *)(v44 + 4LL * v11);
  v47 = v45 - (unsigned int)*v46 + 1;
  if ( (_DWORD)v47 == v38 )
  {
    v47 = *(unsigned __int16 *)(a2 + 66);
    if ( v11 < (int)v47 - 1 )
    {
      memmove(v46, v46 + 2, 4LL * (int)(v47 - v11 - 1));
    }
    --*(_WORD *)(a2 + 66);
  }
  else
  {
    v46[1] = v45 - v38;
  }
  if ( v38 < 3u )
  {
    v75 = v214;
  }
  else
  {
    v48 = *(unsigned __int16 **)(a2 + 40);
    v49 = (unsigned __int16)(v214 - (v38 >> 1));
    v50 = v49 + 1;
    for ( m = v49 + 1; m <= v214; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v47) = -1 )
    {
      if ( m >= *(_WORD *)(a2 + 60) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      }
      v47 = m++;
    }
    while ( 1 )
    {
      v52 = *(unsigned __int16 *)(a2 + 66);
      if ( !(_WORD)v52 )
      {
        goto LABEL_86;
      }
      v53 = *(_QWORD *)(a2 + 40);
      v54 = 0;
      v55 = v52 - 1;
      v56 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v57 = (unsigned __int16)((v55 + (unsigned int)v56) >> 1);
          v58 = v214;
          if ( v214 >= *(_WORD *)(v53 + 4 * v57) )
          {
            break;
          }
          if ( v56 == v55 )
          {
            goto LABEL_61;
          }
          v55 = (v55 + (unsigned int)v56) >> 1;
        }
        if ( v214 <= *(_WORD *)(v53 + 4 * v57 + 2) )
        {
          break;
        }
        v56 = v57 + 1;
        if ( (unsigned __int16)(v57 + 1) > v55 )
        {
          goto LABEL_61;
        }
      }
      v54 = 1;
      v56 = (v55 + (unsigned int)v56) >> 1;
LABEL_61:
      if ( v56 == (_WORD)v52 )
      {
        v56 = v52 - 1;
      }
      else if ( v56 )
      {
        if ( !v54 )
        {
          v142 = (_WORD *)(v53 + 4LL * v56);
          v143 = (unsigned __int16)*(v142 - 1);
          if ( v50 <= (unsigned __int16)v143 || (v58 = v214, (unsigned __int16)(*v142 - v214) > v50 - v143) )
          {
            --v56;
          }
        }
      }
      v59 = v50 - 1;
      v60 = (unsigned __int16 *)(v53 + 4LL * v56);
      v61 = v60[1];
      if ( v61 == v59 )
      {
        break;
      }
      v47 = (unsigned int)v58 + 1;
      if ( *v60 == (_DWORD)v47 )
      {
        *v60 = v50;
        if ( v56 && *(v60 - 1) == v59 )
        {
          *(v60 - 1) = v61;
          v199 = *(unsigned __int16 *)(a2 + 66);
          if ( v56 < v199 - 1 )
          {
            v137 = v199 - v56 - 1;
            v136 = *(_QWORD *)(a2 + 40) + 4LL * v56;
LABEL_183:
            memmove((void *)v136, (const void *)(v136 + 4), 4 * v137);
          }
          goto LABEL_184;
        }
        goto LABEL_87;
      }
      if ( (unsigned __int16)v61 < v50 )
      {
        ++v56;
      }
      if ( (_DWORD)v52 != 64 )
      {
        v48 += 2 * v56;
        if ( v56 < (unsigned __int16)v52 )
        {
          memmove(v48 + 2, v48, 4 * (v52 - v56));
        }
LABEL_86:
        v48[1] = v214;
        *v48 = v50;
        ++*(_WORD *)(a2 + 66);
        goto LABEL_87;
      }
      NtfsCompactCachedRuns(v47, a2, v49 + 1, v214, 0);
    }
    v60[1] = v58;
    v47 = (unsigned int)*(unsigned __int16 *)(a2 + 66) - 1;
    if ( v56 < (int)v47 )
    {
      v47 = (unsigned int)v214 + 1;
      if ( v60[2] == (_DWORD)v47 )
      {
        v60[1] = v60[3];
        v134 = (unsigned __int16)(v56 + 1);
        v135 = *(unsigned __int16 *)(a2 + 66);
        if ( (int)v134 < v135 - 1 )
        {
          v136 = *(_QWORD *)(a2 + 40) + 4 * v134;
          v137 = v135 - (int)v134 - 1;
          goto LABEL_183;
        }
LABEL_184:
        --*(_WORD *)(a2 + 66);
      }
    }
LABEL_87:
    v75 = v49;
    v214 = v49;
  }
  if ( v42 >= v75 )
  {
    v6 = 0;
    goto LABEL_115;
  }
  v76 = *(unsigned __int16 **)(a2 + 40);
  v77 = v75 - 1;
  v78 = v40 + v41;
  v79 = v78;
  if ( v78 <= (unsigned __int16)(v75 - 1) )
  {
    do
    {
      if ( v79 >= *(_WORD *)(a2 + 60) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      }
      v47 = v79++;
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v47) = -1;
    }
    while ( v79 <= v77 );
  }
  v6 = 0;
  while ( 1 )
  {
    v80 = *(unsigned __int16 *)(a2 + 66);
    if ( !(_WORD)v80 )
    {
      goto LABEL_114;
    }
    v81 = *(_QWORD *)(a2 + 40);
    v82 = v80 - 1;
    v83 = 0;
    v84 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v85 = (v82 + (unsigned int)v84) >> 1;
        if ( v77 >= *(_WORD *)(v81 + 4LL * (unsigned __int16)v85) )
        {
          break;
        }
        if ( v84 == v82 )
        {
          goto LABEL_103;
        }
        v82 = (v82 + (unsigned int)v84) >> 1;
      }
      if ( v77 <= *(_WORD *)(v81 + 4LL * (unsigned __int16)v85 + 2) )
      {
        break;
      }
      v84 = v85 + 1;
      if ( (unsigned __int16)(v85 + 1) > v82 )
      {
        goto LABEL_103;
      }
    }
    v83 = 1;
    v84 = (v82 + (unsigned int)v84) >> 1;
LABEL_103:
    if ( v84 == (_WORD)v80 )
    {
      v84 = v80 - 1;
    }
    else if ( v84 )
    {
      if ( !v83 )
      {
        v160 = (_WORD *)(v81 + 4LL * v84);
        v161 = (unsigned __int16)*(v160 - 1);
        if ( v78 <= (unsigned __int16)v161 || (unsigned __int16)(*v160 - v77) > v78 - v161 )
        {
          --v84;
        }
      }
    }
    v86 = v78 - 1;
    v87 = (unsigned __int16 *)(v81 + 4LL * v84);
    v88 = v87[1];
    if ( v88 == v86 )
    {
      goto LABEL_185;
    }
    v47 = (unsigned int)v77 + 1;
    if ( *v87 == (_DWORD)v47 )
    {
      break;
    }
    if ( (unsigned __int16)v88 < v78 )
    {
      ++v84;
    }
    if ( (_DWORD)v80 != 64 )
    {
      v76 += 2 * v84;
      if ( v84 < (unsigned __int16)v80 )
      {
        memmove(v76 + 2, v76, 4 * (v80 - v84));
      }
LABEL_114:
      *v76 = v78;
      v76[1] = v77;
      ++*(_WORD *)(a2 + 66);
      goto LABEL_115;
    }
    NtfsCompactCachedRuns(v47, a2, v78, v77, 0);
  }
  *v87 = v78;
  if ( !v84 || *(v87 - 1) != v86 )
  {
    goto LABEL_115;
  }
  *(v87 - 1) = v88;
LABEL_317:
  v200 = *(unsigned __int16 *)(a2 + 66);
  if ( v84 < v200 - 1 )
  {
    v141 = v200 - v84 - 1;
    v140 = *(_QWORD *)(a2 + 40) + 4LL * v84;
LABEL_189:
    memmove((void *)v140, (const void *)(v140 + 4), 4 * v141);
  }
LABEL_190:
  --*(_WORD *)(a2 + 66);
LABEL_115:
  v89 = *(_QWORD *)(a2 + 8);
  v90 = v214;
  v91 = a5;
  v92 = v216;
  v93 = 3LL * a5;
  *(_QWORD *)(v89 + 8 * v93) = v215;
  *(_QWORD *)(v89 + 8 * v93 + 8) = v92;
  *(_WORD *)(v89 + 8 * v93 + 16) = v90;
  if ( (unsigned __int16)v90 >= *(_WORD *)(a2 + 60) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
  }
  if ( v91 != 0xFFFF && v91 >= *(_WORD *)(a2 + 60) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LcnIndex >= NTFS_CACHED_RUNS_LOWEST_SPECIAL_INDEX) || (LcnIndex < C"
                                                    "achedRuns->Avail)");
  }
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v90) = v91;
  v94 = *(unsigned __int16 *)(a2 + 68);
  if ( v92 )
  {
    LODWORD(v95) = v92;
    v96 = 0;
    if ( *(_QWORD *)(v211 + 1360) < v92 )
    {
      v95 = *(_QWORD *)(v211 + 1360);
    }
    v97 = v95 - 1;
    if ( _BitScanReverse((unsigned int *)&v99, v97) )
    {
      v99 = (unsigned int)(v99 + 1);
      if ( (int)v99 > 4 )
      {
        v6 = v99 - 4;
        v96 = v99 - 5;
      }
    }
    v100 = a1;
    v101 = 16 * v6 + ((v97 >> v96) & 0xF);
    v102 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v102 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v102, v99, v92, v101, v97, v99, v6, v96);
      v100 = a1;
      v102 = (_DWORD *)(a1 + 16);
    }
    if ( v101 >= v94 )
    {
      v101 = v94 - 1;
      if ( (!v100 || (*v102 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v102, v99, v92, v101, v94);
      }
    }
    LOWORD(v6) = v101;
    v91 = a5;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(v47, &bitmpsup_c20486);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
  }
  ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * (unsigned __int16)v6);
  ++*(_WORD *)(a2 + 74);
  *(_QWORD *)(v211 + 1368) += v92;
  v103 = *(_WORD *)(a2 + 74);
  if ( *(_WORD *)(a2 + 72) < v103 )
  {
    *(_WORD *)(a2 + 72) = v103;
  }
  v104 = *(_WORD *)(a2 + 62);
  if ( v91 == v104 )
  {
    *(_WORD *)(a2 + 62) = ++v104;
  }
  if ( (_WORD)v90 == v104 )
  {
    *(_WORD *)(a2 + 62) = v104 + 1;
  }
  return 1;
}
