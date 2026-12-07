/*
 * XREFs of SegLibPvtLsoDeferredFixHeaders
 * Callers:
 *     SegLibCreateMultiNbNblClone
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 */

__int64 __fastcall SegLibPvtLsoDeferredFixHeaders(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  __int16 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // eax
  _DWORD *v14; // r8
  unsigned int v15; // ebp
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  char v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // eax
  _DWORD *v23; // rdx
  unsigned int v24; // ebp
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  char v28; // bp
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // eax
  _DWORD *v32; // rdx
  unsigned int v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned int v39; // eax
  _DWORD *v40; // r8
  unsigned int v41; // ebp
  __int64 v42; // rcx
  __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 result; // rax
  unsigned __int32 *v46; // r12
  unsigned __int32 v47; // ebp
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned int v50; // eax
  _DWORD *v51; // r8
  unsigned int v52; // r15d
  __int64 v53; // rcx
  __int64 v54; // rdx
  unsigned int v55; // eax
  __int64 v56; // rbp
  unsigned __int16 v57; // r15
  unsigned __int16 *v58; // r14
  __int64 v59; // rcx
  __int64 v60; // rcx
  unsigned int v61; // eax
  _DWORD *v62; // r8
  unsigned int v63; // ebp
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rdx
  int v67; // eax
  _WORD *v68; // r15
  unsigned __int16 v69; // ax
  unsigned int v70; // r14d
  __int64 v71; // rcx
  __int64 v72; // rcx
  unsigned int v73; // eax
  _DWORD *v74; // r8
  unsigned int v75; // ebp
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rdx
  int v79; // eax
  __int16 v80; // r12
  __int64 v81; // r14
  unsigned __int16 *v82; // r15
  unsigned __int16 v83; // r12
  __int64 v84; // rcx
  unsigned int v85; // eax
  _DWORD *v86; // r8
  unsigned int v87; // ebp
  __int64 v88; // rcx
  __int64 v89; // rdx
  int v90; // eax
  int v91; // edx
  _WORD *v92; // r12
  unsigned int v93; // ebp
  __int64 v94; // rcx
  unsigned int v95; // eax
  _DWORD *v96; // r8
  unsigned int v97; // r15d
  __int64 v98; // rcx
  __int64 v99; // rdx
  unsigned int v100; // eax
  __int16 v101; // r12
  _WORD *v102; // r14
  __int64 v103; // rcx
  __int64 v104; // rcx
  unsigned int v105; // eax
  _DWORD *v106; // r8
  unsigned int v107; // ebp
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // rdx
  unsigned int v111; // eax
  char v112; // al
  char v113; // al
  char v114; // al
  char v115; // al
  __int64 v116; // rcx
  char v117; // al
  char v118; // al
  __int64 v119; // rcx
  char v120; // al
  char v121; // al
  __int64 v122; // rax
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // r9
  __int64 v126; // rax
  __int64 v127; // r8
  __int64 v128; // r8
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // r9
  __int64 v132; // rax
  __int64 v133; // r8
  __int64 v134; // r8
  __int64 v135; // rax
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r9
  __int64 v139; // rax
  __int64 v140; // rdx
  __int64 v141; // r8
  __int64 v142; // rax
  __int64 v143; // rdx
  __int64 v144; // r9
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // r8
  __int64 v148; // rax
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // r9
  __int64 v152; // rax
  __int64 v153; // rdx
  __int64 v154; // r8
  __int64 v155; // rax
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // r9
  __int64 v159; // rax
  __int64 v160; // rdx
  __int64 v161; // r8
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // r9
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // r8
  __int64 v168; // rax
  __int64 v169; // rdx
  __int64 v170; // r9
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // r8
  __int64 v174; // rax
  __int64 v175; // rdx
  __int64 v176; // r9
  __int64 v177; // rax
  __int64 v178; // rdx
  __int64 v179; // r8
  __int64 v180; // rax
  __int64 v181; // rdx
  __int64 v182; // r9
  __int64 v183; // rax
  __int64 v184; // rdx
  _DWORD *v185; // rax
  int v186; // ecx
  __int64 v187; // r8
  __int64 v188; // rcx
  __int64 v189; // rax
  __int64 v190; // r8
  __int64 v191; // r9
  volatile signed __int32 *v192; // rcx
  __int64 v193; // r8
  __int64 v194; // r9
  __int64 v195; // rcx
  __int64 v196; // r8
  _DWORD *v197; // rax
  int v198; // ecx
  __int64 v199; // r8
  __int64 v200; // rcx
  __int64 v201; // rax
  __int64 v202; // r8
  __int64 v203; // r9
  volatile signed __int32 *v204; // rcx
  __int64 v205; // r8
  __int64 v206; // r9
  __int64 v207; // rcx
  __int64 v208; // r8
  _DWORD *v209; // rax
  int v210; // ecx
  __int64 v211; // rdx
  __int64 v212; // rcx
  __int64 v213; // rax
  __int64 v214; // rdx
  __int64 v215; // r9
  volatile signed __int32 *v216; // rcx
  __int64 v217; // rdx
  __int64 v218; // r9
  __int64 v219; // rcx
  __int64 v220; // rdx
  _DWORD *v221; // rax
  int v222; // ecx
  __int64 v223; // rdx
  __int64 v224; // rcx
  __int64 v225; // rax
  __int64 v226; // rdx
  __int64 v227; // r9
  volatile signed __int32 *v228; // rcx
  __int64 v229; // rdx
  __int64 v230; // r9
  __int64 v231; // rcx
  __int64 v232; // rdx
  _DWORD *v233; // rax
  int v234; // ecx
  __int64 v235; // rdx
  __int64 v236; // rcx
  __int64 v237; // rax
  __int64 v238; // rdx
  __int64 v239; // r9
  volatile signed __int32 *v240; // rcx
  __int64 v241; // rdx
  __int64 v242; // r9
  __int64 v243; // rcx
  __int64 v244; // rdx
  _DWORD *v245; // rax
  int v246; // ecx
  __int64 v247; // rdx
  __int64 v248; // rcx
  __int64 v249; // rax
  __int64 v250; // rdx
  __int64 v251; // r9
  volatile signed __int32 *v252; // rcx
  __int64 v253; // rdx
  __int64 v254; // r9
  __int64 v255; // rcx
  __int64 v256; // rdx
  _DWORD *v257; // rax
  int v258; // ecx
  __int64 v259; // rdx
  __int64 v260; // rcx
  __int64 v261; // rax
  __int64 v262; // rdx
  __int64 v263; // r9
  volatile signed __int32 *v264; // rcx
  __int64 v265; // rdx
  __int64 v266; // r9
  __int64 v267; // rcx
  __int64 v268; // rdx
  _DWORD *v269; // rax
  int v270; // ecx
  __int64 v271; // rdx
  __int64 v272; // rcx
  __int64 v273; // rax
  __int64 v274; // rdx
  __int64 v275; // r9
  volatile signed __int32 *v276; // rcx
  __int64 v277; // rdx
  __int64 v278; // rcx
  __int64 v279; // rdx
  _DWORD *v280; // rax
  int v281; // ecx
  __int64 v282; // rdx
  __int64 v283; // rcx
  __int64 v284; // rax
  __int64 v285; // rdx
  __int64 v286; // r9
  volatile signed __int32 *v287; // rcx
  __int64 v288; // rdx
  __int64 v289; // r9
  __int64 v290; // rcx
  __int64 v291; // rdx
  _DWORD *v292; // rax
  int v293; // ecx
  __int64 v294; // rdx
  __int64 v295; // rcx
  __int64 v296; // rax
  __int64 v297; // rdx
  __int64 v298; // r9
  volatile signed __int32 *v299; // rcx
  __int64 v300; // rdx
  __int64 v301; // rcx
  __int64 v302; // rdx
  __int16 v303; // [rsp+20h] [rbp-58h]
  unsigned __int16 v304; // [rsp+24h] [rbp-54h]
  __int16 v305; // [rsp+80h] [rbp+8h]

  v6 = a1 + 80;
  v303 = *(_WORD *)(a2 + 24);
  v7 = 0LL;
  v304 = -13108;
  if ( a5 != *(_DWORD *)(a2 + 8) )
  {
    v10 = *(_WORD *)a2;
    v305 = *(_WORD *)a2;
    if ( !a1 )
    {
      goto LABEL_26;
    }
    v11 = *(_QWORD *)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v134 = *(unsigned int *)(a1 + 12);
      v135 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v134 != -1 )
      {
        v136 = *(_QWORD *)(v11 + 24);
        if ( v136 )
        {
          v135 = v136 + 20 * v134;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v135 + 16), 1u);
    }
    v6 = a1 + 80;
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
          && (v209 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v12 + 64)), (v14 = v209) != 0LL) )
        {
          *(_QWORD *)v209 = 0LL;
          v209[2] = 0;
          v210 = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
          *((_QWORD *)v209 + 2) = v209 + 6;
          v209[3] = v210;
          **(_QWORD **)(a1 + 32) = v209;
          v211 = *(_QWORD *)v6;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v209;
          if ( *(_BYTE *)(v211 + 1) == 1 )
          {
            v212 = *(unsigned int *)(a1 + 12);
            v213 = 0LL;
            if ( (_DWORD)v212 != -1 )
            {
              v214 = *(_QWORD *)(v211 + 24);
              if ( v214 )
              {
                v213 = v214 + 20 * v212;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v213 + 12), 1u);
            v215 = *(unsigned int *)(a1 + 12);
            v216 = 0LL;
            if ( (_DWORD)v215 != -1 )
            {
              v217 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
              if ( v217 )
              {
                v216 = (volatile signed __int32 *)(v217 + 20 * v215);
              }
            }
            _InterlockedAdd(v216, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx(a1, 1u, 0LL);
          v14 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v14[2];
      if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 )
      {
        v138 = *(unsigned int *)(a1 + 12);
        v139 = 0LL;
        if ( (_DWORD)v138 != -1 )
        {
          v140 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
          if ( v140 )
          {
            v139 = v140 + 20 * v138;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v139 + 14), 1u);
        v218 = *(unsigned int *)(a1 + 12);
        v219 = 0LL;
        if ( (_DWORD)v218 != -1 )
        {
          v220 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
          if ( v220 )
          {
            v219 = v220 + 20 * v218;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v219 + 4), 1u);
      }
      v16 = *((_QWORD *)v14 + 2);
      v17 = 3LL * v15;
      v18 = *(_DWORD *)(v16 + 24LL * v15 + 16) & 0xFFFFFFF5;
      *(_QWORD *)(v16 + 8 * v17) = a4;
      *(_DWORD *)(v16 + 8 * v17 + 8) = 104;
      *(_DWORD *)(v16 + 8 * v17 + 16) = v18 | 5;
LABEL_28:
      v37 = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v141 = *(unsigned int *)(a1 + 12);
        v142 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v141 != -1 )
        {
          v143 = *(_QWORD *)(v37 + 24);
          if ( v143 )
          {
            v142 = v143 + 20 * v141;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v142 + 16), 1u);
      }
      v38 = *(_QWORD *)v6;
      v39 = *(_DWORD *)(*(_QWORD *)v6 + 4LL);
      if ( v39 )
      {
        v40 = *(_DWORD **)(a1 + 32);
        v41 = v40[2];
        if ( v41 >= v40[3] )
        {
          v41 = 0;
          if ( *(_DWORD *)(a1 + 16) < v39
            && (v221 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v38 + 64)), (v40 = v221) != 0LL) )
          {
            *(_QWORD *)v221 = 0LL;
            v221[2] = 0;
            v222 = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
            *((_QWORD *)v221 + 2) = v221 + 6;
            v221[3] = v222;
            **(_QWORD **)(a1 + 32) = v221;
            v223 = *(_QWORD *)v6;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v221;
            if ( *(_BYTE *)(v223 + 1) == 1 )
            {
              v224 = *(unsigned int *)(a1 + 12);
              v225 = 0LL;
              if ( (_DWORD)v224 != -1 )
              {
                v226 = *(_QWORD *)(v223 + 24);
                if ( v226 )
                {
                  v225 = v226 + 20 * v224;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v225 + 12), 1u);
              v227 = *(unsigned int *)(a1 + 12);
              v228 = 0LL;
              if ( (_DWORD)v227 != -1 )
              {
                v229 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
                if ( v229 )
                {
                  v228 = (volatile signed __int32 *)(v229 + 20 * v227);
                }
              }
              _InterlockedAdd(v228, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1u, 0LL);
            v40 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v40[2];
        if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 )
        {
          v144 = *(unsigned int *)(a1 + 12);
          v145 = 0LL;
          if ( (_DWORD)v144 != -1 )
          {
            v146 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
            if ( v146 )
            {
              v145 = v146 + 20 * v144;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v145 + 14), 1u);
          v230 = *(unsigned int *)(a1 + 12);
          v231 = 0LL;
          if ( (_DWORD)v230 != -1 )
          {
            v232 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
            if ( v232 )
            {
              v231 = v232 + 20 * v230;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v231 + 4), 1u);
        }
        v42 = *((_QWORD *)v40 + 2);
        v43 = 3LL * v41;
        v44 = *(_DWORD *)(v42 + 24LL * v41 + 16) & 0xFFFFFFF5;
        *(_QWORD *)(v42 + 8 * v43) = a4;
        *(_DWORD *)(v42 + 8 * v43 + 8) = 107;
        *(_DWORD *)(v42 + 8 * v43 + 16) = v44 | 5;
        goto LABEL_33;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        BLFlushBatchOpContextEx(a1, 1u, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (*(_BYTE *)(a1 + 8) & 6) != 6 )
      {
LABEL_92:
        *(_BYTE *)(a4 + 13) &= ~8u;
LABEL_33:
        v305 = v10;
        goto LABEL_34;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v38);
      v120 = *(_BYTE *)(a4 + 13);
      goto LABEL_177;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v12);
      *(_BYTE *)(a4 + 13) &= ~1u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v137);
    }
    else
    {
LABEL_26:
      *(_BYTE *)(a4 + 13) &= ~1u;
    }
    if ( !a1 )
    {
      goto LABEL_92;
    }
    goto LABEL_28;
  }
  v19 = *(_BYTE *)(a2 + 27) & 2;
  v305 = *(_WORD *)(a2 + 4) - a6;
  if ( !a1 )
  {
    goto LABEL_120;
  }
  v20 = *(_QWORD *)v6;
  if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    *(_BYTE *)(a1 + 4) = 1;
    v122 = 0LL;
    v123 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v123 != -1 )
    {
      v124 = *(_QWORD *)(v20 + 24);
      if ( v124 )
      {
        v122 = v124 + 20 * v123;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v122 + 16), 1u);
  }
  v6 = a1 + 80;
  v21 = *(_QWORD *)(a1 + 80);
  v22 = *(_DWORD *)(v21 + 4);
  if ( !v22 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v21);
      v117 = *(_BYTE *)(a4 + 13);
      if ( v19 )
      {
        v118 = v117 | 1;
      }
      else
      {
        v118 = v117 & 0xFE;
      }
      *(_BYTE *)(a4 + 13) = v118;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v116);
      goto LABEL_16;
    }
