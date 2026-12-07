/*
 * XREFs of ?Intersect@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callers:
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 * Callees:
 *     ?Intersect@CStripe@Internal@FastRegion@@QEAAXPEBV123@0@Z
 *     ?IsEqualToPrevious@CStripe@Internal@FastRegion@@QEBA_NXZ
 */

void __fastcall FastRegion::Internal::CRgnData::Intersect(
        FastRegion::Internal::CRgnData *this,
        const struct FastRegion::Internal::CRgnData *a2,
        const struct FastRegion::Internal::CRgnData *a3)
{
  __int64 v3; // r10
  FastRegion::Internal::CStripe *v4; // r12
  __int64 v5; // r9
  const struct FastRegion::Internal::CStripe *v6; // r11
  FastRegion::Internal::CStripe *v8; // rbx
  const struct FastRegion::Internal::CStripe *v10; // rdx
  char *v11; // rbp
  int v12; // r9d
  const struct FastRegion::Internal::CStripe *v13; // r13
  int v14; // ecx
  int v15; // eax
  const struct FastRegion::Internal::CStripe *v16; // rdi
  const struct FastRegion::Internal::CStripe *v17; // rsi
  __int64 v18; // rbp
  int *v19; // rcx
  char *v20; // rax
  char *v21; // r11
  _DWORD *v22; // rdx
  FastRegion::Internal::CStripe *v23; // rcx
  int v24; // edx
  bool v25; // zf
  int v26; // ecx
  const struct FastRegion::Internal::CStripe *v27; // rdx
  int v28; // eax
  FastRegion::Internal::CStripe *v29; // r14
  const struct FastRegion::Internal::CStripe *v30; // r8
  int *v31; // rcx
  int *v32; // r10
  int *v33; // rdx
  int *v34; // r11
  _DWORD *v35; // rax
  FastRegion::Internal::CStripe *v36; // rcx
  char *v37; // r11
  __int64 v38; // rdx
  __int64 v39; // rax
  FastRegion::Internal::CStripe *v40; // r10
  __int64 v41; // r9
  __int64 i; // rdx
  __int64 v43; // rax
  _DWORD *v44; // rcx
  FastRegion::Internal::CStripe *j; // rbx
  _DWORD *v46; // rdx
  int v47; // eax
  const struct FastRegion::Internal::CStripe *v48; // r8
  bool v49; // cc
  __int64 v50; // r10
  _DWORD *v51; // rax
  int *v52; // rcx
  int *v53; // rdx
  int *v54; // rbp
  int v55; // eax
  bool v56; // zf
  char *v57; // rdx
  int *v58; // rcx
  int *v59; // rdx
  int *v60; // r10
  int *v61; // r11
  _DWORD *v62; // rax
  int v63; // eax
  FastRegion::Internal::CStripe *v64; // r10
  int v65; // r9d
  int v66; // r8d
  int *v67; // rax
  int *v68; // rcx
  _DWORD *v69; // rdx
  int v70; // r9d
  int v71; // r8d
  int v72; // r9d
  FastRegion::Internal::CStripe *v73; // r13
  int v74; // r9d
  int v75; // r8d
  int *v76; // rdx
  int *v77; // rcx
  _DWORD *v78; // rax
  int v79; // r9d
  int v80; // r8d
  int v81; // r9d
  FastRegion::Internal::CStripe *v82; // r10
  FastRegion::Internal::CStripe *v83; // r9
  int v84; // r11d
  int v85; // r8d
  int *v86; // rdx
  int *v87; // rcx
  _DWORD *v88; // rax
  int v89; // r11d
  int v90; // r8d
  int v91; // r11d
  int v92; // r9d
  int v93; // r8d
  int *v94; // rdx
  int *v95; // rcx
  _DWORD *v96; // rax
  int v97; // r9d
  int v98; // r8d
  int v99; // r9d
  char *v100; // [rsp+60h] [rbp+8h]
  const struct FastRegion::Internal::CStripe *v101; // [rsp+70h] [rbp+18h]

  v3 = *(int *)a2;
  v4 = (FastRegion::Internal::CRgnData *)((char *)this + 12);
  v5 = *(int *)a3;
  v6 = (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 12);
  v8 = (FastRegion::Internal::CRgnData *)((char *)this + 12);
  v10 = (const struct FastRegion::Internal::CRgnData *)((char *)a3 + 12);
  v11 = (char *)a3 + 8 * v5 + 12;
  v100 = v11;
  v12 = 8 * (v5 + v3);
  v13 = (const struct FastRegion::Internal::CStripe *)((char *)v6 + 8 * v3);
  *((_DWORD *)this + 4) = v12;
  v14 = *((_DWORD *)a3 + 3);
  v15 = *(_DWORD *)v6;
  v101 = v13;
  if ( *(_DWORD *)v6 < v14 )
  {
    v17 = (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 20);
    while ( 1 )
    {
      v48 = v17;
      if ( *(_DWORD *)v17 >= v14 )
      {
        break;
      }
      v17 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
      if ( v17 == v13 )
      {
        goto LABEL_25;
      }
    }
    v16 = (const struct FastRegion::Internal::CStripe *)((char *)v10 + 8);
    if ( *(_DWORD *)v17 <= v14 )
    {
      v17 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
      if ( v17 == v13 )
      {
        goto LABEL_25;
      }
    }
    else
    {
      v48 = (const struct FastRegion::Internal::CStripe *)((char *)v17 - 8);
    }
LABEL_139:
    FastRegion::Internal::CStripe::Intersect(v4, v10, v48);
    v23 = (FastRegion::Internal::CStripe *)((char *)v4 + 8);
    v25 = *((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 1) == -8;
  }
  else
  {
    v16 = (const struct FastRegion::Internal::CRgnData *)((char *)a3 + 20);
    if ( v15 > v14 )
    {
      while ( 1 )
      {
        v48 = v16;
        v49 = v15 <= *(_DWORD *)v16;
        if ( v15 < *(_DWORD *)v16 )
        {
          break;
        }
        v57 = (char *)v16 + 8;
        v16 = (const struct FastRegion::Internal::CStripe *)((char *)v16 + 8);
        if ( v49 )
        {
          v17 = (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 20);
          if ( v57 == v11 )
          {
            goto LABEL_25;
          }
          v10 = v6;
          goto LABEL_139;
        }
        if ( v57 == v11 )
        {
          goto LABEL_25;
        }
      }
      *(_DWORD *)v4 = v15;
      v17 = (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 20);
      v50 = (__int64)v6 + *((int *)v6 + 3) + 8;
      v51 = (_DWORD *)((char *)v4 + *((int *)v4 + 1));
      v52 = (int *)((char *)v6 + *((int *)v6 + 1));
      v53 = (int *)((char *)v16 + *((int *)v16 - 1) - 8);
      v54 = (int *)((char *)v16 + *((int *)v16 + 1));
      if ( v53 != v54 && v52 != (int *)v50 )
      {
LABEL_94:
        while ( 2 )
        {
          v83 = v8;
          while ( 1 )
          {
            v84 = *v53;
            v85 = *v52;
            if ( *v52 < *v53 )
            {
              v87 = v52 + 1;
              goto LABEL_107;
            }
            v86 = v53 + 1;
            if ( v84 < v85 )
            {
              v8 = v83;
              goto LABEL_102;
            }
LABEL_97:
            v87 = v52 + 1;
LABEL_98:
            *v51 = v85;
            v88 = v51 + 1;
            v89 = *v86;
            v8 = v83;
            v90 = *v87;
            if ( *v87 < *v86 )
            {
              *v88 = v90;
              v52 = v87 + 1;
              v51 = v88 + 1;
              if ( v52 != (int *)v50 )
              {
                goto LABEL_102;
              }
              goto LABEL_37;
            }
            v53 = v86 + 1;
            if ( v89 < v90 )
            {
              break;
            }
            *v88 = v90;
            v52 = v87 + 1;
            v51 = v88 + 1;
            if ( v52 == (int *)v50 || v53 == v54 )
            {
              goto LABEL_37;
            }
          }
          *v88 = v89;
          v51 = v88 + 1;
          if ( v53 != v54 )
          {
            while ( 1 )
            {
LABEL_107:
              v85 = *v53;
              if ( *v87 < *v53 )
              {
                v52 = v87 + 1;
                v8 = v83;
                if ( v52 != (int *)v50 )
                {
                  goto LABEL_94;
                }
                goto LABEL_37;
              }
              v86 = v53 + 1;
              if ( v85 < *v87 )
              {
                goto LABEL_98;
              }
              v52 = v87 + 1;
              v8 = v83;
              if ( v52 == (int *)v50 )
              {
                goto LABEL_37;
              }
LABEL_102:
              v91 = *v86;
              v85 = *v52;
              if ( *v52 < *v86 )
              {
                goto LABEL_97;
              }
              v53 = v86 + 1;
              if ( v91 < v85 )
              {
                break;
              }
              v87 = v52 + 1;
              if ( v53 == v54 )
              {
                goto LABEL_37;
              }
            }
            if ( v53 != v54 )
            {
              continue;
            }
          }
          break;
        }
      }
LABEL_37:
      v23 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
      v55 = (_DWORD)v51 - ((_DWORD)v8 + 8);
      *((_DWORD *)v8 + 3) = v55;
      v25 = v55 - *((_DWORD *)v8 + 1) == -8;
    }
    else
    {
      *(_DWORD *)v4 = v15;
      v17 = (const struct FastRegion::Internal::CRgnData *)((char *)a2 + 20);
      v18 = (__int64)v6 + *((int *)v6 + 3) + 8;
      v19 = (int *)((char *)v6 + *((int *)v6 + 1));
      v20 = (char *)a3 + *((int *)a3 + 4) + 12;
      v21 = (char *)a3 + *((int *)a3 + 6) + 20;
      v22 = (_DWORD *)((char *)v4 + v12);
      if ( v20 != v21 && v19 != (int *)v18 )
      {
LABEL_53:
        while ( 2 )
        {
          v64 = v8;
          while ( 1 )
          {
            v65 = *(_DWORD *)v20;
            v66 = *v19;
            if ( *v19 < *(_DWORD *)v20 )
            {
              v68 = v19 + 1;
              goto LABEL_66;
            }
            v67 = (int *)(v20 + 4);
            if ( v65 < v66 )
            {
              v8 = v64;
              goto LABEL_61;
            }
LABEL_56:
            v68 = v19 + 1;
LABEL_57:
            *v22 = v66;
            v69 = v22 + 1;
            v70 = *v67;
            v8 = v64;
            v71 = *v68;
            if ( *v68 < *v67 )
            {
              *v69 = v71;
              v19 = v68 + 1;
              v22 = v69 + 1;
              if ( v19 != (int *)v18 )
              {
                goto LABEL_61;
              }
              goto LABEL_5;
            }
            v20 = (char *)(v67 + 1);
            if ( v70 < v71 )
            {
              break;
            }
            *v69 = v71;
            v19 = v68 + 1;
            v22 = v69 + 1;
            if ( v19 == (int *)v18 || v20 == v21 )
            {
              goto LABEL_5;
            }
          }
          *v69 = v70;
          v22 = v69 + 1;
          if ( v20 != v21 )
          {
            while ( 1 )
            {
LABEL_66:
              v66 = *(_DWORD *)v20;
              if ( *v68 < *(_DWORD *)v20 )
              {
                v19 = v68 + 1;
                v8 = v64;
                if ( v19 != (int *)v18 )
                {
                  goto LABEL_53;
                }
                goto LABEL_5;
              }
              v67 = (int *)(v20 + 4);
              if ( v66 < *v68 )
              {
                goto LABEL_57;
              }
              v19 = v68 + 1;
              v8 = v64;
              if ( v19 == (int *)v18 )
              {
                goto LABEL_5;
              }
LABEL_61:
              v72 = *v67;
              v66 = *v19;
              if ( *v19 < *v67 )
              {
                goto LABEL_56;
              }
              v20 = (char *)(v67 + 1);
              if ( v72 < v66 )
              {
                break;
              }
              v68 = v19 + 1;
              if ( v20 == v21 )
              {
                goto LABEL_5;
              }
            }
            if ( v20 != v21 )
            {
              continue;
            }
          }
          break;
        }
      }
LABEL_5:
      v23 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
      v24 = (_DWORD)v22 - ((_DWORD)v8 + 8);
      *((_DWORD *)v8 + 3) = v24;
      v25 = (_DWORD)this + v24 - *((_DWORD *)this + 4) - (_DWORD)v8 + 20 == 0;
    }
  }
  if ( !v25 )
  {
    v8 = v23;
  }
  while ( 1 )
  {
LABEL_8:
    while ( 1 )
    {
      v26 = *(_DWORD *)v16;
      v27 = v16;
      v28 = *(_DWORD *)v17;
      v29 = v8;
      v30 = v16;
      if ( *(_DWORD *)v17 >= *(_DWORD *)v16 )
      {
        break;
      }
      v17 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
      *(_DWORD *)v8 = v28;
      if ( v17 == v13 )
      {
        goto LABEL_21;
      }
      v58 = (int *)((char *)v17 + *((int *)v17 - 1) - 8);
      v59 = (int *)((char *)v16 + *((int *)v16 - 1) - 8);
      v60 = (int *)((char *)v17 + *((int *)v17 + 1));
      v61 = (int *)((char *)v16 + *((int *)v16 + 1));
      v62 = (_DWORD *)((char *)v8 + *((int *)v8 + 1));
      if ( v59 == v61 || v58 == v60 )
      {
        goto LABEL_46;
      }
LABEL_116:
      v92 = *v59;
      v93 = *v58;
      if ( *v58 >= *v59 )
      {
        v94 = v59 + 1;
        if ( v92 < v93 )
        {
          goto LABEL_121;
        }
LABEL_118:
        v95 = v58 + 1;
        goto LABEL_119;
      }
      v95 = v58 + 1;
      while ( 1 )
      {
        v93 = *v59;
        if ( *v95 < *v59 )
        {
          v58 = v95 + 1;
          if ( v58 == v60 )
          {
            goto LABEL_46;
          }
          goto LABEL_116;
        }
        v94 = v59 + 1;
        if ( v93 >= *v95 )
        {
          v58 = v95 + 1;
          if ( v58 == v60 )
          {
            goto LABEL_46;
          }
LABEL_121:
          v99 = *v94;
          v93 = *v58;
          if ( *v58 < *v94 )
          {
            goto LABEL_118;
          }
          v59 = v94 + 1;
          if ( v99 >= v93 )
          {
            v95 = v58 + 1;
            if ( v59 != v61 )
            {
              continue;
            }
            goto LABEL_46;
          }
LABEL_131:
          if ( v59 == v61 )
          {
            goto LABEL_46;
          }
          goto LABEL_116;
        }
LABEL_119:
        *v62 = v93;
        v96 = v62 + 1;
        v97 = *v94;
        v98 = *v95;
        if ( *v95 < *v94 )
        {
          break;
        }
        v59 = v94 + 1;
        if ( v97 >= v98 )
        {
          *v96 = v98;
          v58 = v95 + 1;
          v62 = v96 + 1;
          if ( v58 == v60 )
          {
            goto LABEL_46;
          }
          goto LABEL_131;
        }
        *v96 = v97;
        v62 = v96 + 1;
        if ( v59 == v61 )
        {
          goto LABEL_46;
        }
      }
      *v96 = v98;
      v58 = v95 + 1;
      v62 = v96 + 1;
      if ( v58 != v60 )
      {
        goto LABEL_121;
      }
LABEL_46:
      v63 = (_DWORD)v62 - ((_DWORD)v8 + 8);
      *((_DWORD *)v8 + 3) = v63;
      if ( v8 == v4 )
      {
        if ( v63 - *((_DWORD *)v8 + 1) != -8 )
        {
          v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
        }
      }
      else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v8) )
      {
        v8 = v82;
      }
    }
    v16 = (const struct FastRegion::Internal::CStripe *)((char *)v16 + 8);
    if ( v28 > v26 )
    {
      break;
    }
    v17 = (const struct FastRegion::Internal::CStripe *)((char *)v17 + 8);
    if ( v17 == v13 || v16 == (const struct FastRegion::Internal::CStripe *)v100 )
    {
      *(_DWORD *)v8 = v28;
      if ( v8 != v4 && (char *)v8 + *((int *)v8 + 1) != (char *)v8 + *((int *)v8 - 1) - 8 )
      {
        goto LABEL_23;
      }
      goto LABEL_25;
    }
    *(_DWORD *)v8 = v28;
    v31 = (int *)((char *)v17 + *((int *)v17 - 1) - 8);
    v32 = (int *)((char *)v17 + *((int *)v17 + 1));
    v33 = (int *)((char *)v30 + *((int *)v30 + 1));
    v34 = (int *)((char *)v16 + *((int *)v16 + 1));
    v35 = (_DWORD *)((char *)v8 + *((int *)v8 + 1));
    if ( v33 != v34 && v31 != v32 )
    {
LABEL_73:
      v73 = v29;
LABEL_74:
      v74 = *v33;
      v75 = *v31;
      if ( *v31 >= *v33 )
      {
        v76 = v33 + 1;
        if ( v74 < v75 )
        {
          goto LABEL_80;
        }
LABEL_76:
        v77 = v31 + 1;
        goto LABEL_77;
      }
      v77 = v31 + 1;
      while ( 1 )
      {
        v75 = *v33;
        if ( *v77 < *v33 )
        {
          v31 = v77 + 1;
          v29 = v73;
          if ( v31 == v32 )
          {
            goto LABEL_79;
          }
          goto LABEL_73;
        }
        v76 = v33 + 1;
        if ( v75 >= *v77 )
        {
          v31 = v77 + 1;
          v29 = v73;
          if ( v31 == v32 )
          {
            goto LABEL_79;
          }
LABEL_80:
          v81 = *v76;
          v75 = *v31;
          if ( *v31 < *v76 )
          {
            goto LABEL_76;
          }
          v33 = v76 + 1;
          v29 = v73;
          if ( v81 >= v75 )
          {
            v77 = v31 + 1;
            if ( v33 != v34 )
            {
              continue;
            }
            goto LABEL_79;
          }
          if ( v33 == v34 )
          {
            v13 = v101;
            goto LABEL_14;
          }
          goto LABEL_73;
        }
LABEL_77:
        *v35 = v75;
        v78 = v35 + 1;
        v79 = *v76;
        v29 = v73;
        v80 = *v77;
        if ( *v77 < *v76 )
        {
          break;
        }
        v33 = v76 + 1;
        if ( v79 >= v80 )
        {
          *v78 = v80;
          v31 = v77 + 1;
          v35 = v78 + 1;
          if ( v31 == v32 || v33 == v34 )
          {
            goto LABEL_79;
          }
          goto LABEL_74;
        }
        *v78 = v79;
        v35 = v78 + 1;
        if ( v33 == v34 )
        {
          goto LABEL_79;
        }
      }
      *v78 = v80;
      v31 = v77 + 1;
      v35 = v78 + 1;
      if ( v31 != v32 )
      {
        goto LABEL_80;
      }
LABEL_79:
      v13 = v101;
    }
LABEL_14:
    v36 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
    v37 = (char *)v29 + 8;
    v38 = (int)v35 - ((int)v8 + 8);
    *((_DWORD *)v8 + 3) = v38;
    v39 = *((int *)v8 + 1);
    if ( v8 == v4 )
    {
      v56 = (_DWORD)v37 + (_DWORD)v38 - (_DWORD)v8 - (_DWORD)v39 == 0;
LABEL_39:
      if ( v56 )
      {
        continue;
      }
LABEL_40:
      v8 = v36;
      continue;
    }
    v40 = (FastRegion::Internal::CStripe *)((char *)v29 + *((int *)v29 - 1) - 8);
    v41 = (int)(((FastRegion::Internal::CStripe *)((char *)v8 + v39) - v40) >> 2);
    if ( v41 != (__int64)&v37[v38 - ((_QWORD)v8 + v39)] >> 2 )
    {
      goto LABEL_40;
    }
    for ( i = 0LL; i < v41; ++i )
    {
      if ( *(_DWORD *)((char *)v8 + 4 * i + v39) != *((_DWORD *)v40 + i) )
      {
        goto LABEL_40;
      }
    }
  }
  if ( v16 != (const struct FastRegion::Internal::CStripe *)v100 )
  {
    FastRegion::Internal::CStripe::Intersect(v8, v27, (const struct FastRegion::Internal::CStripe *)((char *)v17 - 8));
    if ( v8 != v4 )
    {
      if ( !FastRegion::Internal::CStripe::IsEqualToPrevious(v8) )
      {
        v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
      }
      goto LABEL_8;
    }
    v36 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
    v56 = *((_DWORD *)v8 + 3) - *((_DWORD *)v8 + 1) == -8;
    goto LABEL_39;
  }
  *(_DWORD *)v8 = v26;
