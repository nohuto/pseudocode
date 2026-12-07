/*
 * XREFs of ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callers:
 *     ?AddValidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?ComputeOcclusion@CMegaRectCollection@@QEAAXXZ
 *     ?OccludeBy@CMegaRectBatchCommand@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 * Callees:
 *     ?IsEqualToPrevious@CStripe@Internal@FastRegion@@QEBA_NXZ
 *     ?Subtract@CStripe@Internal@FastRegion@@QEAAXPEBV123@00@Z
 */

void __fastcall FastRegion::Internal::CRgnData::Subtract(
        FastRegion::Internal::CRgnData *this,
        const struct FastRegion::Internal::CRgnData *a2,
        const struct FastRegion::Internal::CRgnData *a3)
{
  __int64 v3; // r10
  FastRegion::Internal::CStripe *v4; // r15
  __int64 v5; // r9
  int *v7; // rbp
  FastRegion::Internal::CStripe *v8; // rbx
  int v9; // r12d
  char *v10; // r13
  int v11; // eax
  char *v12; // rdi
  const struct FastRegion::Internal::CStripe *v13; // r14
  int *v14; // rdi
  char *v15; // r8
  char *v16; // rcx
  int *v17; // rax
  __int64 v18; // r10
  _DWORD *v19; // rdx
  FastRegion::Internal::CStripe *v20; // rbp
  int v21; // r11d
  int v22; // r9d
  int *v23; // rax
  int v24; // r11d
  int v25; // edx
  char *v26; // r12
  int v27; // ecx
  const struct FastRegion::Internal::CStripe *v28; // r10
  int v29; // eax
  int *v30; // rdx
  const struct FastRegion::Internal::CStripe *v31; // r8
  int *v32; // rcx
  int *v33; // r8
  int *v34; // r9
  int *v35; // r11
  _DWORD *v36; // rdx
  int v37; // r10d
  int v38; // eax
  int *v39; // r8
  int v40; // eax
  int v41; // edx
  __int64 v42; // rax
  __int64 v43; // r10
  __int64 m; // rcx
  int v45; // eax
  __int64 v46; // rax
  _DWORD *v47; // rcx
  FastRegion::Internal::CStripe *kk; // rbx
  _DWORD *v49; // rdx
  int v50; // eax
  __int64 v51; // r10
  char *v52; // r8
  char *v53; // rdx
  __int64 v54; // r10
  __int64 v55; // rcx
  int v56; // ecx
  int v57; // ecx
  __int64 v58; // r11
  _DWORD *v59; // rdx
  int *v60; // rcx
  int *v61; // r9
  int *v62; // rax
  int v63; // r10d
  int v64; // r8d
  int *v65; // rax
  int v66; // r8d
  FastRegion::Internal::CStripe *v67; // r8
  int v68; // edx
  __int64 v69; // rax
  __int64 v70; // r10
  const struct FastRegion::Internal::CStripe *v71; // r10
  bool v72; // cc
  __int64 v73; // rcx
  _DWORD *v74; // rcx
  int *v75; // r9
  int *v76; // rdx
  int *v77; // r8
  int *v78; // rax
  FastRegion::Internal::CStripe *v79; // rbp
  int v80; // r11d
  int v81; // r10d
  int *v82; // r9
  int v83; // r10d
  int v84; // ecx
  __int64 v85; // r9
  _DWORD *v86; // r9
  char *v87; // r10
  __int64 v88; // rcx
  __int64 v89; // r8
  _DWORD *v90; // rdx
  __int64 v91; // r10
  FastRegion::Internal::CStripe *v92; // rdx
  int v93; // eax
  int v94; // ecx
  bool v95; // zf
  _DWORD *v96; // rdi
  __int64 v97; // r8
  _DWORD *v98; // r8
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 v101; // r9
  _DWORD *v102; // rdx
  __int64 v103; // r8
  __int64 v104; // rax
  __int64 v105; // r9
  __int64 jj; // r8
  int v107; // r11d
  int v108; // r9d
  char *v109; // r10
  __int64 v110; // r9
  __int64 v111; // rdx
  _DWORD *v112; // rcx
  char *v113; // r8
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // r9
  __int64 i; // rcx
  char *v118; // r8
  __int64 v119; // r9
  __int64 ii; // rcx
  char *v121; // r8
  __int64 v122; // r10
  _DWORD *v123; // r10
  char *v124; // r9
  __int64 v125; // rcx
  __int64 v126; // r8
  _DWORD *v127; // rdx
  char *v128; // r9
  __int64 v129; // r11
  _DWORD *v130; // rdx
  int *v131; // rcx
  int *v132; // r10
  int *v133; // rax
  int v134; // r9d
  int v135; // r8d
  int *v136; // rax
  int v137; // r8d
  int v138; // edx
  __int64 v139; // rax
  __int64 v140; // r10
  __int64 j; // rcx
  int v142; // r9d
  int v143; // eax
  int v144; // r11d
  int v145; // r10d
  __int64 k; // rcx
  __int64 v147; // r9
  _DWORD *v148; // r9
  __int64 v149; // rcx
  __int64 v150; // r8
  _DWORD *v151; // rdx
  char *v152; // r10
  int v153; // eax
  char *v154; // r9
  __int64 v155; // r8
  __int64 n; // rcx
  int v157; // r10d
  int v158; // r8d
  int v159; // r10d
  int v160; // eax
  int v161; // r11d
  int v162; // eax
  __int64 v163; // r10
  _DWORD *v164; // r10
  char *v165; // r8
  __int64 v166; // r9
  __int64 v167; // rdx
  _DWORD *v168; // rcx
  char *v169; // r8
  int v170; // eax
  int v171; // r10d
  int v172; // eax
  int v173; // r10d
  int v174; // eax
  int v175; // r9d
  int v176; // r8d
  int v177; // r9d
  int v178; // eax
  const struct FastRegion::Internal::CStripe *v179; // r9
  FastRegion::Internal::CStripe *v180; // rcx
  int v181; // eax
  char *v182; // [rsp+50h] [rbp+8h]

  v3 = *(int *)a2;
  v4 = (FastRegion::Internal::CRgnData *)((char *)this + 12);
  v5 = *(int *)a3;
  v7 = (int *)((char *)a3 + 12);
  v8 = (FastRegion::Internal::CRgnData *)((char *)this + 12);
  v9 = 8 * (v5 + v3);
  *((_DWORD *)this + 4) = v9;
  v10 = (char *)a2 + 8 * v3 + 12;
  v11 = *((_DWORD *)a2 + 3);
  v12 = (char *)a3 + 8 * v5 + 12;
  v182 = v12;
  if ( v11 >= *((_DWORD *)a3 + 3) )
  {
    v13 = (const struct FastRegion::Internal::CRgnData *)((char *)a3 + 20);
    if ( v11 <= *((_DWORD *)a3 + 3) )
    {
      *(_DWORD *)v4 = v11;
      v14 = (int *)((char *)a2 + 20);
      v15 = (char *)a2 + *((int *)a2 + 6) + 20;
      v16 = (char *)a2 + *((int *)a2 + 4) + 12;
      v17 = (int *)((char *)v7 + v7[1]);
      v18 = (__int64)v7 + v7[3] + 8;
      v19 = (_DWORD *)((char *)v4 + v9);
      if ( v16 == v15 )
      {
        goto LABEL_13;
      }
      if ( v17 == (int *)v18 )
      {
        goto LABEL_150;
      }
      while ( 1 )
      {
LABEL_5:
        v20 = v8;
        while ( 1 )
        {
          v21 = *v17;
          v22 = *(_DWORD *)v16;
          if ( *(_DWORD *)v16 < *v17 )
          {
            v16 += 4;
            *v19++ = v22;
            goto LABEL_101;
          }
          v23 = v17 + 1;
          if ( v21 < v22 )
          {
            v8 = v20;
            goto LABEL_146;
          }
          v24 = *v23;
LABEL_9:
          v16 += 4;
LABEL_10:
          v8 = v20;
          if ( *(_DWORD *)v16 < v24 )
          {
            break;
          }
          v17 = v23 + 1;
          if ( v24 < *(_DWORD *)v16 )
          {
            *v19++ = v24;
            if ( v17 != (int *)v18 )
            {
              goto LABEL_101;
            }
LABEL_149:
            while ( v16 != v15 )
            {
LABEL_150:
              v143 = *(_DWORD *)v16;
              v16 += 4;
              *v19++ = v143;
            }
LABEL_13:
            v25 = (_DWORD)v19 - ((_DWORD)v8 + 8);
            *((_DWORD *)v8 + 3) = v25;
            if ( (_DWORD)this + v25 - *((_DWORD *)this + 4) - (_DWORD)v8 + 20 )
            {
              v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
            }
LABEL_15:
            v26 = v182;
            goto LABEL_16;
          }
          v16 += 4;
          if ( v16 == v15 )
          {
            goto LABEL_13;
          }
          if ( v17 == (int *)v18 )
          {
            goto LABEL_150;
          }
        }
        v16 += 4;
        if ( v16 == v15 )
        {
          goto LABEL_13;
        }
        while ( 1 )
        {
LABEL_146:
          v24 = *v23;
          v142 = *(_DWORD *)v16;
          if ( *(_DWORD *)v16 < *v23 )
          {
            goto LABEL_9;
          }
          v17 = v23 + 1;
          if ( v24 < v142 )
          {
            break;
          }
          *v19 = v142;
          v16 += 4;
          ++v19;
          if ( v17 == (int *)v18 )
          {
            goto LABEL_149;
          }
LABEL_101:
          v107 = *v17;
          v108 = *(_DWORD *)v16;
          if ( *(_DWORD *)v16 < *v17 )
          {
            *v19 = v108;
            v16 += 4;
            ++v19;
            v8 = v20;
            if ( v16 == v15 )
            {
              goto LABEL_13;
            }
            goto LABEL_5;
          }
          v23 = v17 + 1;
          if ( v107 < v108 )
          {
            *v19++ = v107;
            v24 = *v23;
            goto LABEL_10;
          }
          *v19 = v108;
          v16 += 4;
          ++v19;
          v8 = v20;
          if ( v16 == v15 )
          {
            goto LABEL_13;
          }
        }
        if ( v17 == (int *)v18 )
        {
          goto LABEL_149;
        }
      }
    }
    while ( 1 )
    {
      v71 = v13;
      v72 = v11 <= *(_DWORD *)v13;
      if ( v11 < *(_DWORD *)v13 )
      {
        v73 = *((int *)this + 4);
        v14 = (int *)((char *)a2 + 20);
        *(_DWORD *)v4 = v11;
        v74 = (_DWORD *)((char *)v4 + v73);
        v75 = (int *)((char *)v13 + *((int *)v13 - 1) - 8);
        v76 = (int *)((char *)a2 + *((int *)a2 + 4) + 12);
        v77 = (int *)((char *)v14 + v14[1]);
        v78 = (int *)((char *)v13 + *((int *)v13 + 1));
        if ( v76 == v77 )
        {
          goto LABEL_80;
        }
        if ( v75 == v78 )
        {
          goto LABEL_192;
        }
LABEL_72:
        while ( 2 )
        {
          v79 = v8;
          while ( 1 )
          {
            v80 = *v75;
            v81 = *v76;
            if ( *v76 < *v75 )
            {
              ++v76;
              *v74++ = v81;
              goto LABEL_153;
            }
            v82 = v75 + 1;
            if ( v80 < v81 )
            {
              v8 = v79;
              goto LABEL_188;
            }
            v83 = *v82;
LABEL_76:
            ++v76;
LABEL_77:
            v8 = v79;
            if ( *v76 < v83 )
            {
              break;
            }
            v75 = v82 + 1;
            if ( v83 < *v76 )
            {
              *v74++ = v83;
              if ( v75 != v78 )
              {
                goto LABEL_153;
              }
              goto LABEL_191;
            }
            if ( ++v76 == v77 )
            {
              goto LABEL_80;
            }
            if ( v75 == v78 )
            {
              goto LABEL_192;
            }
          }
          if ( ++v76 == v77 )
          {
            goto LABEL_80;
          }
          while ( 1 )
          {
LABEL_188:
            v83 = *v82;
            v161 = *v76;
            if ( *v76 < *v82 )
            {
              goto LABEL_76;
            }
            v75 = v82 + 1;
            if ( v83 < v161 )
            {
              break;
            }
            *v74 = v161;
            ++v76;
            ++v74;
            if ( v75 == v78 )
            {
              goto LABEL_191;
            }
LABEL_153:
            v144 = *v75;
            v145 = *v76;
            if ( *v76 < *v75 )
            {
              *v74 = v145;
              ++v76;
              ++v74;
              v8 = v79;
              if ( v76 == v77 )
              {
                goto LABEL_80;
              }
              goto LABEL_72;
            }
            v82 = v75 + 1;
            if ( v144 < v145 )
            {
              *v74++ = v144;
              v83 = *v82;
              goto LABEL_77;
            }
            *v74 = v145;
            ++v76;
            ++v74;
            v8 = v79;
            if ( v76 == v77 )
            {
              goto LABEL_80;
            }
          }
          if ( v75 != v78 )
          {
            continue;
          }
          break;
        }
LABEL_191:
        if ( v76 == v77 )
        {
          goto LABEL_80;
        }
        do
        {
LABEL_192:
          v162 = *v76++;
          *v74++ = v162;
        }
        while ( v76 != v77 );
LABEL_80:
        v84 = (_DWORD)v74 - ((_DWORD)v8 + 8);
        *((_DWORD *)v8 + 3) = v84;
        if ( v84 - *((_DWORD *)v8 + 1) != -8 )
        {
          v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
        }
        goto LABEL_15;
      }
      v121 = (char *)v13 + 8;
      v13 = (const struct FastRegion::Internal::CStripe *)((char *)v13 + 8);
      if ( v72 )
      {
        break;
      }
      if ( v121 == v12 )
      {
        v163 = *((int *)this + 4);
        v14 = (int *)((char *)a2 + 20);
        *(_DWORD *)v4 = v11;
        v164 = (_DWORD *)((char *)v4 + v163);
        v165 = (char *)a2 + *((int *)a2 + 4) + 12;
        v166 = (*((int *)a2 + 6) - (*((int *)a2 + 4) + 12LL) + 20) >> 2;
        v167 = (int)v166;
        if ( (int)v166 > 0 )
        {
          v168 = v164;
          v169 = (char *)(v165 - (char *)v164);
          do
          {
            *v168 = *(_DWORD *)&v169[(_QWORD)v168];
            ++v168;
            --v167;
          }
          while ( v167 );
        }
        v170 = (_DWORD)v164 + 4 * v166 - ((_DWORD)v4 + 8);
        *((_DWORD *)v4 + 3) = v170;
        if ( v170 - *((_DWORD *)v4 + 1) != -8 )
        {
          v8 = (FastRegion::Internal::CStripe *)((char *)v4 + 8);
        }
        goto LABEL_90;
      }
    }
    v26 = v12;
    v14 = (int *)((char *)a2 + 20);
    if ( v121 != v182 )
    {
      FastRegion::Internal::CStripe::Subtract(
        (FastRegion::Internal::CRgnData *)((char *)this + 12),
        (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 12),
        v71,
        (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 12));
      v180 = (FastRegion::Internal::CStripe *)((char *)v4 + 8);
      v181 = *((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 1);
      goto LABEL_260;
    }
    v122 = *((int *)this + 4);
    *(_DWORD *)v4 = v11;
    v123 = (_DWORD *)((char *)v4 + v122);
    v124 = (char *)a2 + *((int *)a2 + 4) + 12;
    v125 = (*((int *)a2 + 6) - (*((int *)a2 + 4) + 12LL) + 20) >> 2;
    v126 = (int)v125;
    if ( (int)v125 > 0 )
    {
      v127 = v123;
      v128 = (char *)(v124 - (char *)v123);
      do
      {
        *v127 = *(_DWORD *)&v128[(_QWORD)v127];
        ++v127;
        --v126;
      }
      while ( v126 );
    }
    v92 = (FastRegion::Internal::CStripe *)((char *)v4 + 8);
    *((_DWORD *)v4 + 3) = (_DWORD)v123 + 4 * v125 - ((_DWORD)v4 + 8);
    v95 = (_DWORD)v123 + 4 * (_DWORD)v125 - (_DWORD)v4 == *((_DWORD *)v4 + 1);
    goto LABEL_88;
  }
  v14 = (int *)((char *)a2 + 20);
  *(_DWORD *)v4 = v11;
  v51 = *((int *)a2 + 6);
  v52 = (char *)a2 + *((int *)a2 + 4) + 12;
  v53 = (char *)this + *((int *)this + 4) + 12;
  v54 = ((__int64)v14 + v51 - (__int64)v52) >> 2;
  if ( (int)v54 > 0 )
  {
    v55 = 0LL;
    do
    {
      *(_DWORD *)&v53[4 * v55] = *(_DWORD *)&v52[4 * v55];
      ++v55;
    }
    while ( v55 < (int)v54 );
  }
  v56 = (_DWORD)v53 + 4 * v54 - ((_DWORD)v4 + 8);
  *((_DWORD *)v4 + 3) = v56;
  if ( v56 + (_DWORD)this - *((_DWORD *)this + 4) - (_DWORD)v4 + 20 )
  {
    v8 = (FastRegion::Internal::CStripe *)((char *)v4 + 8);
  }
  while ( 1 )
  {
    v45 = *v14;
    v57 = *v7;
    if ( *v14 >= *v7 )
    {
      break;
    }
    v14 += 2;
    *(_DWORD *)v8 = v45;
    if ( v14 == (int *)v10 )
    {
      if ( v8 != v4 && (char *)v8 + *((int *)v8 + 1) != (char *)v8 + *((int *)v8 - 1) - 8 )
      {
        goto LABEL_21;
      }
      goto LABEL_41;
    }
    v109 = (char *)v8 + *((int *)v8 + 1);
    v110 = (v14[1] - (*(v14 - 1) - 8LL)) >> 2;
    v111 = (int)v110;
    if ( (int)v110 > 0 )
    {
      v112 = (_DWORD *)((char *)v8 + *((int *)v8 + 1));
      v113 = (char *)((char *)v14 + *(v14 - 1) - 8 - v109);
      do
      {
        *v112 = *(_DWORD *)&v113[(_QWORD)v112];
        ++v112;
        --v111;
      }
      while ( v111 );
    }
    v114 = (int)v109 + 4 * (int)v110 - ((int)v8 + 8);
    *((_DWORD *)v8 + 3) = v114;
    v115 = *((int *)v8 + 1);
    if ( v8 == v4 )
    {
      if ( (_DWORD)v114 - (_DWORD)v115 != -8 )
      {
LABEL_179:
        v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
      }
    }
    else
    {
      v116 = (int)((v115 - (*((int *)v8 - 1) - 8LL)) >> 2);
      if ( v116 != (v114 - v115 + 8) >> 2 )
      {
        goto LABEL_179;
      }
      for ( i = 0LL; i < v116; ++i )
      {
        if ( *(_DWORD *)((char *)v8 + 4 * i + v115) != *(_DWORD *)((char *)v8 + 4 * i + *((int *)v8 - 1) - 8) )
        {
          goto LABEL_179;
        }
      }
    }
  }
  v13 = (const struct FastRegion::Internal::CStripe *)(v7 + 2);
  if ( v45 <= v57 )
  {
    v14 += 2;
    if ( v14 == (int *)v10 )
    {
      goto LABEL_39;
    }
    *(_DWORD *)v8 = v57;
    v129 = (__int64)v7 + v7[3] + 8;
    v130 = (_DWORD *)((char *)v8 + *((int *)v8 + 1));
    v131 = (int *)((char *)v14 + *(v14 - 1) - 8);
    v132 = (int *)((char *)v14 + v14[1]);
    v133 = (int *)((char *)v7 + v7[1]);
    if ( v131 == v132 )
    {
      goto LABEL_137;
    }
    if ( v133 == (int *)v129 )
    {
      goto LABEL_251;
    }
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_130:
        v134 = *v133;
        v135 = *v131;
        if ( *v131 < *v133 )
        {
          ++v131;
          *v130++ = v135;
          goto LABEL_239;
        }
        v136 = v133 + 1;
        if ( v134 >= v135 )
        {
          break;
        }
        while ( 1 )
        {
LABEL_247:
          v137 = *v136;
          v177 = *v131;
          if ( *v131 < *v136 )
          {
            goto LABEL_133;
          }
          v133 = v136 + 1;
          if ( v137 < v177 )
          {
            break;
          }
          *v130 = v177;
          ++v131;
          ++v130;
          if ( v133 == (int *)v129 )
          {
            goto LABEL_250;
          }
LABEL_239:
          v175 = *v133;
          v176 = *v131;
          if ( *v131 < *v133 )
          {
            *v130 = v176;
            ++v131;
            ++v130;
            if ( v131 == v132 )
            {
              goto LABEL_137;
            }
            goto LABEL_130;
          }
          v136 = v133 + 1;
          if ( v175 < v176 )
          {
            *v130++ = v175;
            v137 = *v136;
            goto LABEL_134;
          }
          *v130 = v176;
          ++v131;
          ++v130;
          if ( v131 == v132 )
          {
            goto LABEL_137;
          }
        }
        if ( v133 == (int *)v129 )
        {
          goto LABEL_250;
        }
      }
      v137 = *v136;
LABEL_133:
      ++v131;
LABEL_134:
      if ( *v131 < v137 )
      {
        if ( ++v131 != v132 )
        {
          goto LABEL_247;
        }
        goto LABEL_137;
      }
      v133 = v136 + 1;
      if ( v137 < *v131 )
      {
        break;
      }
      if ( ++v131 == v132 )
      {
        goto LABEL_137;
      }
      if ( v133 == (int *)v129 )
      {
        goto LABEL_251;
      }
    }
    *v130++ = v137;
    if ( v133 != (int *)v129 )
    {
      goto LABEL_239;
    }
LABEL_250:
    while ( v131 != v132 )
    {
LABEL_251:
      v178 = *v131++;
      *v130++ = v178;
    }
LABEL_137:
    v67 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
    v138 = (_DWORD)v130 - ((_DWORD)v8 + 8);
    *((_DWORD *)v8 + 3) = v138;
    v139 = *((int *)v8 + 1);
    if ( v8 == v4 )
    {
      if ( v138 - (_DWORD)v139 == -8 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v140 = (int)((v139 - (*((int *)v8 - 1) - 8LL)) >> 2);
      if ( v140 == (v138 - v139 + 8) >> 2 )
      {
        for ( j = 0LL; ; ++j )
        {
          if ( j >= v140 )
          {
            goto LABEL_15;
          }
          if ( *(_DWORD *)((char *)v8 + 4 * j + v139) != *(_DWORD *)((char *)v8 + 4 * j + *((int *)v8 - 1) - 8) )
          {
            break;
          }
        }
      }
    }
LABEL_68:
    v8 = v67;
    goto LABEL_15;
  }
  *(_DWORD *)v8 = v57;
  v58 = (__int64)v7 + v7[3] + 8;
  v59 = (_DWORD *)((char *)v8 + *((int *)v8 + 1));
  v60 = (int *)((char *)v14 + *(v14 - 1) - 8);
  v61 = (int *)((char *)v14 + v14[1]);
  v62 = (int *)((char *)v7 + v7[1]);
  if ( v60 != v61 )
  {
    if ( v62 == (int *)v58 )
    {
      goto LABEL_213;
    }
    while ( 1 )
    {
LABEL_59:
      v63 = *v62;
      v64 = *v60;
      if ( *v60 < *v62 )
      {
        ++v60;
        *v59++ = v64;
        goto LABEL_171;
      }
      v65 = v62 + 1;
      if ( v63 < v64 )
      {
LABEL_209:
        while ( 1 )
        {
          v66 = *v65;
          v171 = *v60;
          if ( *v60 < *v65 )
          {
            break;
          }
          v62 = v65 + 1;
          if ( v66 < v171 )
          {
            if ( v62 != (int *)v58 )
            {
              goto LABEL_59;
            }
            goto LABEL_212;
          }
          *v59 = v171;
          ++v60;
          ++v59;
          if ( v62 == (int *)v58 )
          {
            goto LABEL_212;
          }
LABEL_171:
          v157 = *v62;
          v158 = *v60;
          if ( *v60 < *v62 )
          {
            *v59 = v158;
            ++v60;
            ++v59;
            if ( v60 != v61 )
            {
              goto LABEL_59;
            }
            goto LABEL_66;
          }
          v65 = v62 + 1;
          if ( v157 < v158 )
          {
            *v59++ = v157;
            v66 = *v65;
            goto LABEL_63;
          }
          *v59 = v158;
          ++v60;
          ++v59;
          if ( v60 == v61 )
          {
            goto LABEL_66;
          }
        }
      }
      else
      {
        v66 = *v65;
      }
      ++v60;
LABEL_63:
      if ( *v60 < v66 )
      {
        if ( ++v60 != v61 )
        {
          goto LABEL_209;
        }
        goto LABEL_66;
      }
      v62 = v65 + 1;
      if ( v66 < *v60 )
      {
        break;
      }
      if ( ++v60 == v61 )
      {
        goto LABEL_66;
      }
      if ( v62 == (int *)v58 )
      {
        goto LABEL_213;
      }
    }
    *v59++ = v66;
    if ( v62 != (int *)v58 )
    {
      goto LABEL_171;
    }
LABEL_212:
    while ( v60 != v61 )
    {
LABEL_213:
      v172 = *v60++;
      *v59++ = v172;
    }
  }
LABEL_66:
  v67 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
  v68 = (_DWORD)v59 - ((_DWORD)v8 + 8);
  *((_DWORD *)v8 + 3) = v68;
  v69 = *((int *)v8 + 1);
  if ( v8 != v4 )
  {
    v70 = (int)((v69 - (*((int *)v8 - 1) - 8LL)) >> 2);
    if ( v70 == (v68 - v69 + 8) >> 2 )
    {
      for ( k = 0LL; ; ++k )
      {
        if ( k >= v70 )
        {
          goto LABEL_15;
        }
        if ( *(_DWORD *)((char *)v8 + 4 * k + v69) != *(_DWORD *)((char *)v8 + 4 * k + *((int *)v8 - 1) - 8) )
        {
          break;
        }
      }
    }
    goto LABEL_68;
  }
  v26 = v182;
  if ( v68 - (_DWORD)v69 != -8 )
  {
    v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
  }
LABEL_16:
  while ( 2 )
  {
    while ( 1 )
    {
      v27 = *(_DWORD *)v13;
      v28 = v13;
      v29 = *v14;
      v30 = v14;
      v31 = v13;
      if ( *v14 >= *(_DWORD *)v13 )
      {
        break;
      }
      v14 += 2;
      *(_DWORD *)v8 = v29;
      if ( v14 == (int *)v10 )
      {
        goto LABEL_40;
      }
      v32 = (int *)((char *)v14 + *(v14 - 1) - 8);
      v33 = (int *)((char *)v13 + *((int *)v13 - 1) - 8);
      v34 = (int *)((char *)v14 + v14[1]);
      v35 = (int *)((char *)v13 + *((int *)v13 + 1));
      v36 = (_DWORD *)((char *)v8 + *((int *)v8 + 1));
      if ( v32 == v34 )
      {
        goto LABEL_32;
      }
      if ( v33 == v35 )
      {
        goto LABEL_222;
      }
      while ( 1 )
      {
LABEL_25:
        v37 = *v33;
        v38 = *v32;
        if ( *v32 < *v33 )
        {
          ++v32;
          *v36++ = v38;
          goto LABEL_175;
        }
        v39 = v33 + 1;
        if ( v37 >= v38 )
        {
          v40 = *v39;
LABEL_28:
          ++v32;
          goto LABEL_29;
        }
LABEL_218:
        v40 = *v39;
        v173 = *v32;
        if ( *v32 < *v39 )
        {
          goto LABEL_28;
        }
        v33 = v39 + 1;
        if ( v40 >= v173 )
        {
          break;
        }
        if ( v33 == v35 )
        {
LABEL_221:
          if ( v32 == v34 )
          {
            goto LABEL_32;
          }
          do
          {
LABEL_222:
            v174 = *v32++;
            *v36++ = v174;
          }
          while ( v32 != v34 );
          goto LABEL_32;
        }
      }
      *v36 = v173;
      ++v32;
      ++v36;
      if ( v33 == v35 )
      {
        goto LABEL_221;
      }
      while ( 1 )
      {
LABEL_175:
        v159 = *v33;
        v160 = *v32;
        if ( *v32 < *v33 )
        {
          *v36 = v160;
          ++v32;
          ++v36;
          if ( v32 == v34 )
          {
            goto LABEL_32;
          }
          goto LABEL_25;
        }
        v39 = v33 + 1;
        if ( v159 >= v160 )
        {
          *v36 = v160;
          ++v32;
          ++v36;
          if ( v32 != v34 )
          {
            goto LABEL_218;
          }
          goto LABEL_32;
        }
        *v36++ = v159;
        v40 = *v39;
LABEL_29:
        if ( *v32 < v40 )
        {
          break;
        }
        v33 = v39 + 1;
        if ( v40 >= *v32 )
        {
          if ( ++v32 == v34 )
          {
            goto LABEL_32;
          }
          if ( v33 == v35 )
          {
            goto LABEL_222;
          }
          goto LABEL_25;
        }
        *v36++ = v40;
        if ( v33 == v35 )
        {
          goto LABEL_221;
        }
      }
      if ( ++v32 != v34 )
      {
        goto LABEL_218;
      }
LABEL_32:
      v41 = (_DWORD)v36 - ((_DWORD)v8 + 8);
      *((_DWORD *)v8 + 3) = v41;
      v42 = *((int *)v8 + 1);
      if ( v8 == v4 )
      {
        if ( !(v41 + 8 - (_DWORD)v42) )
        {
          continue;
        }
LABEL_115:
        v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
        continue;
      }
      v43 = (int)((v42 - (*((int *)v8 - 1) - 8LL)) >> 2);
      if ( v43 != (v41 - v42 + 8) >> 2 )
      {
        goto LABEL_115;
      }
      for ( m = 0LL; m < v43; ++m )
      {
        if ( *(_DWORD *)((char *)v8 + 4 * m + v42) != *(_DWORD *)((char *)v8 + 4 * m + *((int *)v8 - 1) - 8) )
        {
          goto LABEL_115;
        }
      }
    }
    v13 = (const struct FastRegion::Internal::CStripe *)((char *)v13 + 8);
    if ( v29 <= v27 )
    {
      v14 += 2;
      if ( v14 == (int *)v10 )
      {
        *(_DWORD *)v8 = v29;
        if ( v8 != v4 && (char *)v8 + *((int *)v8 + 1) != (char *)v8 + *((int *)v8 - 1) - 8 )
        {
          goto LABEL_21;
        }
        goto LABEL_41;
      }
      if ( v13 == (const struct FastRegion::Internal::CStripe *)v26 )
      {
        v147 = *((int *)v8 + 1);
        *(_DWORD *)v8 = v27;
        v148 = (_DWORD *)((char *)v8 + v147);
        v149 = (v14[1] - (*(v14 - 1) - 8LL)) >> 2;
        v150 = (int)v149;
        if ( (int)v149 > 0 )
        {
          v151 = v148;
          v152 = (char *)((char *)v14 + *(v14 - 1) - 8 - (char *)v148);
          do
          {
            *v151 = *(_DWORD *)((char *)v151 + (_QWORD)v152);
            ++v151;
            --v150;
          }
          while ( v150 );
        }
        v92 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
        v153 = (_DWORD)v148 + 4 * v149 - ((_DWORD)v8 + 8);
        v94 = v153;
        *((_DWORD *)v8 + 3) = v153;
        if ( v8 != v4 )
        {
          v154 = (char *)v8 + *((int *)v8 + 1);
          v155 = (int)((*((int *)v8 + 1) - (*((int *)v8 - 1) - 8LL)) >> 2);
          if ( v155 == ((__int64)v92 + v153 - (_QWORD)v154) >> 2 )
          {
            for ( n = 0LL; n < v155; ++n )
            {
              if ( *(_DWORD *)&v154[4 * n] != *(_DWORD *)((char *)v8 + 4 * n + *((int *)v8 - 1) - 8) )
              {
                goto LABEL_89;
              }
            }
            goto LABEL_90;
          }
LABEL_89:
          v8 = v92;
          goto LABEL_90;
        }
LABEL_87:
        v95 = (_DWORD)v92 + v94 - (_DWORD)v8 - *((_DWORD *)v8 + 1) == 0;
LABEL_88:
        if ( v95 )
        {
          goto LABEL_90;
        }
        goto LABEL_89;
      }
      v179 = (const struct FastRegion::Internal::CStripe *)v30;
      goto LABEL_258;
    }
    v30 = v14 - 2;
    if ( v13 != (const struct FastRegion::Internal::CStripe *)v26 )
    {
      v179 = v28;
LABEL_258:
      FastRegion::Internal::CStripe::Subtract(v8, (const struct FastRegion::Internal::CStripe *)v30, v31, v179);
      if ( v8 == v4 )
      {
        v180 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
        v181 = *((_DWORD *)v8 + 3) - *((_DWORD *)v8 + 1);
LABEL_260:
        if ( (_DWORD)v180 + v181 - (_DWORD)v8 )
        {
          v8 = v180;
        }
      }
      else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v8) )
      {
        v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
      }
      continue;
    }
    break;
  }
  v85 = *((int *)v8 + 1);
  *(_DWORD *)v8 = v27;
  v86 = (_DWORD *)((char *)v8 + v85);
  v87 = (char *)v30 + v30[1];
  v88 = ((__int64)v14 + v14[1] - (_QWORD)v87) >> 2;
  v89 = (int)v88;
  if ( (int)v88 > 0 )
  {
    v90 = v86;
    v91 = v87 - (char *)v86;
    do
    {
      *v90 = *(_DWORD *)((char *)v90 + v91);
      ++v90;
      --v89;
    }
    while ( v89 );
  }
  v92 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
  v93 = (_DWORD)v86 + 4 * v88 - ((_DWORD)v8 + 8);
  v94 = v93;
  *((_DWORD *)v8 + 3) = v93;
  if ( v8 == v4 )
  {
    goto LABEL_87;
  }
  v118 = (char *)v8 + *((int *)v8 + 1);
  v119 = (int)((*((int *)v8 + 1) - (*((int *)v8 - 1) - 8LL)) >> 2);
  if ( v119 != ((__int64)v92 + v93 - (_QWORD)v118) >> 2 )
  {
    goto LABEL_89;
  }
  for ( ii = 0LL; ii < v119; ++ii )
  {
    if ( *(_DWORD *)&v118[4 * ii] != *(_DWORD *)((char *)v8 + 4 * ii + *((int *)v8 - 1) - 8) )
    {
      goto LABEL_89;
    }
  }