LABEL_120:
    v112 = *(_BYTE *)(a4 + 13);
    if ( v19 )
    {
      v113 = v112 | 1;
    }
    else
    {
      v113 = v112 & 0xFE;
    }
    *(_BYTE *)(a4 + 13) = v113;
    goto LABEL_16;
  }
  v23 = *(_DWORD **)(a1 + 32);
  v24 = v23[2];
  if ( v24 >= v23[3] )
  {
    v24 = 0;
    if ( *(_DWORD *)(a1 + 16) < v22
      && (v185 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v21 + 64)), (v23 = v185) != 0LL) )
    {
      *(_QWORD *)v185 = 0LL;
      v185[2] = 0;
      v186 = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
      *((_QWORD *)v185 + 2) = v185 + 6;
      v185[3] = v186;
      **(_QWORD **)(a1 + 32) = v185;
      v187 = *(_QWORD *)v6;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v185;
      if ( *(_BYTE *)(v187 + 1) == 1 )
      {
        v188 = *(unsigned int *)(a1 + 12);
        v189 = 0LL;
        if ( (_DWORD)v188 != -1 )
        {
          v190 = *(_QWORD *)(v187 + 24);
          if ( v190 )
          {
            v189 = v190 + 20 * v188;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v189 + 12), 1u);
        v191 = *(unsigned int *)(a1 + 12);
        v192 = 0LL;
        if ( (_DWORD)v191 != -1 )
        {
          v193 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
          if ( v193 )
          {
            v192 = (volatile signed __int32 *)(v193 + 20 * v191);
          }
        }
        _InterlockedAdd(v192, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
      v23 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v23[2];
  if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 )
  {
    v125 = *(unsigned int *)(a1 + 12);
    v126 = 0LL;
    if ( (_DWORD)v125 != -1 )
    {
      v127 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
      if ( v127 )
      {
        v126 = v127 + 20 * v125;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v126 + 14), 1u);
    v194 = *(unsigned int *)(a1 + 12);
    v195 = 0LL;
    if ( (_DWORD)v194 != -1 )
    {
      v196 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
      if ( v196 )
      {
        v195 = v196 + 20 * v194;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v195 + 4), 1u);
  }
  v25 = *((_QWORD *)v23 + 2);
  v26 = 3LL * v24;
  v27 = *(_DWORD *)(v25 + 24LL * v24 + 16);
  *(_QWORD *)(v25 + 8 * v26) = a4;
  *(_DWORD *)(v25 + 8 * v26 + 8) = 104;
  *(_DWORD *)(v25 + 8 * v26 + 16) = (5 - (v19 != 0)) | v27 & 0xFFFFFFF0;
LABEL_16:
  v28 = *(_BYTE *)(a2 + 27) & 4;
  if ( !a1 )
  {
LABEL_126:
    v114 = *(_BYTE *)(a4 + 13);
    if ( v28 )
    {
      v115 = v114 | 8;
    }
    else
    {
      v115 = v114 & 0xF7;
    }
    *(_BYTE *)(a4 + 13) = v115;
    goto LABEL_34;
  }
  v29 = *(_QWORD *)v6;
  if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v128 = *(unsigned int *)(a1 + 12);
    v129 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v128 != -1 )
    {
      v130 = *(_QWORD *)(v29 + 24);
      if ( v130 )
      {
        v129 = v130 + 20 * v128;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v129 + 16), 1u);
  }
  v30 = *(_QWORD *)v6;
  v31 = *(_DWORD *)(*(_QWORD *)v6 + 4LL);
  if ( !v31 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v30);
      v120 = *(_BYTE *)(a4 + 13);
      if ( v28 )
      {
        v121 = v120 | 8;
LABEL_149:
        *(_BYTE *)(a4 + 13) = v121;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v119);
        goto LABEL_34;
      }
