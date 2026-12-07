/*
 * XREFs of ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callers:
 *     ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 *     ?AddInvalidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 * Callees:
 *     ?IsEqualToPrevious@CStripe@Internal@FastRegion@@QEBA_NXZ
 *     ?Union@CStripe@Internal@FastRegion@@QEAAXPEBV123@0@Z
 */

void __fastcall FastRegion::Internal::CRgnData::Union(
        FastRegion::Internal::CRgnData *this,
        const struct FastRegion::Internal::CRgnData *a2,
        const struct FastRegion::Internal::CRgnData *a3)
{
  __int64 v3; // r9
  int *v4; // r13
  int *v7; // rcx
  __int64 v9; // r8
  char *v10; // r12
  const struct FastRegion::Internal::CStripe *v11; // r11
  int *v12; // r14
  char *v13; // rbx
  int v14; // edx
  int v15; // ecx
  _DWORD *v16; // rax
  const struct FastRegion::Internal::CStripe *v17; // r14
  const struct FastRegion::Internal::CStripe *v18; // rdi
  char *v19; // rcx
  int v20; // eax
  int *v21; // r13
  int v22; // ecx
  const struct FastRegion::Internal::CStripe *v23; // rdx
  int v24; // eax
  const struct FastRegion::Internal::CStripe *v25; // r9
  const struct FastRegion::Internal::CStripe *v26; // r10
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  char *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r10
  __int64 v33; // rcx
  char *v34; // rcx
  bool v35; // zf
  int v36; // eax
  const struct FastRegion::Internal::CStripe *v37; // r8
  int v38; // ecx
  const struct FastRegion::Internal::CStripe *v39; // r10
  __int64 v40; // r9
  __int64 v41; // rdx
  char *v42; // rcx
  signed __int64 v43; // r8
  int v44; // eax
  __int64 v45; // r8
  char *v46; // r8
  char *v47; // r10
  __int64 v48; // r9
  __int64 j; // rdx
  _DWORD *v50; // r10
  char *v51; // r8
  __int64 v52; // r9
  char *v53; // r10
  __int64 v54; // rdx
  char *v55; // rcx
  __int64 v56; // r8
  char *v57; // r11
  int v58; // ecx
  const struct FastRegion::Internal::CStripe *v59; // r14
  __int64 v60; // r10
  char *v61; // r10
  __int64 v62; // rax
  __int64 v63; // r9
  __int64 v64; // rdx
  _DWORD *v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // r9
  __int64 kk; // rcx
  __int64 v70; // r10
  char *v71; // r10
  char *v72; // r8
  __int64 v73; // r9
  __int64 v74; // rdx
  _DWORD *v75; // rcx
  __int64 v76; // r8
  int v77; // eax
  __int64 v78; // r8
  char *v79; // r8
  char *v80; // r10
  __int64 v81; // r9
  __int64 n; // rcx
  const struct FastRegion::Internal::CStripe *v83; // rdx
  char *v84; // r8
  char *v85; // rdx
  __int64 v86; // r11
  __int64 v87; // rcx
  int v88; // eax
  const struct FastRegion::Internal::CStripe *v89; // r8
  int v90; // ecx
  __int64 v91; // rdx
  char *v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r10
  char *v95; // r8
  char *v96; // r9
  int v97; // eax
  __int64 v98; // rdx
  __int64 jj; // rcx
  const struct FastRegion::Internal::CStripe *v100; // rdi
  __int64 v101; // r10
  char *v102; // r10
  __int64 v103; // rax
  __int64 v104; // r9
  __int64 v105; // rdx
  _DWORD *v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // r9
  __int64 ii; // rcx
  _DWORD *v111; // rcx
  int v112; // edx
  int v113; // r8d
  __int64 v114; // r9
  char *v115; // rdx
  __int64 v116; // r9
  __int64 v117; // r8
  char *v118; // r8
  char *v119; // r10
  __int64 v120; // rcx
  __int64 v121; // r9
  _DWORD *v122; // rdx
  __int64 v123; // r10
  int v124; // eax
  const struct FastRegion::Internal::CStripe *v125; // rdx
  _DWORD *v126; // rdx
  int v127; // ecx
  int v128; // r11d
  __int64 v129; // r8
  char *v130; // r8
  char *v131; // r14
  __int64 v132; // r9
  __int64 v133; // r10
  char *v134; // r10
  __int64 v135; // r9
  __int64 v136; // rdx
  _DWORD *v137; // rcx
  char *v138; // r8
  int v139; // eax
  __int64 v140; // rdx
  char *v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // r10
  char *v144; // r8
  char *v145; // r9
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // r9
  __int64 m; // rcx
  __int64 i; // r8
  const struct FastRegion::Internal::CStripe *v151; // r8
  __int64 v152; // r10
  char *v153; // r10
  __int64 v154; // r9
  __int64 v155; // rdx
  _DWORD *v156; // rcx
  char *v157; // r8
  int v158; // eax
  char *v159; // r11
  __int64 k; // rcx
  char *v161; // r9
  char *v162; // r8
  __int64 v163; // r10
  __int64 v164; // rdx
  char *v165; // rcx
  __int64 v166; // r9
  char *v167; // r11
  char *v168; // r8
  __int64 v169; // r9
  __int64 v170; // rdx
  char *v171; // rcx
  __int64 v172; // r8
  char *v173; // r11
  int v174; // eax
  char *v175; // r10
  char *v176; // r11
  const struct FastRegion::Internal::CStripe *v177; // [rsp+60h] [rbp+8h]
  int *v178; // [rsp+68h] [rbp+10h]
  int v179; // [rsp+68h] [rbp+10h]
  const struct FastRegion::Internal::CStripe *v180; // [rsp+70h] [rbp+18h]

  v3 = *(int *)a2;
  v4 = (int *)((char *)a2 + 12);
  v7 = (int *)((char *)a3 + 12);
  v9 = *(int *)a3;
  v10 = (char *)this + 12;
  v178 = v7;
  v11 = (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 8 * v3 + 12);
  v12 = v7;
  v180 = v11;
  v13 = (char *)this + 12;
  v177 = (const struct FastRegion::Internal::CStripe *)&v7[2 * v9];
  *((_DWORD *)this + 4) = 8 * (v9 + v3);
  v14 = *v7;
  v15 = *v4;
  if ( *v4 < v14 )
  {
    v29 = *((int *)this + 4);
    v18 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
    *(_DWORD *)v10 = v15;
    v30 = &v10[v29];
    v31 = v4[1];
    v32 = (v4[3] - (v31 - 8)) >> 2;
    if ( (int)v32 > 0 )
    {
      v33 = 0LL;
      do
      {
        *(_DWORD *)&v30[4 * v33] = *(int *)((char *)&v4[v33] + v31);
        ++v33;
      }
      while ( v33 < (int)v32 );
    }
    v34 = (char *)this + 20;
    *((_DWORD *)this + 6) = (_DWORD)v30 + 4 * v32 - ((_DWORD)this + 20);
    v35 = (_DWORD)v30 + 4 * (_DWORD)v32 - *((_DWORD *)this + 4) == (_DWORD)v13;
LABEL_21:
    if ( v35 )
    {
      goto LABEL_23;
    }
LABEL_22:
    v13 = v34;
LABEL_23:
    while ( 1 )
    {
      v36 = *(_DWORD *)v18;
      v37 = v18;
      v38 = *v12;
      if ( *(_DWORD *)v18 >= *v12 )
      {
        break;
      }
      v18 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + 8);
      *(_DWORD *)v13 = v36;
      if ( v18 == v11 )
      {
        v111 = v13 + 8;
        v112 = *((_DWORD *)v13 + 1) - ((_DWORD)v13 + 8);
        v113 = *((_DWORD *)v13 + 1) - 8;
        *((_DWORD *)v13 + 3) = v113;
        v114 = *((int *)v13 + 1);
        if ( v13 == v10 )
        {
          if ( v112 + (_DWORD)v111 - (_DWORD)v114 )
          {
LABEL_97:
            v13 += 8;
          }
        }
        else
        {
          v115 = &v13[v114];
          v116 = (int)((v114 - (*((int *)v13 - 1) - 8LL)) >> 2);
          if ( v116 != ((__int64)v111 + v113 - (_QWORD)v115) >> 2 )
          {
            goto LABEL_97;
          }
          for ( i = 0LL; i < v116; ++i )
          {
            if ( *(_DWORD *)&v115[4 * i] != *(_DWORD *)&v13[4 * i - 8 + *((int *)v13 - 1)] )
            {
              goto LABEL_97;
            }
          }
        }
        v17 = (const struct FastRegion::Internal::CStripe *)(v12 + 2);
        v117 = *((int *)v13 + 1);
        *(_DWORD *)v13 = *((_DWORD *)a3 + 3);
        v118 = &v13[v117];
        v119 = (char *)v178 + v178[1];
        v120 = ((__int64)v17 + *((int *)v17 + 1) - (_QWORD)v119) >> 2;
        v121 = (int)v120;
        if ( (int)v120 > 0 )
        {
          v122 = v118;
          v123 = v119 - v118;
          do
          {
            *v122 = *(_DWORD *)((char *)v122 + v123);
            ++v122;
            --v121;
          }
          while ( v121 );
        }
        v124 = (_DWORD)v118 + 4 * v120 - ((_DWORD)v13 + 8);
        *((_DWORD *)v13 + 3) = v124;
        if ( v13 == v10 )
        {
          if ( v124 - *((_DWORD *)v13 + 1) != -8 )
          {
            v13 += 8;
          }
        }
        else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v13) )
        {
          v13 = v175;
        }
        goto LABEL_42;
      }
      v39 = (const struct FastRegion::Internal::CStripe *)&v13[*((int *)v13 + 1)];
      v40 = (*((int *)v18 + 1) - (*((int *)v18 - 1) - 8LL)) >> 2;
      v41 = (int)v40;
      if ( (int)v40 > 0 )
      {
        v42 = &v13[*((int *)v13 + 1)];
        v43 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + *((int *)v18 - 1) - 8) - v39;
        do
        {
          *(_DWORD *)v42 = *(_DWORD *)&v42[v43];
          v42 += 4;
          --v41;
        }
        while ( v41 );
      }
      v34 = v13 + 8;
      v44 = (_DWORD)v39 + 4 * v40 - ((_DWORD)v13 + 8);
      *((_DWORD *)v13 + 3) = v44;
      v45 = *((int *)v13 + 1);
      if ( v13 == v10 )
      {
        v35 = (_DWORD)v39 + 4 * (_DWORD)v40 - (_DWORD)v13 == (_DWORD)v45;
        goto LABEL_21;
      }
      v46 = &v13[v45];
      v47 = &v13[*((int *)v13 - 1) - 8];
      v48 = (int)((v46 - v47) >> 2);
      if ( v48 != (__int64)&v34[v44 - (_QWORD)v46] >> 2 )
      {
        goto LABEL_22;
      }
      for ( j = 0LL; j < v48; ++j )
      {
        if ( *(_DWORD *)&v46[4 * j] != *(_DWORD *)&v47[4 * j] )
        {
          goto LABEL_22;
        }
      }
    }
    v50 = v12 + 2;
    v17 = (const struct FastRegion::Internal::CStripe *)(v12 + 2);
    if ( v36 > v38 )
    {
      v37 = (const struct FastRegion::Internal::CStripe *)((char *)v18 - 8);
    }
    else
    {
      v18 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + 8);
      if ( v18 == v11 )
      {
        *(_DWORD *)v13 = v38;
        v51 = (char *)v178 + v178[1];
        v52 = ((__int64)v50 + (int)v50[1] - (_QWORD)v51) >> 2;
        v53 = &v13[*((int *)v13 + 1)];
        v54 = (int)v52;
        if ( (int)v52 > 0 )
        {
          v55 = &v13[*((int *)v13 + 1)];
          v56 = v51 - v53;
          do
          {
            *(_DWORD *)v55 = *(_DWORD *)&v55[v56];
            v55 += 4;
            --v54;
          }
          while ( v54 );
        }
        v57 = v13 + 8;
        v58 = (_DWORD)v53 + 4 * v52 - ((_DWORD)v13 + 8);
        *((_DWORD *)v13 + 3) = v58;
        if ( v13 != v10 )
        {
          if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v13) )
          {
            v13 = v176;
          }
          goto LABEL_42;
        }
        goto LABEL_40;
      }
    }
    v83 = (const struct FastRegion::Internal::CStripe *)v178;