LABEL_90:
  v96 = v14 + 2;
  if ( v96 != (_DWORD *)v10 )
  {
    while ( 2 )
    {
      v97 = *((int *)v8 + 1);
      *(_DWORD *)v8 = *(v96 - 2);
      v98 = (_DWORD *)((char *)v8 + v97);
      v99 = (int)*(v96 - 1);
      v100 = ((int)v96[1] - (v99 - 8)) >> 2;
      v101 = (int)v100;
      if ( (int)v100 > 0 )
      {
        v102 = v98;
        do
        {
          *v102 = *(_DWORD *)((char *)v102 + (char *)v96 + v99 - 8 - (char *)v98);
          ++v102;
          --v101;
        }
        while ( v101 );
      }
      v103 = (int)v98 + 4 * (int)v100 - ((int)v8 + 8);
      *((_DWORD *)v8 + 3) = v103;
      v104 = *((int *)v8 + 1);
      if ( v8 == v4 )
      {
        if ( (_DWORD)v103 - (_DWORD)v104 == -8 )
        {
          goto LABEL_204;
        }
      }
      else
      {
        v105 = (int)((v104 - (*((int *)v8 - 1) - 8LL)) >> 2);
        if ( v105 == (v103 - v104 + 8) >> 2 )
        {
          for ( jj = 0LL; jj < v105; ++jj )
          {
            if ( *(_DWORD *)((char *)v8 + 4 * jj + v104) != *(_DWORD *)((char *)v8 + 4 * jj + *((int *)v8 - 1) - 8) )
            {
              goto LABEL_203;
            }
          }
LABEL_204:
          v96 += 2;
          if ( v96 == (_DWORD *)v10 )
          {
            goto LABEL_38;
          }
          continue;
        }
      }
      break;
    }
LABEL_203:
    v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
    goto LABEL_204;
  }