LABEL_177:
      v121 = v120 & 0xF7;
      goto LABEL_149;
    }
    goto LABEL_126;
  }
  v32 = *(_DWORD **)(a1 + 32);
  v33 = v32[2];
  if ( v33 >= v32[3] )
  {
    v33 = 0;
    if ( *(_DWORD *)(a1 + 16) < v31
      && (v197 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v30 + 64)), (v32 = v197) != 0LL) )
    {
      *(_QWORD *)v197 = 0LL;
      v197[2] = 0;
      v198 = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
      *((_QWORD *)v197 + 2) = v197 + 6;
      v197[3] = v198;
      **(_QWORD **)(a1 + 32) = v197;
      v199 = *(_QWORD *)v6;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v197;
      if ( *(_BYTE *)(v199 + 1) == 1 )
      {
        v200 = *(unsigned int *)(a1 + 12);
        v201 = 0LL;
        if ( (_DWORD)v200 != -1 )
        {
          v202 = *(_QWORD *)(v199 + 24);
          if ( v202 )
          {
            v201 = v202 + 20 * v200;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v201 + 12), 1u);
        v203 = *(unsigned int *)(a1 + 12);
        v204 = 0LL;
        if ( (_DWORD)v203 != -1 )
        {
          v205 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
          if ( v205 )
          {
            v204 = (volatile signed __int32 *)(v205 + 20 * v203);
          }
        }
        _InterlockedAdd(v204, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
      v32 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v32[2];
  if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 )
  {
    v131 = *(unsigned int *)(a1 + 12);
    v132 = 0LL;
    if ( (_DWORD)v131 != -1 )
    {
      v133 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
      if ( v133 )
      {
        v132 = v133 + 20 * v131;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v132 + 14), 1u);
    v206 = *(unsigned int *)(a1 + 12);
    v207 = 0LL;
    if ( (_DWORD)v206 != -1 )
    {
      v208 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
      if ( v208 )
      {
        v207 = v208 + 20 * v206;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v207 + 4), 1u);
  }
  v34 = *((_QWORD *)v32 + 2);
  v35 = 3LL * v33;
  v36 = *(_DWORD *)(v34 + 24LL * v33 + 16);
  *(_QWORD *)(v34 + 8 * v35) = a4;
  *(_DWORD *)(v34 + 8 * v35 + 8) = 107;
  *(_DWORD *)(v34 + 8 * v35 + 16) = (5 - (v28 != 0)) | v36 & 0xFFFFFFF0;
LABEL_34:
  result = a2;
  v46 = (unsigned __int32 *)(a4 + 4);
  v47 = _byteswap_ulong(*(_DWORD *)(a2 + 12) + a6);
  if ( !a1 )
  {
    goto LABEL_115;
  }
  v48 = *(_QWORD *)v6;
  if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v147 = *(unsigned int *)(a1 + 12);
    v148 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v147 != -1 )
    {
      v149 = *(_QWORD *)(v48 + 24);
      if ( v149 )
      {
        v148 = v149 + 20 * v147;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v148 + 16), 1u);
  }
  v49 = *(_QWORD *)v6;
  v50 = *(_DWORD *)(*(_QWORD *)v6 + 4LL);
  if ( !v50 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v49);
      *v46 = v47;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v150);
      goto LABEL_40;
    }