LABEL_64:
    FastRegion::Internal::CStripe::Union((FastRegion::Internal::CStripe *)v13, v83, v37);
    if ( v13 == v10 )
    {
      v19 = v13 + 8;
      v20 = *((_DWORD *)v13 + 3) - *((_DWORD *)v13 + 1);
LABEL_4:
      if ( (_DWORD)v19 + v20 - (_DWORD)v13 )
      {
        goto LABEL_5;
      }
      goto LABEL_6;
    }
    goto LABEL_159;
  }
  v16 = v12 + 2;
  v17 = (const struct FastRegion::Internal::CStripe *)(v12 + 2);
  if ( v15 <= v14 )
  {
    v18 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
    FastRegion::Internal::CStripe::Union(
      (FastRegion::Internal::CRgnData *)((char *)this + 12),
      (const struct FastRegion::Internal::CStripe *)v4,
      (const struct FastRegion::Internal::CStripe *)v178);
    v19 = (char *)this + 20;
    v20 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4);
    goto LABEL_4;
  }
  *(_DWORD *)v10 = v14;
  v84 = (char *)v16 + *(v16 - 1) - 8;
  v85 = &v13[*((int *)this + 4)];
  v86 = ((int)v16[1] - ((int)*(v16 - 1) - 8LL)) >> 2;
  if ( (int)v86 > 0 )
  {
    v87 = 0LL;
    do
    {
      *(_DWORD *)&v85[4 * v87] = *(_DWORD *)&v84[4 * v87];
      ++v87;
    }
    while ( v87 < (int)v86 );
  }
  *((_DWORD *)this + 6) = (_DWORD)v85 + 4 * v86 - ((_DWORD)this + 20);
  if ( (_DWORD)v85 + 4 * (_DWORD)v86 - *((_DWORD *)this + 4) != (_DWORD)v13 )
  {
    v13 = (char *)this + 20;
  }
  while ( 1 )
  {
    v88 = *(_DWORD *)v17;
    v89 = v17;
    v90 = *v4;
    if ( *v4 < *(_DWORD *)v17 )
    {
      v18 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
      v37 = (const struct FastRegion::Internal::CStripe *)((char *)v17 - 8);
      v83 = (const struct FastRegion::Internal::CStripe *)v4;
      goto LABEL_64;
    }
    v125 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
    v17 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
    if ( v90 <= v88 )
    {
      break;
    }
    *(_DWORD *)v13 = v88;
    if ( v125 == v177 )
    {
      v126 = v13 + 8;
      v127 = *((_DWORD *)v13 + 1) - ((_DWORD)v13 + 8);
      v128 = *((_DWORD *)v13 + 1) - 8;
      *((_DWORD *)v13 + 3) = v128;
      v129 = *((int *)v13 + 1);
      if ( v13 == v10 )
      {
        if ( v127 + (_DWORD)v126 - (_DWORD)v129 )
        {
LABEL_110:
          v13 += 8;
        }
      }
      else
      {
        v130 = &v13[v129];
        v131 = &v13[*((int *)v13 - 1) - 8];
        v132 = (int)((v130 - v131) >> 2);
        if ( v132 != ((__int64)v126 + v128 - (_QWORD)v130) >> 2 )
        {
          goto LABEL_110;
        }
        for ( k = 0LL; k < v132; ++k )
        {
          if ( *(_DWORD *)&v130[4 * k] != *(_DWORD *)&v131[4 * k] )
          {
            goto LABEL_110;
          }
        }
      }
      v18 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
      v133 = *((int *)v13 + 1);
      *(_DWORD *)v13 = *v4;
      v134 = &v13[v133];
      v135 = (v4[3] - (__int64)v4[1] + 8) >> 2;
      v136 = (int)v135;
      if ( (int)v135 > 0 )
      {
        v137 = v134;
        v138 = (char *)((char *)v4 + v4[1] - v134);
        do
        {
          *v137 = *(_DWORD *)((char *)v137 + (_QWORD)v138);
          ++v137;
          --v136;
        }
        while ( v136 );
      }
      v139 = (_DWORD)v134 + 4 * v135 - ((_DWORD)v13 + 8);
      *((_DWORD *)v13 + 3) = v139;
      if ( v13 == v10 )
      {
        if ( v139 - *((_DWORD *)v13 + 1) != -8 )
        {
          v13 += 8;
        }
        goto LABEL_85;
      }
LABEL_148:
      if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v13) )
      {
        v13 = v159;
      }
      goto LABEL_85;
    }
    v168 = (char *)v125 + *((int *)v125 - 1) - 8;
    v179 = (_DWORD)v13 + *((_DWORD *)v13 + 1);
    v169 = (*((int *)v125 + 1) - (*((int *)v125 - 1) - 8LL)) >> 2;
    v170 = (int)v169;
    if ( (int)v169 > 0 )
    {
      v171 = &v13[*((int *)v13 + 1)];
      v172 = v168 - v171;
      do
      {
        *(_DWORD *)v171 = *(_DWORD *)&v171[v172];
        v171 += 4;
        --v170;
      }
      while ( v170 );
    }
    v173 = v13 + 8;
    v174 = v179 + 4 * v169 - ((_DWORD)v13 + 8);
    *((_DWORD *)v13 + 3) = v174;
    if ( v13 == v10 )
    {
      if ( v174 - *((_DWORD *)v13 + 1) != -8 )
      {
LABEL_177:
        v13 = v173;
      }
    }
    else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v13) )
    {
      goto LABEL_177;
    }
  }
  v18 = (const struct FastRegion::Internal::CStripe *)(v4 + 2);
  if ( v125 == v177 )
  {
    v152 = *((int *)v13 + 1);
    *(_DWORD *)v13 = v90;
    v153 = &v13[v152];
    v154 = (v4[3] - (__int64)v4[1] + 8) >> 2;
    v155 = (int)v154;
    if ( (int)v154 > 0 )
    {
      v156 = v153;
      v157 = (char *)((char *)v4 + v4[1] - v153);
      do
      {
        *v156 = *(_DWORD *)((char *)v156 + (_QWORD)v157);
        ++v156;
        --v155;
      }
      while ( v155 );
    }
    v158 = (_DWORD)v153 + 4 * v154 - ((_DWORD)v13 + 8);
    *((_DWORD *)v13 + 3) = v158;
    if ( v13 == v10 )
    {
      if ( v158 - *((_DWORD *)v13 + 1) != -8 )
      {
        v13 += 8;
      }
      goto LABEL_85;
    }
    goto LABEL_148;
  }
  FastRegion::Internal::CStripe::Union(
    (FastRegion::Internal::CStripe *)v13,
    (const struct FastRegion::Internal::CStripe *)v4,
    v89);
  if ( v13 != v10 )
  {
LABEL_159:
    if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v13) )
    {
      v13 += 8;
    }
    goto LABEL_6;
  }
  v19 = v13 + 8;
  if ( *((_DWORD *)v13 + 3) - *((_DWORD *)v13 + 1) != -8 )
  {
LABEL_5:
    v13 = v19;
  }
