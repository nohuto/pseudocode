/*
 * XREFs of SegLibPvtUsoDeferredFixHeaders
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     _guard_dispatch_icall
 *     BLFlushBatchOpContextEx
 */

__int64 __fastcall SegLibPvtUsoDeferredFixHeaders(
        __int64 a1,
        __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        __int16 a6)
{
  __int16 v6; // r13
  __int64 v7; // rsi
  unsigned __int16 *v10; // r14
  unsigned __int16 v11; // si
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned int v15; // eax
  _DWORD *v16; // r8
  unsigned int v17; // ebp
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // eax
  char v21; // al
  unsigned __int16 v22; // bp
  __int16 v23; // r12
  unsigned int v24; // r14d
  unsigned __int16 v25; // ax
  __int16 v26; // bp
  _WORD *v27; // r15
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // eax
  _DWORD *v32; // r8
  unsigned int v33; // esi
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // eax
  __int16 v37; // r12
  _WORD *v38; // r14
  __int64 v39; // rcx
  unsigned int v40; // eax
  _DWORD *v41; // r8
  unsigned int v42; // esi
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int16 v46; // bp
  unsigned __int16 v47; // bp
  unsigned __int16 *v48; // rsi
  __int64 v49; // rcx
  __int64 v50; // rcx
  unsigned int v51; // eax
  _DWORD *v52; // r8
  unsigned int v53; // edi
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  unsigned int v57; // eax
  _WORD *v58; // r14
  int v59; // edx
  unsigned int v60; // edi
  __int64 v61; // rcx
  __int64 v62; // rcx
  unsigned int v63; // eax
  _DWORD *v64; // r8
  unsigned int v65; // esi
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  unsigned int v69; // eax
  __int16 v71; // bp
  __int64 v72; // rcx
  unsigned int v73; // eax
  _DWORD *v74; // r8
  unsigned int v75; // esi
  __int64 v76; // r8
  __int64 v77; // rax
  __int64 v78; // rdx
  _DWORD *v79; // rax
  __int64 v80; // r9
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rdx
  _DWORD *v86; // rax
  __int64 v87; // r9
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // r9
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r9
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // rax
  __int64 v104; // rdx
  __int64 v105; // r9
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // r9
  __int64 v112; // rax
  __int64 v113; // rdx
  int v114; // ecx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // r9
  volatile signed __int32 *v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // r9
  __int64 v123; // rcx
  __int64 v124; // rdx
  int v125; // ecx
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // r9
  volatile signed __int32 *v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // r9
  __int64 v134; // rcx
  __int64 v135; // rdx
  _DWORD *v136; // rax
  int v137; // ecx
  __int64 v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rdx
  __int64 v142; // r9
  volatile signed __int32 *v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // r9
  __int64 v146; // rcx
  __int64 v147; // rdx
  _DWORD *v148; // rax
  int v149; // ecx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rdx
  __int64 v154; // r9
  volatile signed __int32 *v155; // rcx
  __int64 v156; // rdx
  __int64 v157; // r9
  __int64 v158; // rcx
  __int64 v159; // rdx
  _DWORD *v160; // rax
  int v161; // ecx
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // rax
  __int64 v165; // rdx
  __int64 v166; // r9
  volatile signed __int32 *v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // r9
  __int64 v170; // rcx
  __int64 v171; // rdx
  _DWORD *v172; // rax
  int v173; // ecx
  __int64 v174; // rdx
  __int64 v175; // rcx
  __int64 v176; // rax
  __int64 v177; // rdx
  __int64 v178; // r9
  volatile signed __int32 *v179; // rcx
  __int64 v180; // rdx
  __int64 v181; // r9
  __int64 v182; // rcx
  __int64 v183; // rdx
  unsigned __int16 v184; // [rsp+24h] [rbp-44h]

  v6 = a2[9];
  v7 = a4;
  v184 = -13108;
  if ( (*((_BYTE *)a2 + 23) & 1) == 0 )
  {
    v10 = a3 + 2;
    v11 = __ROR2__(a2[10] + a5, 8);
    v184 = v11;
    if ( !a1 )
    {
      goto LABEL_59;
    }
    v12 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v12 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v76 = *(unsigned int *)(a1 + 12);
      v77 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v76 != -1 )
      {
        v78 = *(_QWORD *)(v12 + 24);
        if ( v78 )
        {
          v77 = v78 + 20 * v76;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v77 + 16), 1u);
    }
    v13 = a1 + 80;
    v14 = *(_QWORD *)(a1 + 80);
    v15 = *(_DWORD *)(v14 + 4);
    if ( v15 )
    {
      v16 = *(_DWORD **)(a1 + 32);
      v17 = v16[2];
      if ( v17 >= v16[3] )
      {
        v17 = 0;
        if ( *(_DWORD *)(a1 + 16) < v15
          && (v79 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v14 + 64)), (v16 = v79) != 0LL) )
        {
          *(_QWORD *)v79 = 0LL;
          v79[2] = 0;
          v114 = *(_DWORD *)(*(_QWORD *)v13 + 8LL);
          *((_QWORD *)v79 + 2) = v79 + 6;
          v79[3] = v114;
          **(_QWORD **)(a1 + 32) = v79;
          v115 = *(_QWORD *)v13;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v79;
          if ( *(_BYTE *)(v115 + 1) == 1 )
          {
            v116 = *(unsigned int *)(a1 + 12);
            v117 = 0LL;
            if ( (_DWORD)v116 != -1 )
            {
              v118 = *(_QWORD *)(v115 + 24);
              if ( v118 )
              {
                v117 = v118 + 20 * v116;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v117 + 12), 1u);
            v119 = *(unsigned int *)(a1 + 12);
            v120 = 0LL;
            if ( (_DWORD)v119 != -1 )
            {
              v121 = *(_QWORD *)(*(_QWORD *)v13 + 24LL);
              if ( v121 )
              {
                v120 = (volatile signed __int32 *)(v121 + 20 * v119);
              }
            }
            _InterlockedAdd(v120, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx(a1, 1u, 0LL);
          v16 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v16[2];
      if ( *(_BYTE *)(*(_QWORD *)v13 + 1LL) == 1 )
      {
        v80 = *(unsigned int *)(a1 + 12);
        v81 = 0LL;
        if ( (_DWORD)v80 != -1 )
        {
          v82 = *(_QWORD *)(*(_QWORD *)v13 + 24LL);
          if ( v82 )
          {
            v81 = v82 + 20 * v80;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v81 + 14), 1u);
        v122 = *(unsigned int *)(a1 + 12);
        v123 = 0LL;
        if ( (_DWORD)v122 != -1 )
        {
          v124 = *(_QWORD *)(*(_QWORD *)v13 + 24LL);
          if ( v124 )
          {
            v123 = v124 + 20 * v122;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v123 + 4), 1u);
      }
      v18 = *((_QWORD *)v16 + 2);
      v19 = 3LL * v17;
      v20 = *(_DWORD *)(v18 + 24LL * v17 + 16) & 0xFFFFFFF2;
      *(_QWORD *)(v18 + 8 * v19) = v10;
      *(_WORD *)(v18 + 8 * v19 + 8) = v11;
      *(_DWORD *)(v18 + 8 * v19 + 16) = v20 | 2;
      goto LABEL_8;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1u, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)v13 + 32LL))();
      *v10 = v11;
      (*(void (**)(void))(*(_QWORD *)v13 + 40LL))();
    }
    else
    {
LABEL_59:
      *v10 = v11;
    }