LABEL_115:
    *v46 = v47;
    goto LABEL_40;
  }
  v51 = *(_DWORD **)(a1 + 32);
  v52 = v51[2];
  if ( v52 >= v51[3] )
  {
    v52 = 0;
    if ( *(_DWORD *)(a1 + 16) < v50
      && (v233 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v49 + 64)), (v51 = v233) != 0LL) )
    {
      *(_QWORD *)v233 = 0LL;
      v233[2] = 0;
      v234 = *(_DWORD *)(*(_QWORD *)v6 + 8LL);
      *((_QWORD *)v233 + 2) = v233 + 6;
      v233[3] = v234;
      **(_QWORD **)(a1 + 32) = v233;
      v235 = *(_QWORD *)v6;
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v233;
      if ( *(_BYTE *)(v235 + 1) == 1 )
      {
        v236 = *(unsigned int *)(a1 + 12);
        v237 = 0LL;
        if ( (_DWORD)v236 != -1 )
        {
          v238 = *(_QWORD *)(v235 + 24);
          if ( v238 )
          {
            v237 = v238 + 20 * v236;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v237 + 12), 1u);
        v239 = *(unsigned int *)(a1 + 12);
        v240 = 0LL;
        if ( (_DWORD)v239 != -1 )
        {
          v241 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
          if ( v241 )
          {
            v240 = (volatile signed __int32 *)(v241 + 20 * v239);
          }
        }
        _InterlockedAdd(v240, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
      v51 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v51[2];
  if ( *(_BYTE *)(*(_QWORD *)v6 + 1LL) == 1 )
  {
    v151 = *(unsigned int *)(a1 + 12);
    v152 = 0LL;
    if ( (_DWORD)v151 != -1 )
    {
      v153 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
      if ( v153 )
      {
        v152 = v153 + 20 * v151;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v152 + 14), 1u);
    v242 = *(unsigned int *)(a1 + 12);
    v243 = 0LL;
    if ( (_DWORD)v242 != -1 )
    {
      v244 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
      if ( v244 )
      {
        v243 = v244 + 20 * v242;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v243 + 4), 1u);
  }
  v53 = *((_QWORD *)v51 + 2);
  v54 = 3LL * v52;
  v55 = *(_DWORD *)(v53 + 24LL * v52 + 16) & 0xFFFFFFF3;
  *(_QWORD *)(v53 + 8 * v54) = v46;
  result = v55 | 3;
  *(_DWORD *)(v53 + 8 * v54 + 8) = v47;
  *(_DWORD *)(v53 + 8 * v54 + 16) = result;
LABEL_40:
  v56 = a2;
  if ( (*(_BYTE *)(a2 + 27) & 1) != 0 )
  {
    goto LABEL_47;
  }
  result = 0x7FFFLL;
  v57 = __ROR2__((*(_WORD *)(a2 + 16) + a5) & 0x7FFF, 8);
  v58 = a3 + 2;
  v304 = v57;
  if ( !a1 )
  {
    goto LABEL_87;
  }
  v59 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v59 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v154 = *(unsigned int *)(a1 + 12);
    v155 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v154 != -1 )
    {
      v156 = *(_QWORD *)(v59 + 24);
      if ( v156 )
      {
        v155 = v156 + 20 * v154;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v155 + 16), 1u);
  }
  v60 = *(_QWORD *)(a1 + 80);
  v61 = *(_DWORD *)(v60 + 4);
  if ( !v61 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(v60);
      *v58 = v57;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 40LL))(v157);
      goto LABEL_47;
    }