LABEL_38:
  v45 = *(v96 - 2);
LABEL_39:
  *(_DWORD *)v8 = v45;
LABEL_40:
  if ( v8 != v4 && (char *)v8 + *((int *)v8 + 1) != (char *)v8 + *((int *)v8 - 1) - 8 )
  {
LABEL_21:
    v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
  }
LABEL_41:
  v46 = (v8 - this - 12) >> 3;
  *(_DWORD *)this = v46;
  if ( (_DWORD)v46 )
  {
    *((_DWORD *)this + 1) = 0x7FFFFFFF;
    *((_DWORD *)this + 2) = 0x80000000;
    v47 = (_DWORD *)((char *)v8 + *((int *)v8 - 1) - 8);
    for ( kk = (FastRegion::Internal::CStripe *)((char *)v8 - 16);
          kk >= v4;
          kk = (FastRegion::Internal::CStripe *)((char *)kk - 8) )
    {
      v49 = v47;
      v47 = (_DWORD *)((char *)kk + *((int *)kk + 1));
      if ( v47 != v49 )
      {
        if ( *((_DWORD *)this + 1) > *v47 )
        {
          *((_DWORD *)this + 1) = *v47;
        }
        v50 = *(v49 - 1);
        if ( *((_DWORD *)this + 2) < v50 )
        {
          *((_DWORD *)this + 2) = v50;
        }
      }
    }
  }
}