LABEL_6:
  v21 = (int *)((char *)v18 - 8);
  while ( 2 )
  {
    v22 = *(_DWORD *)v17;
    v23 = v17;
    v24 = *(_DWORD *)v18;
    v25 = v18;
    v26 = v17;
    if ( *(_DWORD *)v18 >= *(_DWORD *)v17 )
    {
      v17 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
      if ( v24 <= v22 )
      {
        v18 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + 8);
        v21 += 2;
        if ( v18 == v180 )
        {
          *(_DWORD *)v13 = v24;
          if ( v17 == v177 )
          {
LABEL_11:
            if ( v13 != v10 && &v13[*((int *)v13 + 1)] != &v13[*((int *)v13 - 1) - 8] )
            {
              goto LABEL_119;
            }
            goto LABEL_12;
          }
          v161 = (char *)v26 + *((int *)v26 + 1);
          v162 = &v13[*((int *)v13 + 1)];
          v163 = ((__int64)v17 + *((int *)v17 + 1) - (_QWORD)v161) >> 2;
          v164 = (int)v163;
          if ( (int)v163 > 0 )
          {
            v165 = &v13[*((int *)v13 + 1)];
            v166 = v161 - v162;
            do
            {
              *(_DWORD *)v165 = *(_DWORD *)&v165[v166];
              v165 += 4;
              --v164;
            }
            while ( v164 );
          }
          v57 = v13 + 8;
          v58 = (_DWORD)v162 + 4 * v163 - ((_DWORD)v13 + 8);
          *((_DWORD *)v13 + 3) = v58;
          if ( v13 != v10 )
          {
            if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v13) )
            {
              v13 = v167;
            }
            goto LABEL_42;
          }
LABEL_40:
          if ( v58 + 8 - *((_DWORD *)v13 + 1) )
          {
            v13 = v57;
          }
          goto LABEL_42;
        }
        if ( v17 == v177 )
        {
          v140 = *((int *)v13 + 1);
          *(_DWORD *)v13 = v22;
          v141 = &v13[v140];
          v142 = (*((int *)v18 + 1) - (*((int *)v18 - 1) - 8LL)) >> 2;
          v143 = (int)v142;
          if ( (int)v142 > 0 )
          {
            v144 = v141;
            v145 = (char *)((const struct FastRegion::Internal::CStripe *)((char *)v18 + *((int *)v18 - 1) - 8)
                          - (const struct FastRegion::Internal::CStripe *)v141);
            do
            {
              *(_DWORD *)v144 = *(_DWORD *)&v145[(_QWORD)v144];
              v144 += 4;
              --v143;
            }
            while ( v143 );
          }
          v146 = (int)v141 + 4 * (int)v142 - ((int)v13 + 8);
          *((_DWORD *)v13 + 3) = v146;
          v147 = *((int *)v13 + 1);
          if ( v13 == v10 )
          {
            if ( (_DWORD)v146 - (_DWORD)v147 == -8 )
            {
              goto LABEL_85;
            }
          }
          else
          {
            v148 = (int)((v147 - (*((int *)v13 - 1) - 8LL)) >> 2);
            if ( v148 == (v146 - v147 + 8) >> 2 )
            {
              for ( m = 0LL; m < v148; ++m )
              {
                if ( *(_DWORD *)&v13[4 * m + v147] != *(_DWORD *)&v13[4 * m - 8 + *((int *)v13 - 1)] )
                {
                  goto LABEL_162;
                }
              }
              goto LABEL_85;
            }
          }
LABEL_162:
          v13 += 8;
          goto LABEL_85;
        }
        v151 = v23;
        v23 = v25;