LABEL_87:
    *v58 = v57;
    goto LABEL_47;
  }
  v62 = *(_DWORD **)(a1 + 32);
  v63 = v62[2];
  if ( v63 >= v62[3] )
  {
    v63 = 0;
    if ( *(_DWORD *)(a1 + 16) < v61
      && (v245 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v60 + 64)), (v62 = v245) != 0LL) )
    {
      *(_QWORD *)v245 = 0LL;
      v245[2] = 0;
      v246 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v245 + 2) = v245 + 6;
      v245[3] = v246;
      **(_QWORD **)(a1 + 32) = v245;
      v247 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v245;
      if ( *(_BYTE *)(v247 + 1) == 1 )
      {
        v248 = *(unsigned int *)(a1 + 12);
        v249 = 0LL;
        if ( (_DWORD)v248 != -1 )
        {
          v250 = *(_QWORD *)(v247 + 24);
          if ( v250 )
          {
            v249 = v250 + 20 * v248;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v249 + 12), 1u);
        v251 = *(unsigned int *)(a1 + 12);
        v252 = 0LL;
        if ( (_DWORD)v251 != -1 )
        {
          v253 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v253 )
          {
            v252 = (volatile signed __int32 *)(v253 + 20 * v251);
          }
        }
        _InterlockedAdd(v252, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
      v62 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v62[2];
  v64 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v64 + 1) == 1 )
  {
    v158 = *(unsigned int *)(a1 + 12);
    v159 = 0LL;
    if ( (_DWORD)v158 != -1 )
    {
      v160 = *(_QWORD *)(v64 + 24);
      if ( v160 )
      {
        v159 = v160 + 20 * v158;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v159 + 14), 1u);
    v254 = *(unsigned int *)(a1 + 12);
    v255 = 0LL;
    if ( (_DWORD)v254 != -1 )
    {
      v256 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v256 )
      {
        v255 = v256 + 20 * v254;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v255 + 4), 1u);
  }
  v65 = *((_QWORD *)v62 + 2);
  v66 = 3LL * v63;
  v67 = *(_DWORD *)(v65 + 24LL * v63 + 16);
  v56 = a2;
  result = v67 & 0xFFFFFFF0 | 2;
  *(_QWORD *)(v65 + 8 * v66) = v58;
  *(_DWORD *)(v65 + 8 * v66 + 16) = result;
  *(_WORD *)(v65 + 8 * v66 + 8) = v57;