LABEL_8:
    v7 = a4;
  }
  v21 = *((_BYTE *)a2 + 23);
  if ( (v21 & 4) != 0 )
  {
    return 0LL;
  }
  if ( a5 == *((_DWORD *)a2 + 2) )
  {
    v22 = a2[2] - a6;
  }
  else
  {
    v22 = *a2;
  }
  v23 = v22 + 8;
  if ( v22 >= 0xFFF8u )
  {
    return 3221225621LL;
  }
  v24 = (unsigned __int16)a2[6];
  if ( (_WORD)v24 )
  {
    v25 = __ROR2__(v23, 8);
    v24 = (unsigned __int16)(v24 + v25) + ((v24 + v25) >> 16);
    if ( !v24 )
    {
      LOWORD(v24) = -1;
    }
LABEL_16:
    v26 = v6 + v22;
    v27 = (_WORD *)(v7 + 6);
    v28 = a1 + 80;
    if ( a1 )
    {
      v29 = *(_QWORD *)v28;
      if ( *(_BYTE *)(*(_QWORD *)v28 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v83 = *(unsigned int *)(a1 + 12);
        v84 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v83 != -1 )
        {
          v85 = *(_QWORD *)(v29 + 24);
          if ( v85 )
          {
            v84 = v85 + 20 * v83;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v84 + 16), 1u);
      }
      v28 = a1 + 80;
      v30 = *(_QWORD *)(a1 + 80);
      v31 = *(_DWORD *)(v30 + 4);
      if ( v31 )
      {
        v32 = *(_DWORD **)(a1 + 32);
        v33 = v32[2];
        if ( v33 >= v32[3] )
        {
          v33 = 0;
          if ( *(_DWORD *)(a1 + 16) < v31
            && (v86 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v30 + 64)), (v32 = v86) != 0LL) )
          {
            *(_QWORD *)v86 = 0LL;
            v86[2] = 0;
            v125 = *(_DWORD *)(*(_QWORD *)v28 + 8LL);
            *((_QWORD *)v86 + 2) = v86 + 6;
            v86[3] = v125;
            **(_QWORD **)(a1 + 32) = v86;
            v126 = *(_QWORD *)v28;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v86;
            if ( *(_BYTE *)(v126 + 1) == 1 )
            {
              v127 = *(unsigned int *)(a1 + 12);
              v128 = 0LL;
              if ( (_DWORD)v127 != -1 )
              {
                v129 = *(_QWORD *)(v126 + 24);
                if ( v129 )
                {
                  v128 = v129 + 20 * v127;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v128 + 12), 1u);
              v130 = *(unsigned int *)(a1 + 12);
              v131 = 0LL;
              if ( (_DWORD)v130 != -1 )
              {
                v132 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
                if ( v132 )
                {
                  v131 = (volatile signed __int32 *)(v132 + 20 * v130);
                }
              }
              _InterlockedAdd(v131, 1u);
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
        if ( *(_BYTE *)(*(_QWORD *)v28 + 1LL) == 1 )
        {
          v87 = *(unsigned int *)(a1 + 12);
          v88 = 0LL;
          if ( (_DWORD)v87 != -1 )
          {
            v89 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
            if ( v89 )
            {
              v88 = v89 + 20 * v87;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v88 + 14), 1u);
          v133 = *(unsigned int *)(a1 + 12);
          v134 = 0LL;
          if ( (_DWORD)v133 != -1 )
          {
            v135 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
            if ( v135 )
            {
              v134 = v135 + 20 * v133;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v134 + 4), 1u);
        }
        v34 = *((_QWORD *)v32 + 2);
        v35 = 3LL * v33;
        v36 = *(_DWORD *)(v34 + 24LL * v33 + 16);
        v7 = a4;
        *(_QWORD *)(v34 + 8 * v35) = v27;
        *(_DWORD *)(v34 + 8 * v35 + 16) = v36 & 0xFFFFFFF0 | 2;
        *(_WORD *)(v34 + 8 * v35 + 8) = v24;
LABEL_22:
        v37 = __ROR2__(v23, 8);
        v38 = (_WORD *)(v7 + 4);
        if ( a1 )
        {
          v39 = *(_QWORD *)v28;
          if ( *(_BYTE *)(*(_QWORD *)v28 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
          {
            v90 = *(unsigned int *)(a1 + 12);
            v91 = 0LL;
            *(_BYTE *)(a1 + 4) = 1;
            if ( (_DWORD)v90 != -1 )
            {
              v92 = *(_QWORD *)(v39 + 24);
              if ( v92 )
              {
                v91 = v92 + 20 * v90;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v91 + 16), 1u);
          }
          v40 = *(_DWORD *)(*(_QWORD *)v28 + 4LL);
          if ( v40 )
          {
            v41 = *(_DWORD **)(a1 + 32);
            v42 = v41[2];
            if ( v42 >= v41[3] )
            {
              v42 = 0;
              if ( *(_DWORD *)(a1 + 16) < v40
                && (v136 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v28 + 64LL)),
                    (v41 = v136) != 0LL) )
              {
                *(_QWORD *)v136 = 0LL;
                v136[2] = 0;
                v137 = *(_DWORD *)(*(_QWORD *)v28 + 8LL);
                *((_QWORD *)v136 + 2) = v136 + 6;
                v136[3] = v137;
                **(_QWORD **)(a1 + 32) = v136;
                v138 = *(_QWORD *)v28;
                ++*(_DWORD *)(a1 + 16);
                *(_QWORD *)(a1 + 32) = v136;
                if ( *(_BYTE *)(v138 + 1) == 1 )
                {
                  v139 = *(unsigned int *)(a1 + 12);
                  v140 = 0LL;
                  if ( (_DWORD)v139 != -1 )
                  {
                    v141 = *(_QWORD *)(v138 + 24);
                    if ( v141 )
                    {
                      v140 = v141 + 20 * v139;
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v140 + 12), 1u);
                  v142 = *(unsigned int *)(a1 + 12);
                  v143 = 0LL;
                  if ( (_DWORD)v142 != -1 )
                  {
                    v144 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
                    if ( v144 )
                    {
                      v143 = (volatile signed __int32 *)(v144 + 20 * v142);
                    }
                  }
                  _InterlockedAdd(v143, 1u);
                }
              }
              else
              {
                BLFlushBatchOpContextEx(a1, 1u, 0LL);
                v41 = (_DWORD *)(a1 + 56);
              }
            }
            ++*(_DWORD *)(a1 + 20);
            ++v41[2];
            if ( *(_BYTE *)(*(_QWORD *)v28 + 1LL) == 1 )
            {
              v93 = *(unsigned int *)(a1 + 12);
              v94 = 0LL;
              if ( (_DWORD)v93 != -1 )
              {
                v95 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
                if ( v95 )
                {
                  v94 = v95 + 20 * v93;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v94 + 14), 1u);
              v145 = *(unsigned int *)(a1 + 12);
              v146 = 0LL;
              if ( (_DWORD)v145 != -1 )
              {
                v147 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
                if ( v147 )
                {
                  v146 = v147 + 20 * v145;
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(v146 + 4), 1u);
            }
            v43 = *((_QWORD *)v41 + 2);
            v44 = 3LL * v42;
            v45 = *(_DWORD *)(v43 + 24LL * v42 + 16) & 0xFFFFFFF2;
            *(_QWORD *)(v43 + 8 * v44) = v38;
            *(_WORD *)(v43 + 8 * v44 + 8) = v37;
            *(_DWORD *)(v43 + 8 * v44 + 16) = v45 | 2;
LABEL_28:
            v46 = v26 - *((unsigned __int8 *)a2 + 22);
            if ( (*((_BYTE *)a2 + 23) & 1) != 0 )
            {
              v71 = __ROR2__(v46 - 40, 8);
              v58 = a3 + 2;
              if ( !a1 )
              {
                goto LABEL_95;
              }
              v72 = *(_QWORD *)v28;
              if ( *(_BYTE *)(*(_QWORD *)v28 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
              {
                v96 = *(unsigned int *)(a1 + 12);
                v97 = 0LL;
                *(_BYTE *)(a1 + 4) = 1;
                if ( (_DWORD)v96 != -1 )
                {
                  v98 = *(_QWORD *)(v72 + 24);
                  if ( v98 )
                  {
                    v97 = v98 + 20 * v96;
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v97 + 16), 1u);
              }
              v73 = *(_DWORD *)(*(_QWORD *)v28 + 4LL);
              if ( v73 )
              {
                v74 = *(_DWORD **)(a1 + 32);
                v75 = v74[2];
                if ( v75 >= v74[3] )
                {
                  v75 = 0;
                  if ( *(_DWORD *)(a1 + 16) < v73
                    && (v148 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v28 + 64LL)),
                        (v74 = v148) != 0LL) )
                  {
                    *(_QWORD *)v148 = 0LL;
                    v148[2] = 0;
                    v149 = *(_DWORD *)(*(_QWORD *)v28 + 8LL);
                    *((_QWORD *)v148 + 2) = v148 + 6;
                    v148[3] = v149;
                    **(_QWORD **)(a1 + 32) = v148;
                    v150 = *(_QWORD *)v28;
                    ++*(_DWORD *)(a1 + 16);
                    *(_QWORD *)(a1 + 32) = v148;
                    if ( *(_BYTE *)(v150 + 1) == 1 )
                    {
                      v151 = *(unsigned int *)(a1 + 12);
                      v152 = 0LL;
                      if ( (_DWORD)v151 != -1 )
                      {
                        v153 = *(_QWORD *)(v150 + 24);
                        if ( v153 )
                        {
                          v152 = v153 + 20 * v151;
                        }
                      }
                      _InterlockedAdd16((volatile signed __int16 *)(v152 + 12), 1u);
                      v154 = *(unsigned int *)(a1 + 12);
                      v155 = 0LL;
                      if ( (_DWORD)v154 != -1 )
                      {
                        v156 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
                        if ( v156 )
                        {
                          v155 = (volatile signed __int32 *)(v156 + 20 * v154);
                        }
                      }
                      _InterlockedAdd(v155, 1u);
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
                if ( *(_BYTE *)(*(_QWORD *)v28 + 1LL) == 1 )
                {
                  v99 = *(unsigned int *)(a1 + 12);
                  v100 = 0LL;
                  if ( (_DWORD)v99 != -1 )
                  {
                    v101 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
                    if ( v101 )
                    {
                      v100 = v101 + 20 * v99;
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v100 + 14), 1u);
                  v157 = *(unsigned int *)(a1 + 12);
                  v158 = 0LL;
                  if ( (_DWORD)v157 != -1 )
                  {
                    v159 = *(_QWORD *)(*(_QWORD *)v28 + 24LL);
                    if ( v159 )
                    {
                      v158 = v159 + 20 * v157;
                    }
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v158 + 4), 1u);
                }
                v67 = *((_QWORD *)v74 + 2);
                v68 = 3LL * v75;
                *(_WORD *)(v67 + 24LL * v75 + 8) = v71;
                goto LABEL_41;
              }
              if ( *(_DWORD *)(a1 + 20) )
              {
                BLFlushBatchOpContextEx(a1, 1u, 0LL);
              }
              if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (*(_BYTE *)(a1 + 8) & 6) != 6 )
              {
LABEL_95:
                *v58 = v71;
                return 0LL;
              }
              (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
              *v58 = v71;
LABEL_130:
              (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
              return 0LL;
            }
            v47 = __ROR2__(v46, 8);
            v48 = a3 + 1;
            if ( a1 )
            {
              v49 = *(_QWORD *)(a1 + 80);
              if ( *(_BYTE *)(v49 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
              {
                v102 = *(unsigned int *)(a1 + 12);
                v103 = 0LL;
                *(_BYTE *)(a1 + 4) = 1;
                if ( (_DWORD)v102 != -1 )
                {
                  v104 = *(_QWORD *)(v49 + 24);
                  if ( v104 )
                  {
                    v103 = v104 + 20 * v102;
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v103 + 16), 1u);
              }
              v50 = *(_QWORD *)(a1 + 80);
              v51 = *(_DWORD *)(v50 + 4);
              if ( v51 )
              {
                v52 = *(_DWORD **)(a1 + 32);
                v53 = v52[2];
                if ( v53 >= v52[3] )
                {
                  v53 = 0;
                  if ( *(_DWORD *)(a1 + 16) < v51
                    && (v160 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v50 + 64)), (v52 = v160) != 0LL) )
                  {
                    *(_QWORD *)v160 = 0LL;
                    v160[2] = 0;
                    v161 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                    *((_QWORD *)v160 + 2) = v160 + 6;
                    v160[3] = v161;
                    **(_QWORD **)(a1 + 32) = v160;
                    v162 = *(_QWORD *)(a1 + 80);
                    ++*(_DWORD *)(a1 + 16);
                    *(_QWORD *)(a1 + 32) = v160;
                    if ( *(_BYTE *)(v162 + 1) == 1 )
                    {
                      v163 = *(unsigned int *)(a1 + 12);
                      v164 = 0LL;
                      if ( (_DWORD)v163 != -1 )
                      {
                        v165 = *(_QWORD *)(v162 + 24);
                        if ( v165 )
                        {
                          v164 = v165 + 20 * v163;
                        }
                      }
                      _InterlockedAdd16((volatile signed __int16 *)(v164 + 12), 1u);
                      v166 = *(unsigned int *)(a1 + 12);
                      v167 = 0LL;
                      if ( (_DWORD)v166 != -1 )
                      {
                        v168 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                        if ( v168 )
                        {
                          v167 = (volatile signed __int32 *)(v168 + 20 * v166);
                        }
                      }
                      _InterlockedAdd(v167, 1u);
                    }
                  }
                  else
                  {
                    BLFlushBatchOpContextEx(a1, 1u, 0LL);
                    v52 = (_DWORD *)(a1 + 56);
                  }
                }
                ++*(_DWORD *)(a1 + 20);
                ++v52[2];
                v54 = *(_QWORD *)(a1 + 80);
                if ( *(_BYTE *)(v54 + 1) == 1 )
                {
                  v105 = *(unsigned int *)(a1 + 12);
                  v106 = 0LL;
                  if ( (_DWORD)v105 != -1 )
                  {
                    v107 = *(_QWORD *)(v54 + 24);
                    if ( v107 )
                    {
                      v106 = v107 + 20 * v105;
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v106 + 14), 1u);
                  v169 = *(unsigned int *)(a1 + 12);
                  v170 = 0LL;
                  if ( (_DWORD)v169 != -1 )
                  {
                    v171 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                    if ( v171 )
                    {
                      v170 = v171 + 20 * v169;
                    }
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v170 + 4), 1u);
                }
                v55 = *((_QWORD *)v52 + 2);
                v56 = 3LL * v53;
                v57 = *(_DWORD *)(v55 + 24LL * v53 + 16) & 0xFFFFFFF2;
                *(_QWORD *)(v55 + 8 * v56) = v48;
                *(_WORD *)(v55 + 8 * v56 + 8) = v47;
                *(_DWORD *)(v55 + 8 * v56 + 16) = v57 | 2;
LABEL_35:
                v58 = a3 + 5;
                v59 = v47 + v184 + (unsigned __int16)a2[7];
                v60 = ~((unsigned int)(v59 + __ROR4__(v59, 16)) >> 16);
                if ( !a1 )
                {
                  goto LABEL_79;
                }
                v61 = *(_QWORD *)(a1 + 80);
                if ( *(_BYTE *)(v61 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
                {
                  v108 = *(unsigned int *)(a1 + 12);
                  v109 = 0LL;
                  *(_BYTE *)(a1 + 4) = 1;
                  if ( (_DWORD)v108 != -1 )
                  {
                    v110 = *(_QWORD *)(v61 + 24);
                    if ( v110 )
                    {
                      v109 = v110 + 20 * v108;
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v109 + 16), 1u);
                }
                v62 = *(_QWORD *)(a1 + 80);
                v63 = *(_DWORD *)(v62 + 4);
                if ( v63 )
                {
                  v64 = *(_DWORD **)(a1 + 32);
                  v65 = v64[2];
                  if ( v65 >= v64[3] )
                  {
                    v65 = 0;
                    if ( *(_DWORD *)(a1 + 16) < v63
                      && (v172 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v62 + 64)),
                          (v64 = v172) != 0LL) )
                    {
                      *(_QWORD *)v172 = 0LL;
                      v172[2] = 0;
                      v173 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                      *((_QWORD *)v172 + 2) = v172 + 6;
                      v172[3] = v173;
                      **(_QWORD **)(a1 + 32) = v172;
                      v174 = *(_QWORD *)(a1 + 80);
                      ++*(_DWORD *)(a1 + 16);
                      *(_QWORD *)(a1 + 32) = v172;
                      if ( *(_BYTE *)(v174 + 1) == 1 )
                      {
                        v175 = *(unsigned int *)(a1 + 12);
                        v176 = 0LL;
                        if ( (_DWORD)v175 != -1 )
                        {
                          v177 = *(_QWORD *)(v174 + 24);
                          if ( v177 )
                          {
                            v176 = v177 + 20 * v175;
                          }
                        }
                        _InterlockedAdd16((volatile signed __int16 *)(v176 + 12), 1u);
                        v178 = *(unsigned int *)(a1 + 12);
                        v179 = 0LL;
                        if ( (_DWORD)v178 != -1 )
                        {
                          v180 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                          if ( v180 )
                          {
                            v179 = (volatile signed __int32 *)(v180 + 20 * v178);
                          }
                        }
                        _InterlockedAdd(v179, 1u);
                      }
                    }
                    else
                    {
                      BLFlushBatchOpContextEx(a1, 1u, 0LL);
                      v64 = (_DWORD *)(a1 + 56);
                    }
                  }
                  ++*(_DWORD *)(a1 + 20);
                  ++v64[2];
                  v66 = *(_QWORD *)(a1 + 80);
                  if ( *(_BYTE *)(v66 + 1) == 1 )
                  {
                    v111 = *(unsigned int *)(a1 + 12);
                    v112 = 0LL;
                    if ( (_DWORD)v111 != -1 )
                    {
                      v113 = *(_QWORD *)(v66 + 24);
                      if ( v113 )
                      {
                        v112 = v113 + 20 * v111;
                      }
                    }
                    _InterlockedAdd16((volatile signed __int16 *)(v112 + 14), 1u);
                    v181 = *(unsigned int *)(a1 + 12);
                    v182 = 0LL;
                    if ( (_DWORD)v181 != -1 )
                    {
                      v183 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                      if ( v183 )
                      {
                        v182 = v183 + 20 * v181;
                      }
                    }
                    _InterlockedAdd((volatile signed __int32 *)(v182 + 4), 1u);
                  }
                  v67 = *((_QWORD *)v64 + 2);
                  v68 = 3LL * v65;
                  *(_WORD *)(v67 + 24LL * v65 + 8) = v60;
LABEL_41:
                  v69 = *(_DWORD *)(v67 + 8 * v68 + 16) & 0xFFFFFFF2;
                  *(_QWORD *)(v67 + 8 * v68) = v58;
                  *(_DWORD *)(v67 + 8 * v68 + 16) = v69 | 2;
                  return 0LL;
                }
                if ( *(_DWORD *)(a1 + 20) )
                {
                  BLFlushBatchOpContextEx(a1, 1u, 0LL);
                }
                if ( (*(_BYTE *)(a1 + 8) & 5) != 5 && (*(_BYTE *)(a1 + 8) & 6) != 6 )
                {
LABEL_79:
                  *v58 = v60;
                  return 0LL;
                }
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                *v58 = v60;
                goto LABEL_130;
              }
              if ( *(_DWORD *)(a1 + 20) )
              {
                BLFlushBatchOpContextEx(a1, 1u, 0LL);
              }
              if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
              {
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
                *v48 = v47;
                (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
                goto LABEL_35;
              }
            }
            *v48 = v47;
            goto LABEL_35;
          }
          if ( *(_DWORD *)(a1 + 20) )
          {
            BLFlushBatchOpContextEx(a1, 1u, 0LL);
          }
          if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
          {
            (*(void (**)(void))(*(_QWORD *)v28 + 32LL))();
            *v38 = v37;
            (*(void (**)(void))(*(_QWORD *)v28 + 40LL))();
            goto LABEL_28;
          }
        }
        *v38 = v37;
        goto LABEL_28;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        BLFlushBatchOpContextEx(a1, 1u, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)v28 + 32LL))();
        *v27 = v24;
        (*(void (**)(void))(*(_QWORD *)v28 + 40LL))();
        goto LABEL_22;
      }
    }
    *v27 = v24;
    goto LABEL_22;
  }
  if ( (v21 & 1) == 0 )
  {
    goto LABEL_16;
  }
  return 3223519253LL;
}
