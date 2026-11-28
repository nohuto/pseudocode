/*
 * XREFs of SegLibPvtLsoDeferredFixHeaders @ 0x140071444
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x140070790 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SegLibPvtLsoDeferredFixHeaders(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 *v6; // r14
  __int64 v7; // rdi
  __int16 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // eax
  _DWORD *v14; // r8
  unsigned int v15; // ebp
  __int64 v16; // rcx
  unsigned int v17; // eax
  char v18; // r15
  __int64 v19; // rcx
  unsigned int v20; // eax
  _DWORD *v21; // rdx
  unsigned int v22; // ebp
  __int64 v23; // r8
  int v24; // eax
  char v25; // bp
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // eax
  _DWORD *v29; // rdx
  unsigned int v30; // r15d
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // eax
  _DWORD *v36; // r8
  unsigned int v37; // ebp
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 result; // rax
  unsigned __int32 *v41; // r12
  unsigned __int32 v42; // ebp
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // eax
  _DWORD *v46; // r8
  unsigned int v47; // r15d
  __int64 v48; // rcx
  unsigned int v49; // eax
  __int64 v50; // rbp
  unsigned __int16 v51; // r15
  unsigned __int16 *v52; // r14
  __int64 v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // eax
  _DWORD *v56; // r8
  unsigned int v57; // ebp
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rdx
  int v61; // eax
  _WORD *v62; // r15
  unsigned __int16 v63; // ax
  __int64 v64; // rdx
  unsigned int v65; // r14d
  __int64 v66; // rcx
  __int64 v67; // rcx
  unsigned int v68; // eax
  _DWORD *v69; // r8
  unsigned int v70; // ebp
  __int64 v71; // rcx
  __int64 v72; // rcx
  int v73; // eax
  __int16 v74; // r12
  __int64 *v75; // r14
  unsigned __int16 *v76; // r15
  unsigned __int16 v77; // r12
  __int64 v78; // rcx
  unsigned int v79; // eax
  _DWORD *v80; // r8
  unsigned int v81; // ebp
  __int64 v82; // rcx
  __int64 v83; // rdx
  int v84; // eax
  __int64 v85; // rdx
  _WORD *v86; // r12
  unsigned int v87; // ebp
  __int64 v88; // rcx
  unsigned int v89; // eax
  _DWORD *v90; // r8
  unsigned int v91; // r15d
  __int64 v92; // rcx
  __int64 v93; // rdx
  unsigned int v94; // eax
  __int16 v95; // r12
  _WORD *v96; // r14
  __int64 v97; // rcx
  __int64 v98; // rcx
  unsigned int v99; // eax
  _DWORD *v100; // r8
  unsigned int v101; // ebp
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rdx
  unsigned int v105; // eax
  char v106; // al
  char v107; // al
  char v108; // al
  char v109; // al
  __int64 v110; // rcx
  char v111; // al
  char v112; // al
  __int64 v113; // rcx
  char v114; // al
  char v115; // al
  __int64 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // r9
  __int64 v119; // rax
  __int64 v120; // r8
  __int64 v121; // r8
  __int64 v122; // rax
  __int64 v123; // r9
  __int64 v124; // rax
  __int64 v125; // r8
  __int64 v126; // r8
  __int64 v127; // rax
  __int64 v128; // rcx
  __int64 v129; // r9
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // r8
  __int64 v133; // rax
  __int64 v134; // r9
  __int64 v135; // rax
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // r9
  __int64 v141; // rax
  __int64 v142; // rdx
  __int64 v143; // r8
  __int64 v144; // rax
  __int64 v145; // rcx
  __int64 v146; // r9
  __int64 v147; // rax
  __int64 v148; // rdx
  __int64 v149; // r8
  __int64 v150; // rax
  __int64 v151; // r9
  __int64 v152; // rax
  __int64 v153; // rdx
  __int64 v154; // r8
  __int64 v155; // rax
  __int64 v156; // r9
  __int64 v157; // rax
  __int64 v158; // rdx
  __int64 v159; // r8
  __int64 v160; // rax
  __int64 v161; // r9
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // r8
  __int64 v165; // rax
  __int64 v166; // r9
  __int64 v167; // rax
  __int64 v168; // rdx
  _DWORD *v169; // rax
  int v170; // ecx
  __int64 v171; // r8
  __int64 v172; // rcx
  __int64 v173; // rax
  __int64 v174; // r8
  __int64 v175; // r9
  volatile signed __int32 *v176; // rcx
  __int64 v177; // r8
  __int64 v178; // r9
  __int64 v179; // rcx
  __int64 v180; // r8
  _DWORD *v181; // rax
  int v182; // ecx
  __int64 v183; // r8
  __int64 v184; // rcx
  __int64 v185; // rax
  __int64 v186; // r8
  __int64 v187; // r9
  volatile signed __int32 *v188; // rcx
  __int64 v189; // r8
  __int64 v190; // r9
  __int64 v191; // rcx
  __int64 v192; // r8
  _DWORD *v193; // rax
  int v194; // ecx
  __int64 v195; // rdx
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rdx
  __int64 v199; // r9
  volatile signed __int32 *v200; // rcx
  __int64 v201; // rdx
  __int64 v202; // r9
  __int64 v203; // rcx
  __int64 v204; // rdx
  _DWORD *v205; // rax
  int v206; // ecx
  __int64 v207; // rdx
  __int64 v208; // rcx
  __int64 v209; // rax
  __int64 v210; // rdx
  __int64 v211; // r9
  volatile signed __int32 *v212; // rcx
  __int64 v213; // rdx
  __int64 v214; // r9
  __int64 v215; // rcx
  __int64 v216; // rdx
  _DWORD *v217; // rax
  int v218; // ecx
  __int64 v219; // rdx
  __int64 v220; // rcx
  __int64 v221; // rax
  __int64 v222; // rdx
  __int64 v223; // r9
  volatile signed __int32 *v224; // rcx
  __int64 v225; // rdx
  __int64 v226; // r9
  __int64 v227; // rcx
  __int64 v228; // rdx
  _DWORD *v229; // rax
  int v230; // ecx
  __int64 v231; // rdx
  __int64 v232; // rcx
  __int64 v233; // rax
  __int64 v234; // rdx
  __int64 v235; // r9
  volatile signed __int32 *v236; // rcx
  __int64 v237; // rdx
  __int64 v238; // r9
  __int64 v239; // rcx
  __int64 v240; // rdx
  _DWORD *v241; // rax
  int v242; // ecx
  __int64 v243; // rdx
  __int64 v244; // rcx
  __int64 v245; // rax
  __int64 v246; // rdx
  __int64 v247; // r9
  volatile signed __int32 *v248; // rcx
  __int64 v249; // rdx
  __int64 v250; // r9
  __int64 v251; // rcx
  __int64 v252; // rdx
  _DWORD *v253; // rax
  int v254; // ecx
  __int64 v255; // rdx
  __int64 v256; // rcx
  __int64 v257; // rax
  __int64 v258; // rdx
  __int64 v259; // r9
  volatile signed __int32 *v260; // rcx
  __int64 v261; // rdx
  __int64 v262; // rcx
  __int64 v263; // rdx
  _DWORD *v264; // rax
  int v265; // ecx
  __int64 v266; // rdx
  __int64 v267; // rcx
  __int64 v268; // rax
  __int64 v269; // rdx
  __int64 v270; // r9
  volatile signed __int32 *v271; // rcx
  __int64 v272; // rdx
  __int64 v273; // r9
  __int64 v274; // rcx
  __int64 v275; // rdx
  _DWORD *v276; // rax
  int v277; // ecx
  __int64 v278; // rdx
  __int64 v279; // rcx
  __int64 v280; // rax
  __int64 v281; // rdx
  __int64 v282; // r9
  volatile signed __int32 *v283; // rcx
  __int64 v284; // rdx
  __int64 v285; // rcx
  __int64 v286; // rdx
  __int16 v287; // [rsp+20h] [rbp-58h]
  unsigned __int16 v288; // [rsp+24h] [rbp-54h]
  __int16 v289; // [rsp+80h] [rbp+8h]
  __int64 v290; // [rsp+88h] [rbp+10h]

  v290 = a2;
  v6 = (__int64 *)(a1 + 80);
  v287 = *(_WORD *)(a2 + 24);
  v7 = 0LL;
  v288 = -13108;
  if ( a5 != *(_DWORD *)(a2 + 8) )
  {
    v10 = *(_WORD *)a2;
    v289 = *(_WORD *)a2;
    if ( !a1 )
      goto LABEL_26;
    v11 = *v6;
    if ( *(_BYTE *)(*v6 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v126 = *(unsigned int *)(a1 + 12);
      v127 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v126 != -1 )
      {
        a2 = *(_QWORD *)(v11 + 24);
        if ( a2 )
          v127 = a2 + 20 * v126;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v127 + 16), 1u);
    }
    v6 = (__int64 *)(a1 + 80);
    v12 = *(_QWORD *)(a1 + 80);
    v13 = *(_DWORD *)(v12 + 4);
    if ( v13 )
    {
      v14 = *(_DWORD **)(a1 + 32);
      v15 = v14[2];
      if ( v15 >= v14[3] )
      {
        v15 = 0;
        if ( *(_DWORD *)(a1 + 16) < v13
          && (v193 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v12 + 64)), (v14 = v193) != 0LL) )
        {
          *(_QWORD *)v193 = 0LL;
          v193[2] = 0;
          v194 = *(_DWORD *)(*v6 + 8);
          *((_QWORD *)v193 + 2) = v193 + 6;
          v193[3] = v194;
          **(_QWORD **)(a1 + 32) = v193;
          v195 = *v6;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v193;
          if ( *(_BYTE *)(v195 + 1) == 1 )
          {
            v196 = *(unsigned int *)(a1 + 12);
            v197 = 0LL;
            if ( (_DWORD)v196 != -1 )
            {
              v198 = *(_QWORD *)(v195 + 24);
              if ( v198 )
                v197 = v198 + 20 * v196;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v197 + 12), 1u);
            v199 = *(unsigned int *)(a1 + 12);
            v200 = 0LL;
            if ( (_DWORD)v199 != -1 )
            {
              v201 = *(_QWORD *)(*v6 + 24);
              if ( v201 )
                v200 = (volatile signed __int32 *)(v201 + 20 * v199);
            }
            _InterlockedAdd(v200, 1u);
          }
        }
        else
        {
          LOBYTE(a2) = 1;
          BLFlushBatchOpContextEx(a1, a2, 0LL);
          v14 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v14[2];
      if ( *(_BYTE *)(*v6 + 1) == 1 )
      {
        v129 = *(unsigned int *)(a1 + 12);
        v130 = 0LL;
        if ( (_DWORD)v129 != -1 )
        {
          v131 = *(_QWORD *)(*v6 + 24);
          if ( v131 )
            v130 = v131 + 20 * v129;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v130 + 14), 1u);
        v202 = *(unsigned int *)(a1 + 12);
        v203 = 0LL;
        if ( (_DWORD)v202 != -1 )
        {
          v204 = *(_QWORD *)(*v6 + 24);
          if ( v204 )
            v203 = v204 + 20 * v202;
        }
        _InterlockedAdd((volatile signed __int32 *)(v203 + 4), 1u);
      }
      v16 = *((_QWORD *)v14 + 2);
      a2 = 3LL * v15;
      v17 = *(_DWORD *)(v16 + 24LL * v15 + 16) & 0xFFFFFFF5;
      *(_QWORD *)(v16 + 8 * a2) = a4;
      *(_DWORD *)(v16 + 8 * a2 + 8) = 104;
      *(_DWORD *)(v16 + 8 * a2 + 16) = v17 | 5;
LABEL_28:
      v33 = *v6;
      if ( *(_BYTE *)(*v6 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v132 = *(unsigned int *)(a1 + 12);
        v133 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v132 != -1 )
        {
          a2 = *(_QWORD *)(v33 + 24);
          if ( a2 )
            v133 = a2 + 20 * v132;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v133 + 16), 1u);
      }
      v34 = *v6;
      v35 = *(_DWORD *)(*v6 + 4);
      if ( v35 )
      {
        v36 = *(_DWORD **)(a1 + 32);
        v37 = v36[2];
        if ( v37 >= v36[3] )
        {
          v37 = 0;
          if ( *(_DWORD *)(a1 + 16) < v35
            && (v205 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v34 + 64)), (v36 = v205) != 0LL) )
          {
            *(_QWORD *)v205 = 0LL;
            v205[2] = 0;
            v206 = *(_DWORD *)(*v6 + 8);
            *((_QWORD *)v205 + 2) = v205 + 6;
            v205[3] = v206;
            **(_QWORD **)(a1 + 32) = v205;
            v207 = *v6;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v205;
            if ( *(_BYTE *)(v207 + 1) == 1 )
            {
              v208 = *(unsigned int *)(a1 + 12);
              v209 = 0LL;
              if ( (_DWORD)v208 != -1 )
              {
                v210 = *(_QWORD *)(v207 + 24);
                if ( v210 )
                  v209 = v210 + 20 * v208;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v209 + 12), 1u);
              v211 = *(unsigned int *)(a1 + 12);
              v212 = 0LL;
              if ( (_DWORD)v211 != -1 )
              {
                v213 = *(_QWORD *)(*v6 + 24);
                if ( v213 )
                  v212 = (volatile signed __int32 *)(v213 + 20 * v211);
              }
              _InterlockedAdd(v212, 1u);
            }
          }
          else
          {
            LOBYTE(a2) = 1;
            BLFlushBatchOpContextEx(a1, a2, 0LL);
            v36 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v36[2];
        if ( *(_BYTE *)(*v6 + 1) == 1 )
        {
          v134 = *(unsigned int *)(a1 + 12);
          v135 = 0LL;
          if ( (_DWORD)v134 != -1 )
          {
            v136 = *(_QWORD *)(*v6 + 24);
            if ( v136 )
              v135 = v136 + 20 * v134;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v135 + 14), 1u);
          v214 = *(unsigned int *)(a1 + 12);
          v215 = 0LL;
          if ( (_DWORD)v214 != -1 )
          {
            v216 = *(_QWORD *)(*v6 + 24);
            if ( v216 )
              v215 = v216 + 20 * v214;
          }
          _InterlockedAdd((volatile signed __int32 *)(v215 + 4), 1u);
        }
        v38 = *((_QWORD *)v36 + 2);
        a2 = 3LL * v37;
        v39 = *(_DWORD *)(v38 + 24LL * v37 + 16) & 0xFFFFFFF5;
        *(_QWORD *)(v38 + 8 * a2) = a4;
        *(_DWORD *)(v38 + 8 * a2 + 8) = 107;
        *(_DWORD *)(v38 + 8 * a2 + 16) = v39 | 5;
        goto LABEL_33;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        LOBYTE(a2) = 1;
        BLFlushBatchOpContextEx(a1, a2, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (*(_BYTE *)(a1 + 8) & 6) != 6 )
      {
LABEL_92:
        *(_BYTE *)(a4 + 13) &= ~8u;
LABEL_33:
        v289 = v10;
        goto LABEL_34;
      }
      (*(void (__fastcall **)(__int64))(*v6 + 32))(v34);
      v114 = *(_BYTE *)(a4 + 13);
      goto LABEL_177;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*v6 + 32))(v12);
      *(_BYTE *)(a4 + 13) &= ~1u;
      (*(void (__fastcall **)(__int64))(*v6 + 40))(v128);
    }
    else
    {
LABEL_26:
      *(_BYTE *)(a4 + 13) &= ~1u;
    }
    if ( !a1 )
      goto LABEL_92;
    goto LABEL_28;
  }
  v18 = *(_BYTE *)(a2 + 27) & 2;
  v289 = *(_WORD *)(a2 + 4) - a6;
  if ( !a1 )
    goto LABEL_120;
  a2 = *v6;
  if ( *(_BYTE *)(*v6 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    *(_BYTE *)(a1 + 4) = 1;
    v116 = 0LL;
    v117 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v117 != -1 )
    {
      a2 = *(_QWORD *)(a2 + 24);
      if ( a2 )
        v116 = a2 + 20 * v117;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v116 + 16), 1u);
  }
  v6 = (__int64 *)(a1 + 80);
  v19 = *(_QWORD *)(a1 + 80);
  v20 = *(_DWORD *)(v19 + 4);
  if ( !v20 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*v6 + 32))(v19);
      v111 = *(_BYTE *)(a4 + 13);
      if ( v18 )
        v112 = v111 | 1;
      else
        v112 = v111 & 0xFE;
      *(_BYTE *)(a4 + 13) = v112;
      (*(void (__fastcall **)(__int64))(*v6 + 40))(v110);
      goto LABEL_16;
    }
LABEL_120:
    v106 = *(_BYTE *)(a4 + 13);
    if ( v18 )
      v107 = v106 | 1;
    else
      v107 = v106 & 0xFE;
    *(_BYTE *)(a4 + 13) = v107;
    goto LABEL_16;
  }
  v21 = *(_DWORD **)(a1 + 32);
  v22 = v21[2];
  if ( v22 >= v21[3] )
  {
    v22 = 0;
    if ( *(_DWORD *)(a1 + 16) < v20
      && (v169 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v19 + 64)), (v21 = v169) != 0LL) )
    {
      *(_QWORD *)v169 = 0LL;
      v169[2] = 0;
      v170 = *(_DWORD *)(*v6 + 8);
      *((_QWORD *)v169 + 2) = v169 + 6;
      v169[3] = v170;
      **(_QWORD **)(a1 + 32) = v169;
      v171 = *v6;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v169;
      if ( *(_BYTE *)(v171 + 1) == 1 )
      {
        v172 = *(unsigned int *)(a1 + 12);
        v173 = 0LL;
        if ( (_DWORD)v172 != -1 )
        {
          v174 = *(_QWORD *)(v171 + 24);
          if ( v174 )
            v173 = v174 + 20 * v172;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v173 + 12), 1u);
        v175 = *(unsigned int *)(a1 + 12);
        v176 = 0LL;
        if ( (_DWORD)v175 != -1 )
        {
          v177 = *(_QWORD *)(*v6 + 24);
          if ( v177 )
            v176 = (volatile signed __int32 *)(v177 + 20 * v175);
        }
        _InterlockedAdd(v176, 1u);
      }
    }
    else
    {
      LOBYTE(v21) = 1;
      BLFlushBatchOpContextEx(a1, v21, 0LL);
      v21 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v21[2];
  if ( *(_BYTE *)(*v6 + 1) == 1 )
  {
    v118 = *(unsigned int *)(a1 + 12);
    v119 = 0LL;
    if ( (_DWORD)v118 != -1 )
    {
      v120 = *(_QWORD *)(*v6 + 24);
      if ( v120 )
        v119 = v120 + 20 * v118;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v119 + 14), 1u);
    v178 = *(unsigned int *)(a1 + 12);
    v179 = 0LL;
    if ( (_DWORD)v178 != -1 )
    {
      v180 = *(_QWORD *)(*v6 + 24);
      if ( v180 )
        v179 = v180 + 20 * v178;
    }
    _InterlockedAdd((volatile signed __int32 *)(v179 + 4), 1u);
  }
  a2 = *((_QWORD *)v21 + 2);
  v23 = 3LL * v22;
  v24 = *(_DWORD *)(a2 + 24LL * v22 + 16);
  *(_QWORD *)(a2 + 8 * v23) = a4;
  *(_DWORD *)(a2 + 8 * v23 + 8) = 104;
  *(_DWORD *)(a2 + 8 * v23 + 16) = (5 - (v18 != 0)) | v24 & 0xFFFFFFF0;
LABEL_16:
  v25 = *(_BYTE *)(v290 + 27) & 4;
  if ( !a1 )
  {
LABEL_126:
    v108 = *(_BYTE *)(a4 + 13);
    if ( v25 )
      v109 = v108 | 8;
    else
      v109 = v108 & 0xF7;
    *(_BYTE *)(a4 + 13) = v109;
    goto LABEL_34;
  }
  v26 = *v6;
  if ( *(_BYTE *)(*v6 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v121 = *(unsigned int *)(a1 + 12);
    v122 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v121 != -1 )
    {
      a2 = *(_QWORD *)(v26 + 24);
      if ( a2 )
        v122 = a2 + 20 * v121;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v122 + 16), 1u);
  }
  v27 = *v6;
  v28 = *(_DWORD *)(*v6 + 4);
  if ( !v28 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*v6 + 32))(v27);
      v114 = *(_BYTE *)(a4 + 13);
      if ( v25 )
      {
        v115 = v114 | 8;
LABEL_149:
        *(_BYTE *)(a4 + 13) = v115;
        (*(void (__fastcall **)(__int64))(*v6 + 40))(v113);
        goto LABEL_34;
      }
LABEL_177:
      v115 = v114 & 0xF7;
      goto LABEL_149;
    }
    goto LABEL_126;
  }
  v29 = *(_DWORD **)(a1 + 32);
  v30 = v29[2];
  if ( v30 >= v29[3] )
  {
    v30 = 0;
    if ( *(_DWORD *)(a1 + 16) < v28
      && (v181 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v27 + 64)), (v29 = v181) != 0LL) )
    {
      *(_QWORD *)v181 = 0LL;
      v181[2] = 0;
      v182 = *(_DWORD *)(*v6 + 8);
      *((_QWORD *)v181 + 2) = v181 + 6;
      v181[3] = v182;
      **(_QWORD **)(a1 + 32) = v181;
      v183 = *v6;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v181;
      if ( *(_BYTE *)(v183 + 1) == 1 )
      {
        v184 = *(unsigned int *)(a1 + 12);
        v185 = 0LL;
        if ( (_DWORD)v184 != -1 )
        {
          v186 = *(_QWORD *)(v183 + 24);
          if ( v186 )
            v185 = v186 + 20 * v184;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v185 + 12), 1u);
        v187 = *(unsigned int *)(a1 + 12);
        v188 = 0LL;
        if ( (_DWORD)v187 != -1 )
        {
          v189 = *(_QWORD *)(*v6 + 24);
          if ( v189 )
            v188 = (volatile signed __int32 *)(v189 + 20 * v187);
        }
        _InterlockedAdd(v188, 1u);
      }
    }
    else
    {
      LOBYTE(v29) = 1;
      BLFlushBatchOpContextEx(a1, v29, 0LL);
      v29 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v29[2];
  if ( *(_BYTE *)(*v6 + 1) == 1 )
  {
    v123 = *(unsigned int *)(a1 + 12);
    v124 = 0LL;
    if ( (_DWORD)v123 != -1 )
    {
      v125 = *(_QWORD *)(*v6 + 24);
      if ( v125 )
        v124 = v125 + 20 * v123;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v124 + 14), 1u);
    v190 = *(unsigned int *)(a1 + 12);
    v191 = 0LL;
    if ( (_DWORD)v190 != -1 )
    {
      v192 = *(_QWORD *)(*v6 + 24);
      if ( v192 )
        v191 = v192 + 20 * v190;
    }
    _InterlockedAdd((volatile signed __int32 *)(v191 + 4), 1u);
  }
  a2 = *((_QWORD *)v29 + 2);
  v31 = 3LL * v30;
  v32 = *(_DWORD *)(a2 + 24LL * v30 + 16);
  *(_QWORD *)(a2 + 8 * v31) = a4;
  *(_DWORD *)(a2 + 8 * v31 + 8) = 107;
  *(_DWORD *)(a2 + 8 * v31 + 16) = (5 - (v25 != 0)) | v32 & 0xFFFFFFF0;
LABEL_34:
  result = v290;
  v41 = (unsigned __int32 *)(a4 + 4);
  v42 = _byteswap_ulong(*(_DWORD *)(v290 + 12) + a6);
  if ( !a1 )
    goto LABEL_115;
  v43 = *v6;
  if ( *(_BYTE *)(*v6 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v137 = *(unsigned int *)(a1 + 12);
    v138 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v137 != -1 )
    {
      a2 = *(_QWORD *)(v43 + 24);
      if ( a2 )
        v138 = a2 + 20 * v137;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v138 + 16), 1u);
  }
  v44 = *v6;
  v45 = *(_DWORD *)(*v6 + 4);
  if ( !v45 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v44);
      *v41 = v42;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v139);
      goto LABEL_40;
    }
LABEL_115:
    *v41 = v42;
    goto LABEL_40;
  }
  v46 = *(_DWORD **)(a1 + 32);
  v47 = v46[2];
  if ( v47 >= v46[3] )
  {
    v47 = 0;
    if ( *(_DWORD *)(a1 + 16) < v45
      && (v217 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v44 + 64)), (v46 = v217) != 0LL) )
    {
      *(_QWORD *)v217 = 0LL;
      v217[2] = 0;
      v218 = *(_DWORD *)(*v6 + 8);
      *((_QWORD *)v217 + 2) = v217 + 6;
      v217[3] = v218;
      **(_QWORD **)(a1 + 32) = v217;
      v219 = *v6;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v217;
      if ( *(_BYTE *)(v219 + 1) == 1 )
      {
        v220 = *(unsigned int *)(a1 + 12);
        v221 = 0LL;
        if ( (_DWORD)v220 != -1 )
        {
          v222 = *(_QWORD *)(v219 + 24);
          if ( v222 )
            v221 = v222 + 20 * v220;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v221 + 12), 1u);
        v223 = *(unsigned int *)(a1 + 12);
        v224 = 0LL;
        if ( (_DWORD)v223 != -1 )
        {
          v225 = *(_QWORD *)(*v6 + 24);
          if ( v225 )
            v224 = (volatile signed __int32 *)(v225 + 20 * v223);
        }
        _InterlockedAdd(v224, 1u);
      }
    }
    else
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0LL);
      v46 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v46[2];
  if ( *(_BYTE *)(*v6 + 1) == 1 )
  {
    v140 = *(unsigned int *)(a1 + 12);
    v141 = 0LL;
    if ( (_DWORD)v140 != -1 )
    {
      v142 = *(_QWORD *)(*v6 + 24);
      if ( v142 )
        v141 = v142 + 20 * v140;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v141 + 14), 1u);
    v226 = *(unsigned int *)(a1 + 12);
    v227 = 0LL;
    if ( (_DWORD)v226 != -1 )
    {
      v228 = *(_QWORD *)(*v6 + 24);
      if ( v228 )
        v227 = v228 + 20 * v226;
    }
    _InterlockedAdd((volatile signed __int32 *)(v227 + 4), 1u);
  }
  v48 = *((_QWORD *)v46 + 2);
  a2 = 3LL * v47;
  v49 = *(_DWORD *)(v48 + 24LL * v47 + 16) & 0xFFFFFFF3;
  *(_QWORD *)(v48 + 8 * a2) = v41;
  result = v49 | 3;
  *(_DWORD *)(v48 + 8 * a2 + 8) = v42;
  *(_DWORD *)(v48 + 8 * a2 + 16) = result;
LABEL_40:
  v50 = v290;
  if ( (*(_BYTE *)(v290 + 27) & 1) != 0 )
    goto LABEL_47;
  result = 0x7FFFLL;
  v51 = __ROR2__((*(_WORD *)(v290 + 16) + a5) & 0x7FFF, 8);
  v52 = a3 + 2;
  v288 = v51;
  if ( !a1 )
    goto LABEL_87;
  v53 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v53 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v143 = *(unsigned int *)(a1 + 12);
    v144 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v143 != -1 )
    {
      a2 = *(_QWORD *)(v53 + 24);
      if ( a2 )
        v144 = a2 + 20 * v143;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v144 + 16), 1u);
  }
  v54 = *(_QWORD *)(a1 + 80);
  v55 = *(_DWORD *)(v54 + 4);
  if ( !v55 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v54);
      *v52 = v51;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v145);
      goto LABEL_47;
    }
LABEL_87:
    *v52 = v51;
    goto LABEL_47;
  }
  v56 = *(_DWORD **)(a1 + 32);
  v57 = v56[2];
  if ( v57 >= v56[3] )
  {
    v57 = 0;
    if ( *(_DWORD *)(a1 + 16) < v55
      && (v229 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v54 + 64)), (v56 = v229) != 0LL) )
    {
      *(_QWORD *)v229 = 0LL;
      v229[2] = 0;
      v230 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v229 + 2) = v229 + 6;
      v229[3] = v230;
      **(_QWORD **)(a1 + 32) = v229;
      v231 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v229;
      if ( *(_BYTE *)(v231 + 1) == 1 )
      {
        v232 = *(unsigned int *)(a1 + 12);
        v233 = 0LL;
        if ( (_DWORD)v232 != -1 )
        {
          v234 = *(_QWORD *)(v231 + 24);
          if ( v234 )
            v233 = v234 + 20 * v232;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v233 + 12), 1u);
        v235 = *(unsigned int *)(a1 + 12);
        v236 = 0LL;
        if ( (_DWORD)v235 != -1 )
        {
          v237 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v237 )
            v236 = (volatile signed __int32 *)(v237 + 20 * v235);
        }
        _InterlockedAdd(v236, 1u);
      }
    }
    else
    {
      LOBYTE(a2) = 1;
      BLFlushBatchOpContextEx(a1, a2, 0LL);
      v56 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v56[2];
  v58 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v58 + 1) == 1 )
  {
    v146 = *(unsigned int *)(a1 + 12);
    v147 = 0LL;
    if ( (_DWORD)v146 != -1 )
    {
      v148 = *(_QWORD *)(v58 + 24);
      if ( v148 )
        v147 = v148 + 20 * v146;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v147 + 14), 1u);
    v238 = *(unsigned int *)(a1 + 12);
    v239 = 0LL;
    if ( (_DWORD)v238 != -1 )
    {
      v240 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v240 )
        v239 = v240 + 20 * v238;
    }
    _InterlockedAdd((volatile signed __int32 *)(v239 + 4), 1u);
  }
  v59 = *((_QWORD *)v56 + 2);
  v60 = 3LL * v57;
  v61 = *(_DWORD *)(v59 + 24LL * v57 + 16);
  v50 = v290;
  result = v61 & 0xFFFFFFF0 | 2;
  *(_QWORD *)(v59 + 8 * v60) = v52;
  *(_DWORD *)(v59 + 8 * v60 + 16) = result;
  *(_WORD *)(v59 + 8 * v60 + 8) = v51;
LABEL_47:
  if ( (*(_BYTE *)(v50 + 27) & 0x10) != 0 )
    return result;
  v62 = (_WORD *)(a4 + 16);
  v63 = __ROR2__(v287 + v289 - *(_WORD *)(v50 + 22), 8);
  v64 = *(unsigned __int16 *)(v50 + 20) + (unsigned int)v63;
  v65 = (unsigned __int16)(*(_WORD *)(v50 + 20) + v63) + WORD1(v64);
  if ( !a1 )
    goto LABEL_103;
  v66 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v66 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v149 = *(unsigned int *)(a1 + 12);
    v150 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v149 != -1 )
    {
      v64 = *(_QWORD *)(v66 + 24);
      if ( v64 )
        v150 = v64 + 20 * v149;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v150 + 16), 1u);
  }
  v67 = *(_QWORD *)(a1 + 80);
  v68 = *(_DWORD *)(v67 + 4);
  if ( !v68 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(v64) = 1;
      BLFlushBatchOpContextEx(a1, v64, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v62 = v65;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_54;
    }
LABEL_103:
    *v62 = v65;
    goto LABEL_54;
  }
  v69 = *(_DWORD **)(a1 + 32);
  v70 = v69[2];
  if ( v70 >= v69[3] )
  {
    v70 = 0;
    if ( *(_DWORD *)(a1 + 16) < v68
      && (v241 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v67 + 64)), (v69 = v241) != 0LL) )
    {
      *(_QWORD *)v241 = 0LL;
      v241[2] = 0;
      v242 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v241 + 2) = v241 + 6;
      v241[3] = v242;
      **(_QWORD **)(a1 + 32) = v241;
      v243 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v241;
      if ( *(_BYTE *)(v243 + 1) == 1 )
      {
        v244 = *(unsigned int *)(a1 + 12);
        v245 = 0LL;
        if ( (_DWORD)v244 != -1 )
        {
          v246 = *(_QWORD *)(v243 + 24);
          if ( v246 )
            v245 = v246 + 20 * v244;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v245 + 12), 1u);
        v247 = *(unsigned int *)(a1 + 12);
        v248 = 0LL;
        if ( (_DWORD)v247 != -1 )
        {
          v249 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v249 )
            v248 = (volatile signed __int32 *)(v249 + 20 * v247);
        }
        _InterlockedAdd(v248, 1u);
      }
    }
    else
    {
      LOBYTE(v64) = 1;
      BLFlushBatchOpContextEx(a1, v64, 0LL);
      v69 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v69[2];
  v71 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v71 + 1) == 1 )
  {
    v151 = *(unsigned int *)(a1 + 12);
    v152 = 0LL;
    if ( (_DWORD)v151 != -1 )
    {
      v153 = *(_QWORD *)(v71 + 24);
      if ( v153 )
        v152 = v153 + 20 * v151;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v152 + 14), 1u);
    v250 = *(unsigned int *)(a1 + 12);
    v251 = 0LL;
    if ( (_DWORD)v250 != -1 )
    {
      v252 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v252 )
        v251 = v252 + 20 * v250;
    }
    _InterlockedAdd((volatile signed __int32 *)(v251 + 4), 1u);
  }
  v72 = *((_QWORD *)v69 + 2);
  v64 = 3LL * v70;
  v73 = *(_DWORD *)(v72 + 24LL * v70 + 16);
  v50 = v290;
  *(_QWORD *)(v72 + 8 * v64) = v62;
  *(_DWORD *)(v72 + 8 * v64 + 16) = v73 & 0xFFFFFFF0 | 2;
  *(_WORD *)(v72 + 8 * v64 + 8) = v65;
LABEL_54:
  result = *(unsigned __int8 *)(v50 + 26);
  v74 = v287 + v289 - result;
  if ( (*(_BYTE *)(v50 + 27) & 1) == 0 )
  {
    v75 = (__int64 *)(a1 + 80);
    v76 = a3 + 1;
    v77 = __ROR2__(v74, 8);
    if ( !a1 )
      goto LABEL_132;
    v78 = *v75;
    if ( *(_BYTE *)(*v75 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v159 = *(unsigned int *)(a1 + 12);
      v160 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v159 != -1 )
      {
        v64 = *(_QWORD *)(v78 + 24);
        if ( v64 )
          v160 = v64 + 20 * v159;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v160 + 16), 1u);
      v75 = (__int64 *)(a1 + 80);
    }
    v79 = *(_DWORD *)(*v75 + 4);
    if ( v79 )
    {
      v80 = *(_DWORD **)(a1 + 32);
      v81 = v80[2];
      if ( v81 >= v80[3] )
      {
        v81 = 0;
        if ( *(_DWORD *)(a1 + 16) < v79
          && (v264 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*v75 + 64)), (v80 = v264) != 0LL) )
        {
          *(_QWORD *)v264 = 0LL;
          v264[2] = 0;
          v265 = *(_DWORD *)(*v75 + 8);
          *((_QWORD *)v264 + 2) = v264 + 6;
          v264[3] = v265;
          **(_QWORD **)(a1 + 32) = v264;
          v266 = *v75;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v264;
          if ( *(_BYTE *)(v266 + 1) == 1 )
          {
            v267 = *(unsigned int *)(a1 + 12);
            v268 = 0LL;
            if ( (_DWORD)v267 != -1 )
            {
              v269 = *(_QWORD *)(v266 + 24);
              if ( v269 )
                v268 = v269 + 20 * v267;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v268 + 12), 1u);
            v270 = *(unsigned int *)(a1 + 12);
            v271 = 0LL;
            if ( (_DWORD)v270 != -1 )
            {
              v272 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v272 )
                v271 = (volatile signed __int32 *)(v272 + 20 * v270);
            }
            _InterlockedAdd(v271, 1u);
          }
        }
        else
        {
          LOBYTE(v64) = 1;
          BLFlushBatchOpContextEx(a1, v64, 0LL);
          v80 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v80[2];
      if ( *(_BYTE *)(*v75 + 1) == 1 )
      {
        v161 = *(unsigned int *)(a1 + 12);
        v162 = 0LL;
        if ( (_DWORD)v161 != -1 )
        {
          v163 = *(_QWORD *)(*v75 + 24);
          if ( v163 )
            v162 = v163 + 20 * v161;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v162 + 14), 1u);
        v273 = *(unsigned int *)(a1 + 12);
        v274 = 0LL;
        if ( (_DWORD)v273 != -1 )
        {
          v275 = *(_QWORD *)(*v75 + 24);
          if ( v275 )
            v274 = v275 + 20 * v273;
        }
        _InterlockedAdd((volatile signed __int32 *)(v274 + 4), 1u);
      }
      v82 = *((_QWORD *)v80 + 2);
      v83 = 3LL * v81;
      v84 = *(_DWORD *)(v82 + 24LL * v81 + 16);
      v50 = v290;
      *(_QWORD *)(v82 + 8 * v83) = v76;
      *(_DWORD *)(v82 + 8 * v83 + 16) = v84 & 0xFFFFFFF0 | 2;
      *(_WORD *)(v82 + 8 * v83 + 8) = v77;
LABEL_61:
      result = v77;
      v85 = v77 + v288 + (unsigned int)*(unsigned __int16 *)(v50 + 18);
      v86 = a3 + 5;
      v87 = ~((unsigned int)(v85 + __ROR4__(result + v288 + *(unsigned __int16 *)(v50 + 18), 16)) >> 16);
      if ( !a1 )
        goto LABEL_108;
      v88 = *v75;
      if ( *(_BYTE *)(*v75 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v164 = *(unsigned int *)(a1 + 12);
        v165 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v164 != -1 )
        {
          v85 = *(_QWORD *)(v88 + 24);
          if ( v85 )
            v165 = v85 + 20 * v164;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v165 + 16), 1u);
        v75 = (__int64 *)(a1 + 80);
      }
      v89 = *(_DWORD *)(*v75 + 4);
      if ( v89 )
      {
        v90 = *(_DWORD **)(a1 + 32);
        v91 = v90[2];
        if ( v91 >= v90[3] )
        {
          v91 = 0;
          if ( *(_DWORD *)(a1 + 16) < v89
            && (v276 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*v75 + 64)), (v90 = v276) != 0LL) )
          {
            *(_QWORD *)v276 = 0LL;
            v276[2] = 0;
            v277 = *(_DWORD *)(*v75 + 8);
            *((_QWORD *)v276 + 2) = v276 + 6;
            v276[3] = v277;
            **(_QWORD **)(a1 + 32) = v276;
            v278 = *v75;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v276;
            if ( *(_BYTE *)(v278 + 1) == 1 )
            {
              v279 = *(unsigned int *)(a1 + 12);
              v280 = 0LL;
              if ( (_DWORD)v279 != -1 )
              {
                v281 = *(_QWORD *)(v278 + 24);
                if ( v281 )
                  v280 = v281 + 20 * v279;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v280 + 12), 1u);
              v282 = *(unsigned int *)(a1 + 12);
              v283 = 0LL;
              if ( (_DWORD)v282 != -1 )
              {
                v284 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v284 )
                  v283 = (volatile signed __int32 *)(v284 + 20 * v282);
              }
              _InterlockedAdd(v283, 1u);
              v75 = (__int64 *)(a1 + 80);
            }
          }
          else
          {
            LOBYTE(v85) = 1;
            BLFlushBatchOpContextEx(a1, v85, 0LL);
            v90 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v90[2];
        if ( *(_BYTE *)(*v75 + 1) == 1 )
        {
          v166 = *(unsigned int *)(a1 + 12);
          v167 = 0LL;
          if ( (_DWORD)v166 != -1 )
          {
            v168 = *(_QWORD *)(*v75 + 24);
            if ( v168 )
              v167 = v168 + 20 * v166;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v167 + 14), 1u);
          v285 = *(unsigned int *)(a1 + 12);
          if ( (_DWORD)v285 != -1 )
          {
            v286 = *(_QWORD *)(*v75 + 24);
            if ( v286 )
              v7 = v286 + 20 * v285;
          }
          _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
        }
        v92 = *((_QWORD *)v90 + 2);
        v93 = 3LL * v91;
        v94 = *(_DWORD *)(v92 + 24LL * v91 + 16) & 0xFFFFFFF2;
        *(_QWORD *)(v92 + 8 * v93) = v86;
        result = v94 | 2;
        *(_WORD *)(v92 + 8 * v93 + 8) = v87;
        *(_DWORD *)(v92 + 8 * v93 + 16) = result;
        return result;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        LOBYTE(v85) = 1;
        BLFlushBatchOpContextEx(a1, v85, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) != 5 )
      {
        result = *(_DWORD *)(a1 + 8) & 6;
        if ( (*(_BYTE *)(a1 + 8) & 6) != 6 )
        {
LABEL_108:
          *v86 = v87;
          return result;
        }
      }
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v86 = v87;
      return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(v64) = 1;
      BLFlushBatchOpContextEx(a1, v64, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) != 5 )
    {
LABEL_132:
      v75 = (__int64 *)(a1 + 80);
      if ( !a1 || (*(_BYTE *)(a1 + 8) & 6) != 6 )
      {
        *v76 = v77;
        goto LABEL_61;
      }
    }
    (*(void (**)(void))(*v75 + 32))();
    *v76 = v77;
    (*(void (**)(void))(*v75 + 40))();
    goto LABEL_61;
  }
  v95 = __ROR2__(v74 - 40, 8);
  v96 = a3 + 2;
  if ( !a1 )
  {
LABEL_139:
    *v96 = v95;
    return result;
  }
  v97 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v97 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v154 = *(unsigned int *)(a1 + 12);
    v155 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v154 != -1 )
    {
      v64 = *(_QWORD *)(v97 + 24);
      if ( v64 )
        v155 = v64 + 20 * v154;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v155 + 16), 1u);
  }
  v98 = *(_QWORD *)(a1 + 80);
  v99 = *(_DWORD *)(v98 + 4);
  if ( !v99 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      LOBYTE(v64) = 1;
      BLFlushBatchOpContextEx(a1, v64, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v96 = v95;
      return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
    }
    goto LABEL_139;
  }
  v100 = *(_DWORD **)(a1 + 32);
  v101 = v100[2];
  if ( v101 >= v100[3] )
  {
    v101 = 0;
    if ( *(_DWORD *)(a1 + 16) < v99
      && (v253 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v98 + 64)), (v100 = v253) != 0LL) )
    {
      *(_QWORD *)v253 = 0LL;
      v253[2] = 0;
      v254 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v253 + 2) = v253 + 6;
      v253[3] = v254;
      **(_QWORD **)(a1 + 32) = v253;
      v255 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v253;
      if ( *(_BYTE *)(v255 + 1) == 1 )
      {
        v256 = *(unsigned int *)(a1 + 12);
        v257 = 0LL;
        if ( (_DWORD)v256 != -1 )
        {
          v258 = *(_QWORD *)(v255 + 24);
          if ( v258 )
            v257 = v258 + 20 * v256;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v257 + 12), 1u);
        v259 = *(unsigned int *)(a1 + 12);
        v260 = 0LL;
        if ( (_DWORD)v259 != -1 )
        {
          v261 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v261 )
            v260 = (volatile signed __int32 *)(v261 + 20 * v259);
        }
        _InterlockedAdd(v260, 1u);
      }
    }
    else
    {
      LOBYTE(v64) = 1;
      BLFlushBatchOpContextEx(a1, v64, 0LL);
      v100 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v100[2];
  v102 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v102 + 1) == 1 )
  {
    v156 = *(unsigned int *)(a1 + 12);
    v157 = 0LL;
    if ( (_DWORD)v156 != -1 )
    {
      v158 = *(_QWORD *)(v102 + 24);
      if ( v158 )
        v157 = v158 + 20 * v156;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v157 + 14), 1u);
    v262 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v262 != -1 )
    {
      v263 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v263 )
        v7 = v263 + 20 * v262;
    }
    _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
  }
  v103 = *((_QWORD *)v100 + 2);
  v104 = 3LL * v101;
  v105 = *(_DWORD *)(v103 + 24LL * v101 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v103 + 8 * v104) = v96;
  result = v105 | 2;
  *(_WORD *)(v103 + 8 * v104 + 8) = v95;
  *(_DWORD *)(v103 + 8 * v104 + 16) = result;
  return result;
}