LABEL_47:
  if ( (*(_BYTE *)(v56 + 27) & 0x10) != 0 )
  {
    return result;
  }
  v68 = (_WORD *)(a4 + 16);
  v69 = __ROR2__(v303 + v305 - *(_WORD *)(v56 + 22), 8);
  v70 = (unsigned __int16)(*(_WORD *)(v56 + 20) + v69) + ((*(unsigned __int16 *)(v56 + 20) + (unsigned int)v69) >> 16);
  if ( !a1 )
  {
    goto LABEL_103;
  }
  v71 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v71 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v161 = *(unsigned int *)(a1 + 12);
    v162 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v161 != -1 )
    {
      v163 = *(_QWORD *)(v71 + 24);
      if ( v163 )
      {
        v162 = v163 + 20 * v161;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v162 + 16), 1u);
  }
  v72 = *(_QWORD *)(a1 + 80);
  v73 = *(_DWORD *)(v72 + 4);
  if ( !v73 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v68 = v70;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_54;
    }
LABEL_103:
    *v68 = v70;
    goto LABEL_54;
  }
  v74 = *(_DWORD **)(a1 + 32);
  v75 = v74[2];
  if ( v75 >= v74[3] )
  {
    v75 = 0;
    if ( *(_DWORD *)(a1 + 16) < v73
      && (v257 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v72 + 64)), (v74 = v257) != 0LL) )
    {
      *(_QWORD *)v257 = 0LL;
      v257[2] = 0;
      v258 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v257 + 2) = v257 + 6;
      v257[3] = v258;
      **(_QWORD **)(a1 + 32) = v257;
      v259 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v257;
      if ( *(_BYTE *)(v259 + 1) == 1 )
      {
        v260 = *(unsigned int *)(a1 + 12);
        v261 = 0LL;
        if ( (_DWORD)v260 != -1 )
        {
          v262 = *(_QWORD *)(v259 + 24);
          if ( v262 )
          {
            v261 = v262 + 20 * v260;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v261 + 12), 1u);
        v263 = *(unsigned int *)(a1 + 12);
        v264 = 0LL;
        if ( (_DWORD)v263 != -1 )
        {
          v265 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v265 )
          {
            v264 = (volatile signed __int32 *)(v265 + 20 * v263);
          }
        }
        _InterlockedAdd(v264, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
      v74 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v74[2];
  v76 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v76 + 1) == 1 )
  {
    v164 = *(unsigned int *)(a1 + 12);
    v165 = 0LL;
    if ( (_DWORD)v164 != -1 )
    {
      v166 = *(_QWORD *)(v76 + 24);
      if ( v166 )
      {
        v165 = v166 + 20 * v164;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v165 + 14), 1u);
    v266 = *(unsigned int *)(a1 + 12);
    v267 = 0LL;
    if ( (_DWORD)v266 != -1 )
    {
      v268 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v268 )
      {
        v267 = v268 + 20 * v266;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v267 + 4), 1u);
  }
  v77 = *((_QWORD *)v74 + 2);
  v78 = 3LL * v75;
  v79 = *(_DWORD *)(v77 + 24LL * v75 + 16);
  v56 = a2;
  *(_QWORD *)(v77 + 8 * v78) = v68;
  *(_DWORD *)(v77 + 8 * v78 + 16) = v79 & 0xFFFFFFF0 | 2;
  *(_WORD *)(v77 + 8 * v78 + 8) = v70;
