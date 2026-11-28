/*
 * XREFs of NtfsInsertCachedLcnAtIndex @ 0x14013F3A0
 * Callers:
 *     NtfsInsertCachedLcn @ 0x14013E330 (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1401414A0 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x14003F690 (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x140043650 (McTemplateU0iqq_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsGetCachedBinIndex @ 0x140139580 (NtfsGetCachedBinIndex.c)
 *     NtfsCompactCachedRuns @ 0x140140FE0 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140142130 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsPositionCachedLcnByLength @ 0x140143460 (NtfsPositionCachedLcnByLength.c)
 *     NtfsShrinkDelWindow @ 0x140214B50 (NtfsShrinkDelWindow.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x14022AF60 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsGrowCachedRuns @ 0x140237804 (NtfsGrowCachedRuns.c)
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
  int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // edx
  unsigned __int16 *v27; // r9
  __int16 v28; // r10
  char v29; // r11
  __int64 v30; // r9
  unsigned __int16 *v31; // rax
  unsigned __int16 v32; // r8
  unsigned __int16 v33; // dx
  unsigned int v34; // ecx
  int v35; // ebp
  int v36; // r8d
  unsigned int v37; // edx
  unsigned __int16 v38; // si
  unsigned __int16 v39; // si
  __int64 v40; // rcx
  __int64 v41; // r12
  unsigned int v42; // r13d
  unsigned int v43; // edi
  unsigned __int16 v44; // r8
  __int64 v45; // rax
  int v46; // edx
  unsigned __int16 *v47; // r9
  __int64 v48; // rcx
  unsigned __int16 *v49; // r14
  unsigned __int16 v50; // r15
  unsigned __int16 v51; // bp
  unsigned __int16 m; // si
  __int64 v53; // r9
  __int64 v54; // r10
  char v55; // si
  unsigned __int16 v56; // r8
  unsigned __int16 v57; // dx
  __int64 v58; // rax
  unsigned __int16 v59; // cx
  int v60; // r11d
  unsigned __int16 *v61; // r8
  int v62; // r10d
  unsigned __int16 CachedBinIndex; // r11
  unsigned __int16 v64; // cx
  unsigned __int16 v65; // dx
  __int16 v66; // r8
  unsigned __int16 v67; // r10
  __int64 v68; // r9
  __int64 v69; // rdx
  int v70; // edx
  unsigned __int16 i; // r8
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rdi
  int v75; // ecx
  unsigned __int16 v76; // dx
  unsigned __int16 *v77; // r14
  unsigned __int16 v78; // si
  unsigned __int16 v79; // r13
  unsigned __int16 v80; // di
  __int64 v81; // r11
  __int64 v82; // r9
  unsigned __int16 v83; // r8
  char v84; // di
  unsigned __int16 v85; // dx
  unsigned int v86; // ecx
  int v87; // r10d
  unsigned __int16 *v88; // r8
  int v89; // r9d
  __int64 v90; // rax
  __int64 v91; // r15
  unsigned __int16 v92; // di
  __int64 v93; // r14
  __int64 v94; // rdx
  unsigned int v95; // esi
  __int64 v96; // r9
  char v97; // r8
  unsigned int v98; // r9d
  __int64 v100; // rdx
  __int64 v101; // r10
  unsigned int v102; // edi
  _DWORD *v103; // rcx
  unsigned __int16 v104; // ax
  __int16 v105; // ax
  unsigned __int16 v107; // si
  __int64 v108; // rdi
  __int64 v109; // r15
  unsigned int v110; // r9d
  unsigned __int16 v111; // r8
  unsigned int v112; // edx
  __int64 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rax
  int v116; // edx
  unsigned __int16 *v117; // r9
  unsigned __int16 *v118; // r14
  unsigned __int16 v119; // di
  unsigned __int16 v120; // si
  __int64 v121; // rcx
  __int64 v122; // r9
  __int64 v123; // r10
  unsigned __int16 v124; // r8
  char v125; // bp
  unsigned __int16 v126; // dx
  unsigned int v127; // ecx
  unsigned __int16 *v128; // r8
  int v129; // r10d
  int v130; // ecx
  int v131; // ecx
  __int64 v132; // r8
  __int64 v133; // rax
  int v134; // edx
  __int64 v135; // r8
  int v136; // edx
  __int64 v137; // rcx
  __int64 v138; // r8
  __int64 v139; // r8
  int v140; // edx
  __int64 v141; // rcx
  __int64 v142; // r8
  _WORD *v143; // r8
  int v144; // eax
  int v145; // ecx
  __int64 v146; // rdx
  int v147; // edx
  unsigned __int16 *v148; // r9
  _WORD *v149; // r14
  unsigned __int16 k; // di
  __int64 v151; // r9
  __int64 v152; // r10
  unsigned __int16 v153; // r8
  char v154; // di
  unsigned int v155; // ecx
  int v156; // r10d
  _WORD *v157; // rdx
  int v158; // eax
  _WORD *v159; // r8
  int v160; // eax
  _WORD *v161; // r8
  int v162; // eax
  unsigned __int16 *v163; // r14
  unsigned __int16 v164; // si
  unsigned __int16 v165; // r15
  unsigned __int16 j; // di
  __int64 v167; // r9
  __int64 v168; // r10
  unsigned __int16 v169; // r8
  char v170; // di
  unsigned __int16 v171; // dx
  unsigned int v172; // ecx
  int v173; // r11d
  unsigned __int16 *v174; // r8
  int v175; // r10d
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // rax
  unsigned __int16 v179; // bp
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // r8
  __int64 v183; // rcx
  __int64 v184; // r8
  int v185; // edx
  __int64 v186; // rcx
  __int64 v187; // r8
  __int64 v188; // r8
  int v189; // edx
  __int64 v190; // rcx
  __int64 v191; // r8
  _WORD *v192; // r8
  int v193; // eax
  _WORD *v194; // r8
  int v195; // eax
  int v196; // ecx
  _WORD *v197; // r8
  int v198; // eax
  int v199; // edx
  int v200; // r8d
  int v201; // r8d
  int v202; // r8d
  int v203; // r8d
  __int64 v204; // r8
  __int64 MaxLengthForCachedBin; // rsi
  __int64 v206; // rdx
  __int64 v207; // rsi
  __int64 v208; // r8
  unsigned __int16 v209; // ax
  __int64 v210; // r9
  unsigned __int16 v211; // [rsp+40h] [rbp-68h]
  __int64 v212; // [rsp+48h] [rbp-60h]
  __int64 v213; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 v215; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v216; // [rsp+C0h] [rbp+18h]
  __int64 v217; // [rsp+C8h] [rbp+20h]

  v217 = a4;
  v216 = a3;
  v5 = *(__int64 **)a2;
  v6 = 0;
  v213 = a3;
  v8 = a3;
  v215 = 0;
  v11 = 0;
  v212 = *v5;
  v12 = 0;
  if ( *(_WORD *)(a2 + 62) == *(_WORD *)(a2 + 60) && !*(_WORD *)(a2 + 66) && !(unsigned __int8)NtfsGrowCachedRuns() )
  {
    if ( !*(_WORD *)(a2 + 62) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x44363u);
      ExRaiseStatus(-1073741670);
    }
    CachedBinIndex = NtfsGetCachedBinIndex(a1, **(_QWORD **)a2, *(_WORD *)(a2 + 68), a4);
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v68 = 0LL;
    while ( v64 < CachedBinIndex )
    {
      if ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * v65) > *(_WORD *)(a2 + 58) )
      {
        v204 = *(unsigned __int16 *)(a2 + 68);
        if ( v67 )
        {
          LOWORD(v68) = v68 - 1;
          MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(a1, v65, v204, v68);
          NtfsGetMaxLengthForCachedBin(a1, v206, *(unsigned __int16 *)(a2 + 68), v12);
          v207 = MaxLengthForCachedBin + 1;
          if ( !v207 )
            return 0;
        }
        else
        {
          LODWORD(v207) = 1;
          NtfsGetMaxLengthForCachedBin(a1, v65, v204, v12);
        }
        NtfsPositionCachedLcnByLength(a2, v207, 0, 0, 1, (__int64)&v215);
        NtfsDeleteCachedLcnAtIndex(a1, a2, *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v215));
        v8 = v216;
        goto LABEL_2;
      }
      v12 = v66 + 1;
      v215 = v12;
      v64 = v66 + 1;
      v65 = ++v66;
      v67 = v12;
      v68 = v12;
    }
    return 0;
  }
LABEL_2:
  if ( !(unsigned __int8)NtfsPositionCachedLcnByLength(a2, a4, (unsigned int)&v213, 0, 1, (__int64)&v215) )
  {
    v13 = v215;
LABEL_4:
    v215 = v13;
    goto LABEL_5;
  }
  v13 = v215;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v215)) < v8 )
  {
    v13 = v215 + 1;
    goto LABEL_4;
  }
LABEL_5:
  if ( v13 == 0xFFFF )
    return 0;
  v14 = *(_WORD *)(a2 + 64);
  v15 = 0;
  v16 = *(_QWORD *)(a2 + 32);
  v17 = 0LL;
  v211 = v13;
  v18 = v13;
  if ( v14 )
  {
    v19 = a5;
    v20 = v14 - 1;
    v211 = v13;
    v11 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v21 = (v20 + (unsigned int)v11) >> 1;
        if ( a5 >= *(_WORD *)(v16 + 4LL * (unsigned __int16)v21) )
          break;
        if ( v11 == v20 )
          goto LABEL_15;
        v20 = (v20 + (unsigned int)v11) >> 1;
      }
      if ( a5 <= *(_WORD *)(v16 + 4LL * (unsigned __int16)v21 + 2) )
        break;
      v11 = v21 + 1;
      if ( (unsigned __int16)(v21 + 1) > v20 )
        goto LABEL_15;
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
        v157 = (_WORD *)(v16 + 4LL * v11);
        v158 = (unsigned __int16)*(v157 - 1);
        if ( a5 <= (unsigned __int16)v158 || (unsigned __int16)(*v157 - a5) > a5 - v158 )
          --v11;
      }
    }
    v17 = (unsigned __int16 *)(v16 + 4LL * v11);
  }
  else
  {
    v19 = a5;
  }
  v22 = *v17;
  v23 = v19;
  if ( (unsigned __int16)v22 > v19 )
  {
    v69 = *(_QWORD *)(a2 + 8) + 24LL * v19;
    memmove((void *)(v69 + 24), (const void *)v69, 24 * (v22 - v19));
    v70 = *v17;
    for ( i = v19 + 1; i < (unsigned int)(v70 + 1); v70 = *v17 )
    {
      v72 = i++;
      v73 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24 * v72 + 16);
      ++*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v73);
    }
    v74 = *(unsigned __int16 *)(a2 + 62);
    if ( (_WORD)v70 == (_WORD)v74 )
    {
      if ( (unsigned __int16)v74 >= *(_WORD *)(a2 + 60) )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v74) = -1;
      ++*(_WORD *)(a2 + 62);
    }
    v27 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 4LL * v11);
    v75 = *v27;
    if ( v27[1] == v75 )
    {
LABEL_172:
      v131 = *(unsigned __int16 *)(a2 + 64);
      if ( v11 >= v131 - 1 )
      {
LABEL_175:
        --*(_WORD *)(a2 + 64);
        goto LABEL_26;
      }
      v132 = v131 - v11 - 1;
LABEL_174:
      memmove(v27, v27 + 2, 4 * v132);
      goto LABEL_175;
    }
    goto LABEL_83;
  }
  v24 = v17[1];
  if ( (_DWORD)v24 + 1 == v19 )
  {
    v133 = *(_QWORD *)(a2 + 32);
    v26 = *(unsigned __int16 *)(v133 + 4LL * v11 + 2);
    v27 = (unsigned __int16 *)(v133 + 4LL * v11);
    LODWORD(v133) = *v27;
    a5 = v19 - 1;
    if ( v26 != (_DWORD)v133 )
      goto LABEL_25;
    goto LABEL_177;
  }
  if ( (int)v24 + 1 < (unsigned int)v19 )
  {
    v176 = v17[1];
    v177 = 3 * v24;
    v178 = *(_QWORD *)(a2 + 8);
    v179 = v19 - 1;
    a5 = v179;
    memmove((void *)(v178 + 8 * v177), (const void *)(v178 + 8 * v177 + 24), 24 * (v179 - v176));
    v180 = v17[1];
    if ( (unsigned __int16)v180 < v179 )
    {
      v181 = 24 * v180;
      v182 = (unsigned __int16)(v179 - v180);
      do
      {
        v181 += 24LL;
        v183 = *(unsigned __int16 *)(v181 + *(_QWORD *)(a2 + 8) - 8);
        --*(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v183);
        --v182;
      }
      while ( v182 );
    }
LABEL_24:
    v25 = *(_QWORD *)(a2 + 32);
    v26 = *(unsigned __int16 *)(v25 + 4LL * v11 + 2);
    v27 = (unsigned __int16 *)(v25 + 4LL * v11);
    if ( v26 != *v27 )
    {
LABEL_25:
      v27[1] = v26 - 1;
      goto LABEL_26;
    }
    goto LABEL_172;
  }
  if ( (_WORD)v22 == v19 )
  {
    v27 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 4LL * v11);
    v75 = *v27;
    if ( v27[1] == v75 )
    {
LABEL_177:
      v134 = *(unsigned __int16 *)(a2 + 64);
      if ( v11 >= v134 - 1 )
        goto LABEL_175;
      v132 = v134 - v11 - 1;
      goto LABEL_174;
    }
LABEL_83:
    *v27 = v75 + 1;
    goto LABEL_26;
  }
  if ( (_WORD)v24 == v19 )
    goto LABEL_24;
  a5 = v17[1];
  LOBYTE(v23) = 1;
  NtfsShrinkDelWindow(a2, 0, v23, v11, 1);
LABEL_26:
  v28 = *(_WORD *)(a2 + 66);
  v29 = 0;
  v30 = *(_QWORD *)(a2 + 40);
  v31 = 0LL;
  if ( v28 )
  {
    v32 = v28 - 1;
    v33 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v34 = (v32 + (unsigned int)v33) >> 1;
        if ( v18 >= *(_WORD *)(v30 + 4LL * (unsigned __int16)v34) )
          break;
        if ( v33 == v32 )
          goto LABEL_35;
        v32 = (v32 + (unsigned int)v33) >> 1;
      }
      if ( v18 <= *(_WORD *)(v30 + 4LL * (unsigned __int16)v34 + 2) )
        break;
      v33 = v34 + 1;
      if ( (unsigned __int16)(v34 + 1) > v32 )
        goto LABEL_35;
    }
    v29 = 1;
    v33 = (v32 + (unsigned int)v33) >> 1;
LABEL_35:
    if ( v33 == v28 )
    {
      v33 = v28 - 1;
    }
    else if ( v33 )
    {
      if ( !v29 )
      {
        v159 = (_WORD *)(v30 + 4LL * v33);
        v160 = (unsigned __int16)*(v159 - 1);
        if ( v18 <= (unsigned __int16)v160 || (unsigned __int16)(*v159 - v18) > v18 - v160 )
          --v33;
      }
    }
    v11 = v33;
    v31 = (unsigned __int16 *)(v30 + 4LL * v33);
  }
  v35 = *v31;
  v36 = v31[1];
  LOWORD(v37) = v36 - v35;
  v38 = v36 - v35 + 1;
  if ( (unsigned __int16)v35 > v18 )
  {
    if ( v38 > 4u )
      v37 = ((unsigned int)v38 + 1) / 3;
    v107 = v38 - v37;
    v108 = (unsigned __int16)(v35 - v18);
    v109 = (unsigned __int16)(v107 + v18);
    memmove((void *)(*(_QWORD *)(a2 + 16) + 2 * v109), (const void *)(*(_QWORD *)(a2 + 16) + 2LL * v18), 2 * v108);
    v110 = v108 + v109;
    v111 = v107 + v18;
    if ( (unsigned int)v109 < (int)v108 + (int)v109 )
    {
      do
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v111) + 16) = v111;
        ++v111;
      }
      while ( v111 < v110 );
    }
    v112 = *(unsigned __int16 *)(a2 + 62);
    if ( v112 < v110 )
    {
      do
      {
        v113 = (unsigned __int16)v112;
        LOWORD(v112) = v112 + 1;
        v114 = 3 * v113;
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v114 + 8) = 0LL;
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v114 + 16) = -1;
      }
      while ( (unsigned __int16)v112 < v110 );
    }
    if ( (unsigned __int16)v112 > *(_WORD *)(a2 + 62) )
      *(_WORD *)(a2 + 62) = v112;
    v115 = *(_QWORD *)(a2 + 40);
    v116 = *(unsigned __int16 *)(v115 + 4LL * v11);
    v117 = (unsigned __int16 *)(v115 + 4LL * v11);
    if ( v117[1] - v116 + 1 == v107 )
    {
      v196 = *(unsigned __int16 *)(a2 + 66);
      if ( v11 < v196 - 1 )
        memmove(v117, v117 + 2, 4LL * (v196 - v11 - 1));
      --*(_WORD *)(a2 + 66);
    }
    else
    {
      *v117 = v107 + v116;
    }
    if ( v107 >= 3u )
    {
      v118 = *(unsigned __int16 **)(a2 + 40);
      v119 = v18;
      v215 = v18 + (v107 >> 1);
      v120 = v215 - 1;
      if ( v18 <= (unsigned __int16)(v215 - 1) )
      {
        do
        {
          if ( v119 >= *(_WORD *)(a2 + 60) )
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
          v121 = v119++;
          *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v121) = -1;
        }
        while ( v119 <= v120 );
      }
      while ( 1 )
      {
        v122 = *(unsigned __int16 *)(a2 + 66);
        if ( !(_WORD)v122 )
          goto LABEL_238;
        v123 = *(_QWORD *)(a2 + 40);
        v124 = v122 - 1;
        v125 = 0;
        v126 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v127 = (v124 + (unsigned int)v126) >> 1;
            if ( v120 >= *(_WORD *)(v123 + 4LL * (unsigned __int16)v127) )
              break;
            if ( v126 == v124 )
              goto LABEL_163;
            v124 = (v124 + (unsigned int)v126) >> 1;
          }
          if ( v120 <= *(_WORD *)(v123 + 4LL * (unsigned __int16)v127 + 2) )
            break;
          v126 = v127 + 1;
          if ( (unsigned __int16)(v127 + 1) > v124 )
            goto LABEL_163;
        }
        v125 = 1;
        v126 = (v124 + (unsigned int)v126) >> 1;
LABEL_163:
        if ( v126 == (_WORD)v122 )
        {
          v126 = v122 - 1;
        }
        else if ( v126 )
        {
          if ( !v125 )
          {
            v194 = (_WORD *)(v123 + 4LL * v126);
            v195 = (unsigned __int16)*(v194 - 1);
            if ( v18 <= (unsigned __int16)v195 || (unsigned __int16)(*v194 - v120) > v18 - v195 )
              --v126;
          }
        }
        v128 = (unsigned __int16 *)(v123 + 4LL * v126);
        v129 = v128[1];
        if ( v129 == v18 - 1 )
          break;
        v130 = v120 + 1;
        if ( *v128 == v130 )
        {
          *v128 = v18;
          if ( v126 && *(v128 - 1) == v18 - 1 )
          {
            *(v128 - 1) = v129;
            v203 = *(unsigned __int16 *)(a2 + 66);
            if ( v126 < v203 - 1 )
            {
              v191 = v203 - v126 - 1;
              v190 = *(_QWORD *)(a2 + 40) + 4LL * v126;
LABEL_283:
              memmove((void *)v190, (const void *)(v190 + 4), 4 * v191);
            }
            goto LABEL_284;
          }
          goto LABEL_239;
        }
        if ( (unsigned __int16)v129 < v18 )
          ++v126;
        if ( (_DWORD)v122 != 64 )
        {
          v118 += 2 * v126;
          if ( v126 < (unsigned __int16)v122 )
            memmove(v118 + 2, v118, 4 * (v122 - v126));
LABEL_238:
          *v118 = v18;
          v118[1] = v120;
          ++*(_WORD *)(a2 + 66);
          goto LABEL_239;
        }
        NtfsCompactCachedRuns(v130, a2, v18, v120, 0);
      }
      v128[1] = v120;
      if ( v126 < *(unsigned __int16 *)(a2 + 66) - 1 && v128[2] == v120 + 1 )
      {
        v128[1] = v128[3];
        v188 = (unsigned __int16)(v126 + 1);
        v189 = *(unsigned __int16 *)(a2 + 66);
        if ( (int)v188 < v189 - 1 )
        {
          v190 = *(_QWORD *)(a2 + 40) + 4 * v188;
          v191 = v189 - (int)v188 - 1;
          goto LABEL_283;
        }
LABEL_284:
        --*(_WORD *)(a2 + 66);
      }
    }
LABEL_239:
    v48 = v215;
    if ( (unsigned int)v215 + 1 < (unsigned int)v109 )
    {
      v163 = *(unsigned __int16 **)(a2 + 40);
      v164 = v215 + 1;
      v165 = v109 - 1;
      for ( j = v215 + 1; j <= v165; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v48) = -1 )
      {
        if ( j >= *(_WORD *)(a2 + 60) )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
        v48 = j++;
      }
      while ( 1 )
      {
        v167 = *(unsigned __int16 *)(a2 + 66);
        if ( !(_WORD)v167 )
          goto LABEL_264;
        v168 = *(_QWORD *)(a2 + 40);
        v169 = v167 - 1;
        v170 = 0;
        v171 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            v172 = (v169 + (unsigned int)v171) >> 1;
            if ( v165 >= *(_WORD *)(v168 + 4LL * (unsigned __int16)v172) )
              break;
            if ( v171 == v169 )
              goto LABEL_253;
            v169 = (v169 + (unsigned int)v171) >> 1;
          }
          if ( v165 <= *(_WORD *)(v168 + 4LL * (unsigned __int16)v172 + 2) )
            break;
          v171 = v172 + 1;
          if ( (unsigned __int16)(v172 + 1) > v169 )
            goto LABEL_253;
        }
        v170 = 1;
        v171 = (v169 + (unsigned int)v171) >> 1;
LABEL_253:
        if ( v171 == (_WORD)v167 )
        {
          v171 = v167 - 1;
        }
        else if ( v171 )
        {
          if ( !v170 )
          {
            v192 = (_WORD *)(v168 + 4LL * v171);
            v193 = (unsigned __int16)*(v192 - 1);
            if ( v164 <= (unsigned __int16)v193 || (unsigned __int16)(*v192 - v165) > v164 - v193 )
              --v171;
          }
        }
        v173 = v164 - 1;
        v174 = (unsigned __int16 *)(v168 + 4LL * v171);
        v175 = v174[1];
        if ( v175 == v173 )
          break;
        v48 = (unsigned int)v165 + 1;
        if ( *v174 == (_DWORD)v48 )
        {
          *v174 = v164;
          if ( v171 && *(v174 - 1) == v173 )
          {
            *(v174 - 1) = v175;
            v202 = *(unsigned __int16 *)(a2 + 66);
            if ( v171 < v202 - 1 )
            {
              v187 = v202 - v171 - 1;
              v186 = *(_QWORD *)(a2 + 40) + 4LL * v171;
LABEL_277:
              memmove((void *)v186, (const void *)(v186 + 4), 4 * v187);
            }
            goto LABEL_278;
          }
          goto LABEL_115;
        }
        if ( (unsigned __int16)v175 < v164 )
          ++v171;
        if ( (_DWORD)v167 != 64 )
        {
          v163 += 2 * v171;
          if ( v171 < (unsigned __int16)v167 )
            memmove(v163 + 2, v163, 4 * (v167 - v171));
LABEL_264:
          *v163 = v164;
          v163[1] = v165;
          ++*(_WORD *)(a2 + 66);
          goto LABEL_115;
        }
        NtfsCompactCachedRuns(v48, a2, v164, v165, 0);
      }
      v174[1] = v165;
      v48 = (unsigned int)*(unsigned __int16 *)(a2 + 66) - 1;
      if ( v171 < (int)v48 )
      {
        v48 = (unsigned int)v165 + 1;
        if ( v174[2] == (_DWORD)v48 )
        {
          v174[1] = v174[3];
          v184 = (unsigned __int16)(v171 + 1);
          v185 = *(unsigned __int16 *)(a2 + 66);
          if ( (int)v184 < v185 - 1 )
          {
            v186 = *(_QWORD *)(a2 + 40) + 4 * v184;
            v187 = v185 - (int)v184 - 1;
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
  if ( v36 + 1 >= (unsigned int)v18 )
  {
    if ( v38 > 4u )
      v145 = (v38 - 1) / 2;
    else
      LOWORD(v145) = 0;
    v146 = *(unsigned __int16 *)(a2 + 62);
    v215 = v145 + v35;
    if ( (unsigned __int16)v146 < (unsigned __int16)(v145 + v35) )
    {
      v208 = 24 * v146;
      v209 = v145 + v35 - v146;
      LOWORD(v146) = v215;
      v210 = v209;
      do
      {
        v208 += 24LL;
        *(_QWORD *)(v208 + *(_QWORD *)(a2 + 8) - 16) = 0LL;
        *(_WORD *)(v208 + *(_QWORD *)(a2 + 8) - 8) = -1;
        --v210;
      }
      while ( v210 );
    }
    if ( (unsigned __int16)v146 > *(_WORD *)(a2 + 62) )
      *(_WORD *)(a2 + 62) = v146;
    v147 = (unsigned __int16)(v145 + 1);
    v148 = (unsigned __int16 *)(*(_QWORD *)(a2 + 40) + 4LL * v11);
    v48 = *v148;
    if ( v148[1] - (_DWORD)v48 + 1 == v147 )
    {
      v199 = *(unsigned __int16 *)(a2 + 66);
      v48 = v11;
      if ( v11 < v199 - 1 )
        memmove((void *)(*(_QWORD *)(a2 + 40) + 4LL * v11), v148 + 2, 4LL * (v199 - v11 - 1));
      --*(_WORD *)(a2 + 66);
    }
    else
    {
      LOWORD(v48) = v147 + v48;
      *v148 = v48;
    }
    if ( (unsigned __int16)v35 >= v215 )
      goto LABEL_115;
    v149 = *(_WORD **)(a2 + 40);
    v78 = v215 - 1;
    for ( k = v35; k <= v78; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v48) = -1 )
    {
      if ( k >= *(_WORD *)(a2 + 60) )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      v48 = k++;
    }
    while ( 1 )
    {
      v151 = *(unsigned __int16 *)(a2 + 66);
      if ( !(_WORD)v151 )
        goto LABEL_271;
      v152 = *(_QWORD *)(a2 + 40);
      v153 = v151 - 1;
      v154 = 0;
      v85 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v155 = (v153 + (unsigned int)v85) >> 1;
          if ( v78 >= *(_WORD *)(v152 + 4LL * (unsigned __int16)v155) )
            break;
          if ( v85 == v153 )
            goto LABEL_215;
          v153 = (v153 + (unsigned int)v85) >> 1;
        }
        if ( v78 <= *(_WORD *)(v152 + 4LL * (unsigned __int16)v155 + 2) )
          break;
        v85 = v155 + 1;
        if ( (unsigned __int16)(v155 + 1) > v153 )
          goto LABEL_215;
      }
      v154 = 1;
      v85 = (v153 + (unsigned int)v85) >> 1;
LABEL_215:
      if ( v85 == (_WORD)v151 )
      {
        v85 = v151 - 1;
      }
      else if ( v85 )
      {
        if ( !v154 )
        {
          v197 = (_WORD *)(v152 + 4LL * v85);
          v198 = (unsigned __int16)*(v197 - 1);
          if ( (unsigned __int16)v35 <= (unsigned __int16)v198 || (unsigned __int16)(*v197 - v78) > v35 - v198 )
            --v85;
        }
      }
      v88 = (unsigned __int16 *)(v152 + 4LL * v85);
      v156 = v88[1];
      if ( v156 == v35 - 1 )
        break;
      v48 = (unsigned int)v78 + 1;
      if ( *v88 == (_DWORD)v48 )
      {
        *v88 = v35;
        if ( v85 && *(v88 - 1) == v35 - 1 )
        {
          *(v88 - 1) = v156;
          goto LABEL_317;
        }
        goto LABEL_115;
      }
      if ( (unsigned __int16)v156 < (unsigned __int16)v35 )
        ++v85;
      if ( (_DWORD)v151 != 64 )
      {
        v149 += 2 * v85;
        if ( v85 < (unsigned __int16)v151 )
          memmove(v149 + 2, v149, 4 * (v151 - v85));
LABEL_271:
        *v149 = v35;
        v149[1] = v78;
        ++*(_WORD *)(a2 + 66);
        goto LABEL_115;
      }
      NtfsCompactCachedRuns(v48, a2, (unsigned __int16)v35, v78, 0);
    }
LABEL_185:
    v88[1] = v78;
    v48 = (unsigned int)*(unsigned __int16 *)(a2 + 66) - 1;
    if ( v85 >= (int)v48 )
      goto LABEL_115;
    v48 = (unsigned int)v78 + 1;
    if ( v88[2] != (_DWORD)v48 )
      goto LABEL_115;
    v88[1] = v88[3];
    v139 = (unsigned __int16)(v85 + 1);
    v140 = *(unsigned __int16 *)(a2 + 66);
    if ( (int)v139 >= v140 - 1 )
      goto LABEL_190;
    v141 = *(_QWORD *)(a2 + 40) + 4 * v139;
    v142 = v140 - (int)v139 - 1;
    goto LABEL_189;
  }
  if ( v38 > 4u )
    v37 = ((unsigned int)v38 + 1) / 3;
  v39 = v38 - v37;
  v40 = (unsigned __int16)(v36 + 1);
  v41 = (unsigned __int16)(v36 + 1 - v39);
  v42 = (unsigned __int16)(v18 - v40);
  v215 = v211 - 1;
  memmove((void *)(*(_QWORD *)(a2 + 16) + 2 * v41), (const void *)(*(_QWORD *)(a2 + 16) + 2 * v40), 2LL * v42);
  v43 = v41 + v42;
  v44 = v41;
  if ( (unsigned int)v41 < (unsigned int)v41 + v42 )
  {
    do
    {
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v44) + 16) = v44;
      ++v44;
    }
    while ( v44 < v43 );
  }
  v45 = *(_QWORD *)(a2 + 40);
  v46 = *(unsigned __int16 *)(v45 + 4LL * v11 + 2);
  v47 = (unsigned __int16 *)(v45 + 4LL * v11);
  v48 = v46 - (unsigned int)*v47 + 1;
  if ( (_DWORD)v48 == v39 )
  {
    v48 = *(unsigned __int16 *)(a2 + 66);
    if ( v11 < (int)v48 - 1 )
      memmove(v47, v47 + 2, 4LL * (int)(v48 - v11 - 1));
    --*(_WORD *)(a2 + 66);
  }
  else
  {
    v47[1] = v46 - v39;
  }
  if ( v39 < 3u )
  {
    v76 = v215;
  }
  else
  {
    v49 = *(unsigned __int16 **)(a2 + 40);
    v50 = v215 - (v39 >> 1);
    v51 = v50 + 1;
    for ( m = v50 + 1; m <= v215; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v48) = -1 )
    {
      if ( m >= *(_WORD *)(a2 + 60) )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      v48 = m++;
    }
    while ( 1 )
    {
      v53 = *(unsigned __int16 *)(a2 + 66);
      if ( !(_WORD)v53 )
        goto LABEL_86;
      v54 = *(_QWORD *)(a2 + 40);
      v55 = 0;
      v56 = v53 - 1;
      v57 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v58 = (unsigned __int16)((v56 + (unsigned int)v57) >> 1);
          v59 = v215;
          if ( v215 >= *(_WORD *)(v54 + 4 * v58) )
            break;
          if ( v57 == v56 )
            goto LABEL_61;
          v56 = (v56 + (unsigned int)v57) >> 1;
        }
        if ( v215 <= *(_WORD *)(v54 + 4 * v58 + 2) )
          break;
        v57 = v58 + 1;
        if ( (unsigned __int16)(v58 + 1) > v56 )
          goto LABEL_61;
      }
      v55 = 1;
      v57 = (v56 + (unsigned int)v57) >> 1;
LABEL_61:
      if ( v57 == (_WORD)v53 )
      {
        v57 = v53 - 1;
      }
      else if ( v57 )
      {
        if ( !v55 )
        {
          v143 = (_WORD *)(v54 + 4LL * v57);
          v144 = (unsigned __int16)*(v143 - 1);
          if ( v51 <= (unsigned __int16)v144 || (v59 = v215, (unsigned __int16)(*v143 - v215) > v51 - v144) )
            --v57;
        }
      }
      v60 = v51 - 1;
      v61 = (unsigned __int16 *)(v54 + 4LL * v57);
      v62 = v61[1];
      if ( v62 == v60 )
        break;
      v48 = (unsigned int)v59 + 1;
      if ( *v61 == (_DWORD)v48 )
      {
        *v61 = v51;
        if ( v57 && *(v61 - 1) == v60 )
        {
          *(v61 - 1) = v62;
          v200 = *(unsigned __int16 *)(a2 + 66);
          if ( v57 < v200 - 1 )
          {
            v138 = v200 - v57 - 1;
            v137 = *(_QWORD *)(a2 + 40) + 4LL * v57;
LABEL_183:
            memmove((void *)v137, (const void *)(v137 + 4), 4 * v138);
          }
          goto LABEL_184;
        }
        goto LABEL_87;
      }
      if ( (unsigned __int16)v62 < v51 )
        ++v57;
      if ( (_DWORD)v53 != 64 )
      {
        v49 += 2 * v57;
        if ( v57 < (unsigned __int16)v53 )
          memmove(v49 + 2, v49, 4 * (v53 - v57));
LABEL_86:
        v49[1] = v215;
        *v49 = v51;
        ++*(_WORD *)(a2 + 66);
        goto LABEL_87;
      }
      NtfsCompactCachedRuns(v48, a2, (unsigned __int16)(v50 + 1), v215, 0);
    }
    v61[1] = v59;
    v48 = (unsigned int)*(unsigned __int16 *)(a2 + 66) - 1;
    if ( v57 < (int)v48 )
    {
      v48 = (unsigned int)v215 + 1;
      if ( v61[2] == (_DWORD)v48 )
      {
        v61[1] = v61[3];
        v135 = (unsigned __int16)(v57 + 1);
        v136 = *(unsigned __int16 *)(a2 + 66);
        if ( (int)v135 < v136 - 1 )
        {
          v137 = *(_QWORD *)(a2 + 40) + 4 * v135;
          v138 = v136 - (int)v135 - 1;
          goto LABEL_183;
        }
LABEL_184:
        --*(_WORD *)(a2 + 66);
      }
    }
LABEL_87:
    v76 = v50;
    v215 = v50;
  }
  if ( v43 >= v76 )
  {
    v6 = 0;
    goto LABEL_115;
  }
  v77 = *(unsigned __int16 **)(a2 + 40);
  v78 = v76 - 1;
  v79 = v41 + v42;
  v80 = v79;
  if ( v79 <= (unsigned __int16)(v76 - 1) )
  {
    do
    {
      if ( v80 >= *(_WORD *)(a2 + 60) )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      v48 = v80++;
      *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v48) = -1;
    }
    while ( v80 <= v78 );
  }
  v6 = 0;
  while ( 1 )
  {
    v81 = *(unsigned __int16 *)(a2 + 66);
    if ( !(_WORD)v81 )
      goto LABEL_114;
    v82 = *(_QWORD *)(a2 + 40);
    v83 = v81 - 1;
    v84 = 0;
    v85 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v86 = (v83 + (unsigned int)v85) >> 1;
        if ( v78 >= *(_WORD *)(v82 + 4LL * (unsigned __int16)v86) )
          break;
        if ( v85 == v83 )
          goto LABEL_103;
        v83 = (v83 + (unsigned int)v85) >> 1;
      }
      if ( v78 <= *(_WORD *)(v82 + 4LL * (unsigned __int16)v86 + 2) )
        break;
      v85 = v86 + 1;
      if ( (unsigned __int16)(v86 + 1) > v83 )
        goto LABEL_103;
    }
    v84 = 1;
    v85 = (v83 + (unsigned int)v85) >> 1;
LABEL_103:
    if ( v85 == (_WORD)v81 )
    {
      v85 = v81 - 1;
    }
    else if ( v85 )
    {
      if ( !v84 )
      {
        v161 = (_WORD *)(v82 + 4LL * v85);
        v162 = (unsigned __int16)*(v161 - 1);
        if ( v79 <= (unsigned __int16)v162 || (unsigned __int16)(*v161 - v78) > v79 - v162 )
          --v85;
      }
    }
    v87 = v79 - 1;
    v88 = (unsigned __int16 *)(v82 + 4LL * v85);
    v89 = v88[1];
    if ( v89 == v87 )
      goto LABEL_185;
    v48 = (unsigned int)v78 + 1;
    if ( *v88 == (_DWORD)v48 )
      break;
    if ( (unsigned __int16)v89 < v79 )
      ++v85;
    if ( (_DWORD)v81 != 64 )
    {
      v77 += 2 * v85;
      if ( v85 < (unsigned __int16)v81 )
        memmove(v77 + 2, v77, 4 * (v81 - v85));
LABEL_114:
      *v77 = v79;
      v77[1] = v78;
      ++*(_WORD *)(a2 + 66);
      goto LABEL_115;
    }
    NtfsCompactCachedRuns(v48, a2, v79, v78, 0);
  }
  *v88 = v79;
  if ( !v85 || *(v88 - 1) != v87 )
    goto LABEL_115;
  *(v88 - 1) = v89;
LABEL_317:
  v201 = *(unsigned __int16 *)(a2 + 66);
  if ( v85 < v201 - 1 )
  {
    v142 = v201 - v85 - 1;
    v141 = *(_QWORD *)(a2 + 40) + 4LL * v85;
LABEL_189:
    memmove((void *)v141, (const void *)(v141 + 4), 4 * v142);
  }
LABEL_190:
  --*(_WORD *)(a2 + 66);
LABEL_115:
  v90 = *(_QWORD *)(a2 + 8);
  v91 = v215;
  v92 = a5;
  v93 = v217;
  v94 = 3LL * a5;
  *(_QWORD *)(v90 + 8 * v94) = v216;
  *(_QWORD *)(v90 + 8 * v94 + 8) = v93;
  *(_WORD *)(v90 + 8 * v94 + 16) = v91;
  if ( (unsigned __int16)v91 >= *(_WORD *)(a2 + 60) )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
  if ( v92 != 0xFFFF && v92 >= *(_WORD *)(a2 + 60) )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LcnIndex >= NTFS_CACHED_RUNS_LOWEST_SPECIAL_INDEX) || (LcnIndex < C"
                                                    "achedRuns->Avail)");
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v91) = v92;
  v95 = *(unsigned __int16 *)(a2 + 68);
  if ( v93 )
  {
    LODWORD(v96) = v93;
    v97 = 0;
    if ( *(_QWORD *)(v212 + 1360) < v93 )
      v96 = *(_QWORD *)(v212 + 1360);
    v98 = v96 - 1;
    if ( _BitScanReverse((unsigned int *)&v100, v98) )
    {
      v100 = (unsigned int)(v100 + 1);
      if ( (int)v100 > 4 )
      {
        v6 = v100 - 4;
        v97 = v100 - 5;
      }
    }
    v101 = a1;
    v102 = 16 * v6 + ((v98 >> v97) & 0xF);
    v103 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v103 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v103, v100, v93, v102, v98, v100, v6, v97);
      v101 = a1;
      v103 = (_DWORD *)(a1 + 16);
    }
    if ( v102 >= v95 )
    {
      v102 = v95 - 1;
      if ( (!v101 || (*v103 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v103, v100, v93, v102, v95);
      }
    }
    LOWORD(v6) = v102;
    v92 = a5;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(v48, &bitmpsup_c20486);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
  }
  ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * (unsigned __int16)v6);
  ++*(_WORD *)(a2 + 74);
  *(_QWORD *)(v212 + 1368) += v93;
  v104 = *(_WORD *)(a2 + 74);
  if ( *(_WORD *)(a2 + 72) < v104 )
    *(_WORD *)(a2 + 72) = v104;
  v105 = *(_WORD *)(a2 + 62);
  if ( v92 == v105 )
    *(_WORD *)(a2 + 62) = ++v105;
  if ( (_WORD)v91 == v105 )
    *(_WORD *)(a2 + 62) = v105 + 1;
  return 1;
}