LABEL_135:
        FastRegion::Internal::CStripe::Union((FastRegion::Internal::CStripe *)v13, v23, v151);
        if ( v13 == v10 )
        {
          if ( *((_DWORD *)v13 + 3) - *((_DWORD *)v13 + 1) != -8 )
          {
            v13 += 8;
          }
        }
        else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v13) )
        {
          v13 += 8;
        }
        continue;
      }
      if ( v17 != v177 )
      {
        v151 = (const struct FastRegion::Internal::CStripe *)v21;
        goto LABEL_135;
      }
      v70 = *((int *)v13 + 1);
      *(_DWORD *)v13 = v22;
      v71 = &v13[v70];
      v72 = (char *)v21 + v21[1];
      v73 = ((__int64)v18 + *((int *)v18 + 1) - (_QWORD)v72) >> 2;
      v74 = (int)v73;
      if ( (int)v73 > 0 )
      {
        v75 = v71;
        v76 = v72 - v71;
        do
        {
          *v75 = *(_DWORD *)((char *)v75 + v76);
          ++v75;
          --v74;
        }
        while ( v74 );
      }
      v77 = (_DWORD)v71 + 4 * v73 - ((_DWORD)v13 + 8);
      *((_DWORD *)v13 + 3) = v77;
      v78 = *((int *)v13 + 1);
      if ( v13 == v10 )
      {
        if ( (_DWORD)v71 + 4 * (_DWORD)v73 - (_DWORD)v13 == (_DWORD)v78 )
        {
          goto LABEL_85;
        }
      }
      else
      {
        v79 = &v13[v78];
        v80 = &v13[*((int *)v13 - 1) - 8];
        v81 = (int)((v79 - v80) >> 2);
        if ( v81 == (__int64)&v13[v77 - (_QWORD)v79 + 8] >> 2 )
        {
          for ( n = 0LL; n < v81; ++n )
          {
            if ( *(_DWORD *)&v79[4 * n] != *(_DWORD *)&v80[4 * n] )
            {
              goto LABEL_84;
            }
          }
LABEL_85:
          v100 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + 8);
          if ( v100 == v180 )
          {
LABEL_142:
            *(_DWORD *)v13 = *((_DWORD *)v100 - 2);
            goto LABEL_11;
          }
          while ( 2 )
          {
            v101 = *((int *)v13 + 1);
            *(_DWORD *)v13 = *((_DWORD *)v100 - 2);
            v102 = &v13[v101];
            v103 = *((int *)v100 - 1);
            v104 = (*((int *)v100 + 1) - (v103 - 8)) >> 2;
            v105 = (int)v104;
            if ( (int)v104 > 0 )
            {
              v106 = v102;
              do
              {
                *v106 = *(_DWORD *)((char *)v106
                                  + (const struct FastRegion::Internal::CStripe *)((char *)v100 + v103 - 8)
                                  - (const struct FastRegion::Internal::CStripe *)v102);
                ++v106;
                --v105;
              }
              while ( v105 );
            }
            v107 = (int)v102 + 4 * (int)v104 - ((int)v13 + 8);
            *((_DWORD *)v13 + 3) = v107;
            v108 = *((int *)v13 + 1);
            if ( v13 == v10 )
            {
              if ( (_DWORD)v107 - (_DWORD)v108 == -8 )
              {
                goto LABEL_141;
              }
            }
            else
            {
              v109 = (int)((v108 - (*((int *)v13 - 1) - 8LL)) >> 2);
              if ( v109 == (v107 - v108 + 8) >> 2 )
              {
                for ( ii = 0LL; ii < v109; ++ii )
                {
                  if ( *(_DWORD *)&v13[4 * ii + v108] != *(_DWORD *)&v13[4 * ii - 8 + *((int *)v13 - 1)] )
                  {
                    goto LABEL_140;
                  }
                }
LABEL_141:
                v100 = (const struct FastRegion::Internal::CStripe *)((char *)v100 + 8);
                if ( v100 == v180 )
                {
                  goto LABEL_142;
                }
                continue;
              }
            }
            break;
          }
LABEL_140:
          v13 += 8;
          goto LABEL_141;
        }
      }