LABEL_54:
  result = *(unsigned __int8 *)(v56 + 26);
  v80 = v303 + v305 - result;
  if ( (*(_BYTE *)(v56 + 27) & 1) == 0 )
  {
    v81 = a1 + 80;
    v82 = a3 + 1;
    v83 = __ROR2__(v80, 8);
    if ( !a1 )
    {
      goto LABEL_132;
    }
    v84 = *(_QWORD *)v81;
    if ( *(_BYTE *)(*(_QWORD *)v81 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v173 = *(unsigned int *)(a1 + 12);
      v174 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v173 != -1 )
      {
        v175 = *(_QWORD *)(v84 + 24);
        if ( v175 )
        {
          v174 = v175 + 20 * v173;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v174 + 16), 1u);
      v81 = a1 + 80;
    }
    v85 = *(_DWORD *)(*(_QWORD *)v81 + 4LL);
    if ( v85 )
    {
      v86 = *(_DWORD **)(a1 + 32);
      v87 = v86[2];
      if ( v87 >= v86[3] )
      {
        v87 = 0;
        if ( *(_DWORD *)(a1 + 16) < v85
          && (v280 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v81 + 64LL)),
              (v86 = v280) != 0LL) )
        {
          *(_QWORD *)v280 = 0LL;
          v280[2] = 0;
          v281 = *(_DWORD *)(*(_QWORD *)v81 + 8LL);
          *((_QWORD *)v280 + 2) = v280 + 6;
          v280[3] = v281;
          **(_QWORD **)(a1 + 32) = v280;
          v282 = *(_QWORD *)v81;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v280;
          if ( *(_BYTE *)(v282 + 1) == 1 )
          {
            v283 = *(unsigned int *)(a1 + 12);
            v284 = 0LL;
            if ( (_DWORD)v283 != -1 )
            {
              v285 = *(_QWORD *)(v282 + 24);
              if ( v285 )
              {
                v284 = v285 + 20 * v283;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v284 + 12), 1u);
            v286 = *(unsigned int *)(a1 + 12);
            v287 = 0LL;
            if ( (_DWORD)v286 != -1 )
            {
              v288 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v288 )
              {
                v287 = (volatile signed __int32 *)(v288 + 20 * v286);
              }
            }
            _InterlockedAdd(v287, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx(a1, 1u, 0LL);
          v86 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v86[2];
      if ( *(_BYTE *)(*(_QWORD *)v81 + 1LL) == 1 )
      {
        v176 = *(unsigned int *)(a1 + 12);
        v177 = 0LL;
        if ( (_DWORD)v176 != -1 )
        {
          v178 = *(_QWORD *)(*(_QWORD *)v81 + 24LL);
          if ( v178 )
          {
            v177 = v178 + 20 * v176;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v177 + 14), 1u);
        v289 = *(unsigned int *)(a1 + 12);
        v290 = 0LL;
        if ( (_DWORD)v289 != -1 )
        {
          v291 = *(_QWORD *)(*(_QWORD *)v81 + 24LL);
          if ( v291 )
          {
            v290 = v291 + 20 * v289;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v290 + 4), 1u);
      }
      v88 = *((_QWORD *)v86 + 2);
      v89 = 3LL * v87;
      v90 = *(_DWORD *)(v88 + 24LL * v87 + 16);
      v56 = a2;
      *(_QWORD *)(v88 + 8 * v89) = v82;
      *(_DWORD *)(v88 + 8 * v89 + 16) = v90 & 0xFFFFFFF0 | 2;
      *(_WORD *)(v88 + 8 * v89 + 8) = v83;
LABEL_61:
      result = v83;
      v91 = v83 + v304 + *(unsigned __int16 *)(v56 + 18);
      v92 = a3 + 5;
      v93 = ~((unsigned int)(v91 + __ROR4__(result + v304 + *(unsigned __int16 *)(v56 + 18), 16)) >> 16);
      if ( !a1 )
      {
        goto LABEL_108;
      }
      v94 = *(_QWORD *)v81;
      if ( *(_BYTE *)(*(_QWORD *)v81 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v179 = *(unsigned int *)(a1 + 12);
        v180 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v179 != -1 )
        {
          v181 = *(_QWORD *)(v94 + 24);
          if ( v181 )
          {
            v180 = v181 + 20 * v179;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v180 + 16), 1u);
        v81 = a1 + 80;
      }
      v95 = *(_DWORD *)(*(_QWORD *)v81 + 4LL);
      if ( v95 )
      {
        v96 = *(_DWORD **)(a1 + 32);
        v97 = v96[2];
        if ( v97 >= v96[3] )
        {
          v97 = 0;
          if ( *(_DWORD *)(a1 + 16) < v95
            && (v292 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v81 + 64LL)),
                (v96 = v292) != 0LL) )
          {
            *(_QWORD *)v292 = 0LL;
            v292[2] = 0;
            v293 = *(_DWORD *)(*(_QWORD *)v81 + 8LL);
            *((_QWORD *)v292 + 2) = v292 + 6;
            v292[3] = v293;
            **(_QWORD **)(a1 + 32) = v292;
            v294 = *(_QWORD *)v81;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v292;
            if ( *(_BYTE *)(v294 + 1) == 1 )
            {
              v295 = *(unsigned int *)(a1 + 12);
              v296 = 0LL;
              if ( (_DWORD)v295 != -1 )
              {
                v297 = *(_QWORD *)(v294 + 24);
                if ( v297 )
                {
                  v296 = v297 + 20 * v295;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v296 + 12), 1u);
              v298 = *(unsigned int *)(a1 + 12);
              v299 = 0LL;
              if ( (_DWORD)v298 != -1 )
              {
                v300 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v300 )
                {
                  v299 = (volatile signed __int32 *)(v300 + 20 * v298);
                }
              }
              _InterlockedAdd(v299, 1u);
              v81 = a1 + 80;
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1u, 0LL);
            v96 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v96[2];
        if ( *(_BYTE *)(*(_QWORD *)v81 + 1LL) == 1 )
        {
          v182 = *(unsigned int *)(a1 + 12);
          v183 = 0LL;
          if ( (_DWORD)v182 != -1 )
          {
            v184 = *(_QWORD *)(*(_QWORD *)v81 + 24LL);
            if ( v184 )
            {
              v183 = v184 + 20 * v182;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v183 + 14), 1u);
          v301 = *(unsigned int *)(a1 + 12);
          if ( (_DWORD)v301 != -1 )
          {
            v302 = *(_QWORD *)(*(_QWORD *)v81 + 24LL);
            if ( v302 )
            {
              v7 = v302 + 20 * v301;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
        }
        v98 = *((_QWORD *)v96 + 2);
        v99 = 3LL * v97;
        v100 = *(_DWORD *)(v98 + 24LL * v97 + 16) & 0xFFFFFFF2;
        *(_QWORD *)(v98 + 8 * v99) = v92;
        result = v100 | 2;
        *(_WORD *)(v98 + 8 * v99 + 8) = v93;
        *(_DWORD *)(v98 + 8 * v99 + 16) = result;
        return result;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        BLFlushBatchOpContextEx(a1, 1u, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) != 5 )
      {
        result = *(_DWORD *)(a1 + 8) & 6;
        if ( (*(_BYTE *)(a1 + 8) & 6) != 6 )
        {
LABEL_108:
          *v92 = v93;
          return result;
        }
      }
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v92 = v93;
      return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) != 5 )
    {
LABEL_132:
      v81 = a1 + 80;
      if ( !a1 || (*(_BYTE *)(a1 + 8) & 6) != 6 )
      {
        *v82 = v83;
        goto LABEL_61;
      }
    }
    (*(void (**)(void))(*(_QWORD *)v81 + 32LL))();
    *v82 = v83;
    (*(void (**)(void))(*(_QWORD *)v81 + 40LL))();
    goto LABEL_61;
  }
  v101 = __ROR2__(v80 - 40, 8);
  v102 = a3 + 2;
  if ( !a1 )
  {
LABEL_139:
    *v102 = v101;
    return result;
  }
  v103 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v103 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v167 = *(unsigned int *)(a1 + 12);
    v168 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v167 != -1 )
    {
      v169 = *(_QWORD *)(v103 + 24);
      if ( v169 )
      {
        v168 = v169 + 20 * v167;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v168 + 16), 1u);
  }
  v104 = *(_QWORD *)(a1 + 80);
  v105 = *(_DWORD *)(v104 + 4);
  if ( !v105 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v102 = v101;
      return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
    }
    goto LABEL_139;
  }
  v106 = *(_DWORD **)(a1 + 32);
  v107 = v106[2];
  if ( v107 >= v106[3] )
  {
    v107 = 0;
    if ( *(_DWORD *)(a1 + 16) < v105
      && (v269 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v104 + 64)), (v106 = v269) != 0LL) )
    {
      *(_QWORD *)v269 = 0LL;
      v269[2] = 0;
      v270 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v269 + 2) = v269 + 6;
      v269[3] = v270;
      **(_QWORD **)(a1 + 32) = v269;
      v271 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v269;
      if ( *(_BYTE *)(v271 + 1) == 1 )
      {
        v272 = *(unsigned int *)(a1 + 12);
        v273 = 0LL;
        if ( (_DWORD)v272 != -1 )
        {
          v274 = *(_QWORD *)(v271 + 24);
          if ( v274 )
          {
            v273 = v274 + 20 * v272;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v273 + 12), 1u);
        v275 = *(unsigned int *)(a1 + 12);
        v276 = 0LL;
        if ( (_DWORD)v275 != -1 )
        {
          v277 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v277 )
          {
            v276 = (volatile signed __int32 *)(v277 + 20 * v275);
          }
        }
        _InterlockedAdd(v276, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
      v106 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v106[2];
  v108 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v108 + 1) == 1 )
  {
    v170 = *(unsigned int *)(a1 + 12);
    v171 = 0LL;
    if ( (_DWORD)v170 != -1 )
    {
      v172 = *(_QWORD *)(v108 + 24);
      if ( v172 )
      {
        v171 = v172 + 20 * v170;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v171 + 14), 1u);
    v278 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v278 != -1 )
    {
      v279 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v279 )
      {
        v7 = v279 + 20 * v278;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
  }
  v109 = *((_QWORD *)v106 + 2);
  v110 = 3LL * v107;
  v111 = *(_DWORD *)(v109 + 24LL * v107 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v109 + 8 * v110) = v102;
  result = v111 | 2;
  *(_WORD *)(v109 + 8 * v110 + 8) = v101;
  *(_DWORD *)(v109 + 8 * v110 + 16) = result;
  return result;
}
