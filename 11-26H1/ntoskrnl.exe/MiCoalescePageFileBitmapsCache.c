/*
 * XREFs of MiCoalescePageFileBitmapsCache
 * Callers:
 *     MiFinishPageFileExtension
 *     MiReleasePageFileInfo
 *     MiTargetedPageFileReductionApc
 * Callees:
 *     MiRescanPageFileBitmapPortion
 *     RtlLengthCurrentClearRunBackward
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

char __fastcall MiCoalescePageFileBitmapsCache(__int64 a1, int a2, unsigned int a3)
{
  _UNKNOWN **v3; // rax
  unsigned __int64 v5; // rsi
  __int64 v7; // r9
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  int v14; // eax
  unsigned __int64 v15; // rdx
  int v16; // r12d
  unsigned __int64 i; // r8
  int v18; // r10d
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  int *v21; // r15
  _DWORD *v22; // r11
  unsigned int v23; // r8d
  __int64 v24; // r10
  unsigned int v25; // r14d
  unsigned int v26; // ecx
  int v27; // edx
  int v28; // ecx
  int v29; // eax
  int v30; // r11d
  unsigned int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // r14
  __int64 v34; // rdx
  _DWORD *v35; // r10
  _DWORD *v36; // rax
  bool v37; // zf
  int v38; // ecx
  char v39; // r11
  _DWORD *v40; // rcx
  __int64 v41; // r8
  int v42; // esi
  int v43; // ebx
  int v44; // r8d
  int v45; // ebx
  unsigned int v46; // edx
  __int64 v47; // rax
  unsigned __int64 v48; // rbp
  __int64 v49; // rbx
  int v50; // r11d
  unsigned int v51; // r10d
  __int64 v52; // rcx
  __int64 v53; // rdx
  _QWORD *v54; // r13
  _DWORD *v55; // r9
  unsigned __int64 v56; // rcx
  unsigned int v57; // r11d
  unsigned int v58; // edx
  unsigned __int64 v59; // rcx
  int v60; // eax
  unsigned int v61; // edx
  unsigned int v62; // edx
  unsigned int v63; // r8d
  unsigned __int64 j; // rcx
  unsigned __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  BOOLEAN v68; // r8
  int v69; // ecx
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  int v73; // r10d
  __int64 v74; // rdx
  _DWORD *v75; // r9
  unsigned __int64 v76; // rcx
  unsigned int v77; // ebx
  unsigned __int64 v78; // rcx
  int v79; // eax
  unsigned int v80; // edx
  unsigned int v81; // r12d
  unsigned int v82; // r9d
  _DWORD *v83; // rcx
  int v84; // ebp
  unsigned int v85; // r8d
  unsigned int v86; // edx
  unsigned __int64 v87; // rcx
  unsigned int v88; // edx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  unsigned __int64 v92; // rcx
  char v93; // r11
  __int64 v94; // rax
  _QWORD *v95; // rcx
  unsigned int v96; // eax
  int v97; // eax
  char v99; // [rsp+30h] [rbp-48h]
  unsigned __int64 v100; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  int v102; // [rsp+80h] [rbp+8h]
  int v103; // [rsp+80h] [rbp+8h]
  int v104; // [rsp+80h] [rbp+8h]
  __int64 v105; // [rsp+98h] [rbp+20h]
  char v106; // [rsp+98h] [rbp+20h]

  v3 = &retaddr;
  v5 = a3;
  if ( (*(_BYTE *)(a1 + 175) & 1) != 0 )
  {
    return (char)v3;
  }
  v7 = *(_QWORD *)(a1 + 80);
  v8 = 24LL;
  v9 = 8LL;
  v105 = v7;
  if ( !a2 )
  {
    v9 = 24LL;
    v8 = 8LL;
  }
  v10 = *(_QWORD *)(a1 + 136);
  v11 = a1 + 128;
  v12 = 0LL;
  v13 = *(_QWORD *)v11;
  if ( (v10 & 1) != 0 && v13 )
  {
    v13 ^= v11;
  }
  v14 = v10 & 1;
  v15 = 0LL;
  while ( v13 )
  {
    if ( a3 > *(_DWORD *)(v13 + 24) )
    {
      v19 = *(_QWORD *)(v13 + 8);
      if ( !v14 || !v19 )
      {
        goto LABEL_19;
      }
      v13 ^= v19;
    }
    else
    {
      if ( a3 >= *(_DWORD *)(v13 + 24) )
      {
        goto LABEL_9;
      }
      v19 = *(_QWORD *)v13;
      v15 = v13;
      if ( v14 && v19 )
      {
        v13 ^= v19;
      }
      else
      {
LABEL_19:
        v13 = v19;
      }
    }
  }
  v13 = v15;
LABEL_9:
  v16 = *(_DWORD *)(v13 + 24);
  if ( v16 == a3 + 1 && v16 != -1 )
  {
    ++*(_DWORD *)(v13 + 28);
    v12 = v13 - 24;
    *(_DWORD *)(v13 + 24) = a3;
  }
  i = *(_QWORD *)v13;
  v18 = 0;
  if ( *(_QWORD *)v13 )
  {
    for ( ; *(_QWORD *)(i + 8); i = *(_QWORD *)(i + 8) )
    {
      ;
    }
  }
  else
  {
    v20 = v13;
    for ( i = *(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
    {
      if ( *(_QWORD *)(i + 8) == v20 )
      {
        break;
      }
      v20 = i;
    }
  }
  if ( i )
  {
    v27 = *(_DWORD *)(i + 28);
    v28 = v27 + *(_DWORD *)(i + 24);
    v18 = v28 - 1;
    v102 = v28 - 1;
    if ( v28 == (_DWORD)v5 )
    {
      v12 = i - 24;
      if ( *(_DWORD *)(v13 + 24) == (_DWORD)v5 )
      {
        *(_DWORD *)(i + 28) = *(_DWORD *)(v13 + 28) + v27;
        *(_DWORD *)(v13 + 28) = 0;
        RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)(v13 - 24));
        RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 128), (PRTL_BALANCED_NODE)v13);
        v95 = *(_QWORD **)(a1 + 152);
        if ( *v95 != a1 + 144 )
        {
          __fastfail(3u);
        }
        v7 = v105;
        v18 = v102;
        v12 |= 1uLL;
        *(_QWORD *)(v13 - 16) = v95;
        *(_QWORD *)(v13 - 24) = a1 + 144;
        *v95 = v13 - 24;
        *(_QWORD *)(a1 + 152) = v13 - 24;
      }
      else
      {
        *(_DWORD *)(i + 28) = v27 + 1;
      }
    }
  }
  v21 = (int *)(v7 + v9);
  v22 = (_DWORD *)(v8 + v7);
  if ( v12 )
  {
    if ( (v12 & 1) != 0 )
    {
      v12 &= ~1uLL;
      goto LABEL_68;
    }
    v29 = *(_DWORD *)(v12 + 48);
    if ( v29 == (_DWORD)v5 )
    {
      v96 = RtlLengthCurrentClearRunBackward(v8 + v7, v5, 0xFFFFFFFF);
      if ( v96 > 1 )
      {
        v97 = RtlLengthCurrentClearRunBackward((__int64)v21, v5, v96);
        *(_DWORD *)(v12 + 52) += v97 - 1;
        *(_DWORD *)(v12 + 48) = v5 - v97 + 1;
      }
LABEL_68:
      j = *(_QWORD *)(v12 + 8);
      if ( j )
      {
        for ( ; *(_QWORD *)j; j = *(_QWORD *)j )
        {
          ;
        }
      }
      else
      {
        v65 = v12;
        for ( j = *(_QWORD *)(v12 + 16) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
        {
          if ( *(_QWORD *)j == v65 )
          {
            break;
          }
          v65 = j;
        }
      }
      LODWORD(v3) = *(_DWORD *)(v12 + 52);
      if ( *(_DWORD *)(j + 52) > (unsigned int)v3 )
      {
        return (char)v3;
      }
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 112), (PRTL_BALANCED_NODE)v12);
      v66 = *(_QWORD *)(a1 + 120);
      if ( (v66 & 1) != 0 )
      {
        v89 = *(_QWORD *)(a1 + 112);
        if ( !v89 )
        {
          v67 = 0LL;
LABEL_133:
          v68 = 0;
LABEL_89:
          LOBYTE(v3) = RtlRbInsertNodeEx(
                         (PRTL_RB_TREE)(a1 + 112),
                         (PRTL_BALANCED_NODE)v67,
                         v68,
                         (PRTL_BALANCED_NODE)v12);
          return (char)v3;
        }
        v67 = v89 ^ (a1 + 112);
      }
      else
      {
        v67 = *(_QWORD *)(a1 + 112);
      }
      v68 = 0;
      if ( v67 )
      {
        v69 = v66 & 1;
        while ( 1 )
        {
          while ( *(_QWORD *)(v12 + 48) < *(_QWORD *)(v67 + 48) )
          {
            v70 = *(_QWORD *)v67;
            if ( v69 )
            {
              if ( !v70 )
              {
                goto LABEL_133;
              }
              v70 ^= v67;
            }
            if ( !v70 )
            {
              goto LABEL_133;
            }
            v67 = v70;
          }
          v71 = *(_QWORD *)(v67 + 8);
          if ( v69 )
          {
            if ( !v71 )
            {
              break;
            }
            v71 ^= v67;
          }
          if ( !v71 )
          {
            break;
          }
          v67 = v71;
        }
        v68 = 1;
      }
      goto LABEL_89;
    }
    v30 = *v22;
    v31 = v29 - 1 + *(_DWORD *)(v12 + 52);
    v99 = v30;
    v32 = 32LL;
    v33 = 16LL;
    if ( !a2 )
    {
      v32 = 16LL;
    }
    v34 = *(_QWORD *)(v32 + v7);
    v100 = (unsigned __int64)v31 >> 5;
    v35 = (_DWORD *)(v34 + 4 * v100);
    v36 = (_DWORD *)(v34 + 4 * ((unsigned __int64)(unsigned int)(v30 - 1) >> 5));
    v38 = v30 & 0x1F;
    v37 = v38 == 0;
    v39 = -1;
    v103 = v38;
    v40 = v36 - 1;
    if ( v37 )
    {
      v40 = v36;
    }
    v41 = v31 & 0x1F;
    v42 = v41;
    v43 = *((_DWORD *)qword_14001AB90 + v41);
    v44 = 0;
    v45 = ~v43;
    v46 = *v35 & v45;
    if ( v35 > v40 )
    {
LABEL_134:
      if ( !v103 )
      {
LABEL_92:
        v63 = v44 - v42;
        if ( v63 <= 1 )
        {
          goto LABEL_68;
        }
        v73 = *v21;
        if ( !a2 )
        {
          v33 = 32LL;
        }
        v74 = *(_QWORD *)(v33 + v7);
        v75 = (_DWORD *)(v74 + 4 * v100);
        v76 = v74 + 4 * ((unsigned __int64)(unsigned int)(v73 - 1) >> 5) - 4;
        if ( (v73 & 0x1F) == 0 )
        {
          v76 = v74 + 4 * ((unsigned __int64)(unsigned int)(v73 - 1) >> 5);
        }
        v77 = *v75 & v45;
        v61 = 0;
        if ( (unsigned __int64)v75 > v76 )
        {
LABEL_140:
          if ( (v73 & 0x1F) == 0 )
          {
            goto LABEL_65;
          }
          if ( v61 )
          {
            v77 = v75[1];
          }
          v37 = !_BitScanForward64(
                   (unsigned __int64 *)&v91,
                   v77 | (unsigned __int64)(unsigned int)~*((_DWORD *)qword_14001AB90 + (v73 & 0x1F)));
          if ( !v37 )
          {
            v39 = v91;
          }
          v60 = v39;
        }
        else
        {
          while ( !v77 )
          {
            v61 += 32;
            if ( v61 >= v63 && v61 - v42 >= v63 )
            {
              goto LABEL_65;
            }
            if ( v75 == (_DWORD *)v76 )
            {
              goto LABEL_140;
            }
            v77 = v75[1];
            ++v75;
          }
          _BitScanForward64(&v59, v77);
          v60 = (char)v59;
        }
        v61 += v60;
LABEL_65:
        v62 = v61 - v42;
        if ( v62 <= v63 )
        {
          v63 = v62;
        }
        *(_DWORD *)(v12 + 52) = v63 + *(_DWORD *)(v12 + 52) - 1;
        goto LABEL_68;
      }
      if ( v44 )
      {
        v46 = v35[1];
      }
      v37 = !_BitScanForward64(
               (unsigned __int64 *)&v90,
               v46 | (unsigned __int64)(unsigned int)~*((_DWORD *)qword_14001AB90 + (v99 & 0x1F)));
      LOBYTE(v72) = -1;
      if ( !v37 )
      {
        LOBYTE(v72) = v90;
      }
    }
    else
    {
      while ( !v46 )
      {
        v44 += 32;
        if ( v44 == -1 && v42 == 0 )
        {
          goto LABEL_92;
        }
        if ( v35 == v40 )
        {
          goto LABEL_134;
        }
        v46 = v35[1];
        ++v35;
      }
      _BitScanForward64((unsigned __int64 *)&v72, v46);
    }
    v44 += (char)v72;
    goto LABEL_92;
  }
  v23 = v5 - v18 - ((v18 != 0) + 1);
  v24 = *(_QWORD *)(a1 + 144);
  if ( v24 == a1 + 144 )
  {
    v47 = *(_QWORD *)(a1 + 120);
    if ( (v47 & 1) != 0 )
    {
      if ( v47 == 1 )
      {
        v24 = 0LL;
      }
      else
      {
        v24 = v47 ^ ((a1 + 112) | 1);
      }
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 120);
    }
  }
  v25 = *(_DWORD *)(v24 + 52);
  v26 = v23 + v16 - v5 - (v16 != -1);
  v100 = v24;
  if ( v25 >= v26 || v26 < 0x20 )
  {
    goto LABEL_27;
  }
  v48 = v5 >> 5;
  v49 = v5 & 0x1F;
  if ( v16 - (_DWORD)v5 == (v16 != -1) + 1 )
  {
    v81 = 0;
    v54 = v22 + 2;
LABEL_109:
    if ( v23 )
    {
      v82 = v23 + 1;
      v83 = (_DWORD *)(*v54 + 4 * v48);
      v84 = 31 - v49;
      v85 = *v83 & *((_DWORD *)qword_14001AB90 + v49);
      v86 = 0;
      while ( !v85 )
      {
        v86 += 32;
        if ( v86 >= v82 && v86 - v84 >= v82 || v83 == (_DWORD *)*v54 )
        {
          goto LABEL_116;
        }
        v85 = *--v83;
      }
      _BitScanReverse64(&v87, v85);
      v86 += 31 - (char)v87;
LABEL_116:
      v88 = v86 - v84;
      if ( v88 <= v82 )
      {
        v82 = v88;
      }
      v26 = v82 + v81;
      if ( v82 + v81 < 0x20 || v25 >= v26 )
      {
        goto LABEL_27;
      }
      v23 = v82 - 1;
    }
    LOBYTE(v3) = MiRescanPageFileBitmapPortion(a1, (__int64)v21, (unsigned int)v5 - v23, v26, (__int64 *)&v100);
  }
  else
  {
    v50 = *v22;
    v51 = v16 - v5 - (v16 != -1);
    v106 = v50;
    v52 = 32LL;
    if ( !a2 )
    {
      v52 = 16LL;
    }
    v53 = *(_QWORD *)(v52 + v7);
    v54 = (_QWORD *)(v52 + v7);
    v55 = (_DWORD *)(v53 + 4 * v48);
    v104 = v50 & 0x1F;
    v56 = v53 + 4 * ((unsigned __int64)(unsigned int)(v50 - 1) >> 5) - 4;
    if ( (v50 & 0x1F) == 0 )
    {
      v56 = v53 + 4 * ((unsigned __int64)(unsigned int)(v50 - 1) >> 5);
    }
    v57 = *v55 & ~*((_DWORD *)qword_14001AB90 + v49);
    v58 = 0;
    if ( (unsigned __int64)v55 > v56 )
    {
LABEL_146:
      if ( v104 )
      {
        if ( v58 )
        {
          v57 = v55[1];
        }
        v92 = v57 | (unsigned __int64)(unsigned int)~*((_DWORD *)qword_14001AB90 + (v106 & 0x1F));
        v93 = -1;
        v37 = !_BitScanForward64((unsigned __int64 *)&v94, v92);
        if ( !v37 )
        {
          v93 = v94;
        }
        v79 = v93;
        goto LABEL_103;
      }
    }
    else
    {
      while ( !v57 )
      {
        v58 += 32;
        if ( v58 >= v51 && v58 - (unsigned int)v49 >= v51 )
        {
          goto LABEL_104;
        }
        if ( v55 == (_DWORD *)v56 )
        {
          goto LABEL_146;
        }
        v57 = v55[1];
        ++v55;
      }
      _BitScanForward64(&v78, v57);
      v79 = (char)v78;
LABEL_103:
      v58 += v79;
    }
LABEL_104:
    v80 = v58 - v49;
    if ( v80 <= v51 )
    {
      v51 = v80;
    }
    v26 = v51 + v23;
    if ( v51 + v23 >= 0x20 && v25 < v26 )
    {
      v81 = v51 - 1;
      goto LABEL_109;
    }
LABEL_27:
    LODWORD(v3) = *(_DWORD *)(a1 + 108);
    if ( (unsigned int)v3 <= v26 )
    {
      LODWORD(v3) = v26;
    }
    *(_DWORD *)(a1 + 108) = (_DWORD)v3;
  }
  return (char)v3;
}