LABEL_84:
      v13 += 8;
      goto LABEL_85;
    }
    break;
  }
  v18 = (const struct FastRegion::Internal::CStripe *)((char *)v18 + 8);
  v21 += 2;
  if ( v18 != v180 )
  {
    v151 = (const struct FastRegion::Internal::CStripe *)((char *)v17 - 8);
    v23 = (const struct FastRegion::Internal::CStripe *)v21;
    goto LABEL_135;
  }
  v91 = *((int *)v13 + 1);
  *(_DWORD *)v13 = v24;
  v92 = &v13[v91];
  v93 = (*((int *)v17 + 1) - (*((int *)v17 - 1) - 8LL)) >> 2;
  v94 = (int)v93;
  if ( (int)v93 > 0 )
  {
    v95 = v92;
    v96 = (char *)((const struct FastRegion::Internal::CStripe *)((char *)v17 + *((int *)v17 - 1) - 8)
                 - (const struct FastRegion::Internal::CStripe *)v92);
    do
    {
      *(_DWORD *)v95 = *(_DWORD *)&v96[(_QWORD)v95];
      v95 += 4;
      --v94;
    }
    while ( v94 );
  }
  v97 = (_DWORD)v92 + 4 * v93 - ((_DWORD)v13 + 8);
  *((_DWORD *)v13 + 3) = v97;
  if ( v13 == v10 )
  {
    if ( (_DWORD)v92 + 4 * (_DWORD)v93 - (_DWORD)v13 == *((_DWORD *)v13 + 1) )
    {
      goto LABEL_42;
    }
    goto LABEL_105;
  }
  v98 = (int)((*((int *)v13 + 1) - (*((int *)v13 - 1) - 8LL)) >> 2);
  if ( v98 != (v97 - (__int64)*((int *)v13 + 1) + 8) >> 2 )
  {
LABEL_105:
    v13 += 8;
    goto LABEL_42;
  }
  for ( jj = 0LL; jj < v98; ++jj )
  {
    if ( *(_DWORD *)&v13[4 * jj + *((int *)v13 + 1)] != *(_DWORD *)&v13[4 * jj - 8 + *((int *)v13 - 1)] )
    {
      goto LABEL_105;
    }
  }