LABEL_21:
  if ( v8 != v4 && (char *)v8 + *((int *)v8 + 1) != (char *)v8 + *((int *)v8 - 1) - 8 )
  {
LABEL_23:
    v8 = (FastRegion::Internal::CStripe *)((char *)v8 + 8);
  }
LABEL_25:
  v43 = (v8 - this - 12) >> 3;
  *(_DWORD *)this = v43;
  if ( (_DWORD)v43 )
  {
    *((_DWORD *)this + 1) = 0x7FFFFFFF;
    *((_DWORD *)this + 2) = 0x80000000;
    v44 = (_DWORD *)((char *)v8 + *((int *)v8 - 1) - 8);
    for ( j = (FastRegion::Internal::CStripe *)((char *)v8 - 16);
          j >= v4;
          j = (FastRegion::Internal::CStripe *)((char *)j - 8) )
    {
      v46 = v44;
      v44 = (_DWORD *)((char *)j + *((int *)j + 1));
      if ( v44 != v46 )
      {
        if ( *((_DWORD *)this + 1) > *v44 )
        {
          *((_DWORD *)this + 1) = *v44;
        }
        v47 = *(v46 - 1);
        if ( *((_DWORD *)this + 2) < v47 )
        {
          *((_DWORD *)this + 2) = v47;
        }
      }
    }
  }
}