LABEL_42:
  v59 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
  if ( v59 != v177 )
  {
    while ( 2 )
    {
      v60 = *((int *)v13 + 1);
      *(_DWORD *)v13 = *((_DWORD *)v59 - 2);
      v61 = &v13[v60];
      v62 = *((int *)v59 - 1);
      v63 = (*((int *)v59 + 1) - (v62 - 8)) >> 2;
      v64 = (int)v63;
      if ( (int)v63 > 0 )
      {
        v65 = v61;
        do
        {
          *v65 = *(_DWORD *)((char *)v65
                           + (const struct FastRegion::Internal::CStripe *)((char *)v59 + v62 - 8)
                           - (const struct FastRegion::Internal::CStripe *)v61);
          ++v65;
          --v64;
        }
        while ( v64 );
      }
      v66 = (int)v61 + 4 * (int)v63 - ((int)v13 + 8);
      *((_DWORD *)v13 + 3) = v66;
      v67 = *((int *)v13 + 1);
      if ( v13 == v10 )
      {
        if ( (_DWORD)v66 - (_DWORD)v67 == -8 )
        {
          goto LABEL_156;
        }
      }
      else
      {
        v68 = (int)((v67 - (*((int *)v13 - 1) - 8LL)) >> 2);
        if ( v68 == (v66 - v67 + 8) >> 2 )
        {
          for ( kk = 0LL; kk < v68; ++kk )
          {
            if ( *(_DWORD *)&v13[4 * kk + v67] != *(_DWORD *)&v13[4 * kk - 8 + *((int *)v13 - 1)] )
            {
              goto LABEL_155;
            }
          }
LABEL_156:
          v59 = (const struct FastRegion::Internal::CStripe *)((char *)v59 + 8);
          if ( v59 == v177 )
          {
            goto LABEL_117;
          }
          continue;
        }
      }
      break;
    }
LABEL_155:
    v13 += 8;
    goto LABEL_156;
  }
LABEL_117:
  *(_DWORD *)v13 = *((_DWORD *)v59 - 2);
  if ( v13 != v10 && &v13[*((int *)v13 + 1)] != &v13[*((int *)v13 - 1) - 8] )
  {
LABEL_119:
    v13 += 8;
  }
LABEL_12:
  *(_DWORD *)this = (v13 - (char *)this - 12) >> 3;
  v27 = *((_DWORD *)a2 + 1);
  if ( v27 >= *((_DWORD *)a3 + 1) )
  {
    v27 = *((_DWORD *)a3 + 1);
  }
  *((_DWORD *)this + 1) = v27;
  v28 = *((_DWORD *)a2 + 2);
  if ( v28 <= *((_DWORD *)a3 + 2) )
  {
    v28 = *((_DWORD *)a3 + 2);
  }
  *((_DWORD *)this + 2) = v28;
}
