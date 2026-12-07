/*
 * XREFs of Xp10ReadAndDecodeHuffmanTables
 * Callers:
 *     Xp10ExecuteHuffmanDecode
 * Callees:
 *     memset$thunk$772440563353939046
 *     Xp10BuildHuffmanDecodeTable
 *     Xp10ScatteredReadBytes
 *     Xp10SortHuffmanSymbols
 */

__int64 __fastcall Xp10ReadAndDecodeHuffmanTables(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        __int64 a6,
        unsigned int a7,
        __int64 *a8)
{
  __int64 v8; // rbx
  __int64 v9; // r13
  unsigned int v10; // r14d
  unsigned int v11; // esi
  unsigned int v12; // eax
  int Bytes; // eax
  int v14; // ecx
  int v15; // edi
  __int64 v16; // r12
  int v17; // edx
  int v18; // edi
  unsigned int v20; // r14d
  unsigned int v21; // r12d
  unsigned int v22; // edi
  unsigned int i; // r15d
  __int64 v24; // r9
  unsigned int v25; // esi
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // edx
  unsigned int v30; // esi
  unsigned int v31; // eax
  int v32; // eax
  int v33; // ecx
  int v34; // edx
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // eax
  unsigned int v38; // esi
  __int64 v39; // rdi
  unsigned int v40; // r15d
  unsigned int v41; // esi
  int v42; // eax
  int v43; // ecx
  unsigned int v44; // eax
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned __int16 v48; // r12
  unsigned int v49; // esi
  unsigned int v50; // eax
  int v51; // eax
  int v52; // ecx
  __int64 v53; // r14
  unsigned int v54; // esi
  int v55; // eax
  int v56; // ecx
  unsigned int v57; // eax
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  __int64 v60; // rax
  unsigned int v61; // esi
  unsigned int v62; // eax
  int v63; // eax
  int v64; // ecx
  unsigned int v65; // edx
  unsigned __int8 v66; // dl
  unsigned int v67; // esi
  unsigned int v68; // eax
  bool v69; // cc
  int v70; // edx
  unsigned int v71; // esi
  unsigned int v72; // eax
  int v73; // eax
  int v74; // ecx
  int v75; // r8d
  unsigned __int64 v76; // rdx
  int v77; // eax
  unsigned int v78; // r14d
  int j; // eax
  int v80; // eax
  unsigned int v81; // esi
  unsigned int v82; // eax
  int v83; // eax
  int v84; // ecx
  int v85; // r8d
  __int64 v86; // rcx
  unsigned int v87; // ebx
  _WORD *v88; // rbx
  __int64 v89; // r13
  int v90; // eax
  __int64 v91; // rax
  int v92; // [rsp+38h] [rbp-40h]
  __int64 v93; // [rsp+50h] [rbp-28h]
  _WORD *v94; // [rsp+58h] [rbp-20h]
  __int64 v95; // [rsp+60h] [rbp-18h]
  __int64 v96; // [rsp+68h] [rbp-10h]
  int v99; // [rsp+D0h] [rbp+58h]
  unsigned int v100; // [rsp+D8h] [rbp+60h] BYREF

  v8 = (__int64)a5;
  v9 = a1;
  v10 = a2;
  v100 = 0;
  if ( !*(_QWORD *)a5 )
  {
    return 3221226050LL;
  }
  v11 = 2;
  if ( *(_QWORD *)a5 < 2uLL )
  {
    v11 = *a5;
  }
  v12 = a5[4];
  if ( v12 < v11 )
  {
    Bytes = Xp10ScatteredReadBytes((__int64)(a5 + 6), (char *)&v100, 4);
    v14 = *(_DWORD *)(v8 + 16);
    *(_QWORD *)(v8 + 8) |= (unsigned __int64)v100 << v14;
    v12 = v14 + 8 * Bytes;
    if ( v12 < v11 )
    {
      v11 = v12;
    }
  }
  *(_DWORD *)(v8 + 16) = v12 - v11;
  v15 = *(_DWORD *)(v8 + 8) & ((1LL << v11) - 1);
  *(_QWORD *)(v8 + 8) >>= v11;
  *(_QWORD *)v8 -= v11;
  if ( v11 < 2 )
  {
    return 3221226050LL;
  }
  v16 = v9 + 24;
  v95 = v9 + 24;
  memset_thunk_772440563353939046((void *)(v9 + 24), 0, 0x2C0uLL);
  if ( v15 )
  {
    v18 = v15 - 1;
    if ( !v18 )
    {
      return 3221225474LL;
    }
    if ( v18 != 1 )
    {
      return 3221226050LL;
    }
    v20 = 4;
    v21 = 4;
    v22 = 4;
    for ( i = 0; ; ++i )
    {
      v24 = v8 + 24;
      if ( i >= 0x21 )
      {
        break;
      }
      v100 = 0;
      if ( !*(_QWORD *)v8 )
      {
        return 3221226050LL;
      }
      v25 = 1;
      v26 = *(_DWORD *)(v8 + 16);
      if ( !v26 )
      {
        v27 = Xp10ScatteredReadBytes(v8 + 24, (char *)&v100, 4);
        v28 = *(_DWORD *)(v8 + 16);
        v24 = v8 + 24;
        *(_QWORD *)(v8 + 8) |= (unsigned __int64)v100 << v28;
        v26 = v28 + 8 * v27;
        v25 = v26 != 0;
      }
      v29 = *(_DWORD *)(v8 + 8);
      *(_QWORD *)(v8 + 8) >>= v25;
      *(_QWORD *)v8 -= v25;
      *(_DWORD *)(v8 + 16) = v26 - v25;
      if ( !v25 )
      {
        return 3221226050LL;
      }
      if ( (v29 & ((unsigned int)(1LL << v25) - 1)) != 0 )
      {
        if ( (v29 & ((unsigned int)(1LL << v25) - 1)) != 1 )
        {
          return 3221226050LL;
        }
        v100 = 0;
        if ( !*(_QWORD *)v8 )
        {
          return 3221226050LL;
        }
        v30 = 3;
        if ( *(_QWORD *)v8 < 3uLL )
        {
          v30 = *(_DWORD *)v8;
        }
        v31 = *(_DWORD *)(v8 + 16);
        if ( v31 < v30 )
        {
          v32 = Xp10ScatteredReadBytes(v24, (char *)&v100, 4);
          v33 = *(_DWORD *)(v8 + 16);
          *(_QWORD *)(v8 + 8) |= (unsigned __int64)v100 << v33;
          v31 = v33 + 8 * v32;
          if ( v31 < v30 )
          {
            v30 = v31;
          }
        }
        v34 = *(_DWORD *)(v8 + 8);
        *(_QWORD *)(v8 + 8) >>= v30;
        *(_QWORD *)v8 -= v30;
        *(_DWORD *)(v8 + 16) = v31 - v30;
        if ( v30 < 3 )
        {
          return 3221226050LL;
        }
        v35 = v34 & ((1LL << v30) - 1);
        if ( v35 < v22 )
        {
          v22 = v34 & ((1LL << v30) - 1);
        }
        else
        {
          v22 = v35 + 1;
          if ( v35 + 1 > 8 )
          {
            return 3221226050LL;
          }
        }
        *(_BYTE *)(i + v9 + 24) = v22;
        if ( v22 && v22 < v20 )
        {
          v20 = v22;
        }
        v36 = v22;
        if ( v22 <= v21 )
        {
          v36 = v21;
        }
        v21 = v36;
      }
      else
      {
        *(_BYTE *)(i + v9 + 24) = v22;
      }
    }
    v94 = (_WORD *)(v9 + 728);
    v37 = Xp10SortHuffmanSymbols(v9 + 24, v9 + 728, 33, v20, v21);
    if ( !v37 )
    {
      return 3221226050LL;
    }
    v96 = v9 + 37464;
    v93 = Xp10BuildHuffmanDecodeTable(v9 + 24, v9 + 37464, (_WORD *)(v9 + 728), v37, 8u, 4, v9 + 37464, v92, v9 + 2136);
    memset_thunk_772440563353939046((void *)(v9 + 24), 0, 0x2C0uLL);
    v38 = 8;
    LODWORD(v39) = 0;
    v100 = 8;
    v40 = 8;
    v99 = 8;
LABEL_39:
    v10 = a2;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v39 >= v10 )
        {
LABEL_137:
          v88 = v94;
          v16 = v95;
          v89 = v96;
          goto LABEL_135;
        }
        a7 = 0;
        if ( *(_QWORD *)v8 )
        {
          v41 = 8;
          if ( *(_QWORD *)v8 < 8uLL )
          {
            v41 = *(_DWORD *)v8;
          }
          if ( *(_DWORD *)(v8 + 16) < v41 )
          {
            v42 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
            v43 = *(_DWORD *)(v8 + 16);
            *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v43;
            v44 = v43 + 8 * v42;
            *(_DWORD *)(v8 + 16) = v44;
            if ( v44 < v41 )
            {
              LOBYTE(v41) = v44;
            }
          }
          v45 = *(_DWORD *)(v8 + 8) & ((unsigned int)(1LL << v41) - 1);
        }
        else
        {
          v45 = 0LL;
        }
        v46 = *(_QWORD *)v8;
        v47 = v93;
        a7 = 0;
        v48 = *(_WORD *)(v93 + 2 * v45);
        if ( v46 )
        {
          v49 = v48 & 0xF;
          if ( (v48 & 0xF) != 0 )
          {
            if ( (v48 & 0xFu) > v46 )
            {
              v49 = *(_DWORD *)v8;
            }
            v50 = *(_DWORD *)(v8 + 16);
            if ( v50 < v49 )
            {
              v51 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
              v52 = *(_DWORD *)(v8 + 16);
              *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v52;
              v47 = v93;
              v50 = v52 + 8 * v51;
              if ( v50 < v49 )
              {
                v49 = v50;
              }
            }
            *(_QWORD *)(v8 + 8) >>= v49;
            *(_QWORD *)v8 -= v49;
            v46 = *(_QWORD *)v8;
            *(_DWORD *)(v8 + 16) = v50 - v49;
          }
        }
        if ( (v48 & 0x8000u) != 0 )
        {
          a5 = (unsigned int *)v47;
          do
          {
            a7 = 0;
            v53 = v47;
            if ( v46 )
            {
              v54 = 4;
              if ( v46 < 4 )
              {
                v54 = *(_DWORD *)v8;
              }
              if ( *(_DWORD *)(v8 + 16) < v54 )
              {
                v55 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
                v56 = *(_DWORD *)(v8 + 16);
                *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v56;
                v47 = (__int64)a5;
                v57 = v56 + 8 * v55;
                *(_DWORD *)(v8 + 16) = v57;
                if ( v57 < v54 )
                {
                  LOBYTE(v54) = v57;
                }
              }
              v58 = *(_DWORD *)(v8 + 8) & ((unsigned int)(1LL << v54) - 1);
            }
            else
            {
              v58 = 0LL;
            }
            v59 = (__int16)v48 & 0xFFFFFFFFFFFFFFF0uLL;
            a7 = 0;
            v60 = v59 + v58;
            v47 += 2 * v59;
            v46 = *(_QWORD *)v8;
            v48 = *(_WORD *)(v53 + 2 * v60);
            a5 = (unsigned int *)v47;
            if ( v46 )
            {
              v61 = v48 & 0xF;
              if ( (v48 & 0xF) != 0 )
              {
                if ( (v48 & 0xFu) > v46 )
                {
                  v61 = v46;
                }
                v62 = *(_DWORD *)(v8 + 16);
                if ( v62 < v61 )
                {
                  v63 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
                  v64 = *(_DWORD *)(v8 + 16);
                  *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v64;
                  v47 = (__int64)a5;
                  v62 = v64 + 8 * v63;
                  if ( v62 < v61 )
                  {
                    v61 = v62;
                  }
                }
                *(_QWORD *)(v8 + 8) >>= v61;
                *(_QWORD *)v8 -= v61;
                v46 = *(_QWORD *)v8;
                *(_DWORD *)(v8 + 16) = v62 - v61;
              }
            }
            else
            {
              v46 = 0LL;
            }
          }
          while ( (v48 & 0x8000u) != 0 );
          v9 = a1;
          v10 = a2;
        }
        v65 = v48 >> 4;
        if ( v65 != 28 )
        {
          break;
        }
        v38 = v100;
        *(_BYTE *)((unsigned int)v39 + v9 + 24) = 0;
        while ( 1 )
        {
          v39 = (unsigned int)(v39 + 1);
          if ( (v39 & 0xF) == 0 )
          {
            break;
          }
          v38 = v100;
          if ( (unsigned int)v39 >= v10 )
          {
            goto LABEL_137;
          }
          *(_BYTE *)(v39 + v9 + 24) = 0;
        }
      }
      if ( v48 >> 4 == 29 )
      {
        a7 = 0;
        if ( v46 )
        {
          v71 = 2;
          if ( v46 < 2 )
          {
            v71 = *(_DWORD *)v8;
          }
          v72 = *(_DWORD *)(v8 + 16);
          if ( v72 < v71 )
          {
            v73 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
            v74 = *(_DWORD *)(v8 + 16);
            *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v74;
            v72 = v74 + 8 * v73;
            if ( v72 < v71 )
            {
              v71 = v72;
            }
          }
          v75 = *(_DWORD *)(v8 + 8);
          *(_QWORD *)v8 -= v71;
          *(_QWORD *)(v8 + 8) >>= v71;
          v76 = *(_QWORD *)v8;
          *(_DWORD *)(v8 + 16) = v72 - v71;
          if ( v71 >= 2 )
          {
            v77 = v75 & ((1LL << v71) - 1);
            v78 = v77 + 5;
            if ( v77 == 3 )
            {
              for ( j = 7; j == 7; v78 += j )
              {
                a7 = 0;
                if ( !v76 )
                {
                  return 3221226050LL;
                }
                v81 = 3;
                if ( v76 < 3 )
                {
                  v81 = *(_DWORD *)v8;
                }
                v82 = *(_DWORD *)(v8 + 16);
                if ( v82 < v81 )
                {
                  v83 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
                  v84 = *(_DWORD *)(v8 + 16);
                  *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v84;
                  v82 = v84 + 8 * v83;
                  if ( v82 < v81 )
                  {
                    v81 = v82;
                  }
                }
                v85 = *(_DWORD *)(v8 + 8);
                *(_QWORD *)v8 -= v81;
                *(_QWORD *)(v8 + 8) >>= v81;
                v76 = *(_QWORD *)v8;
                *(_DWORD *)(v8 + 16) = v82 - v81;
                if ( v81 < 3 )
                {
                  return 3221226050LL;
                }
                j = v85 & ((1LL << v81) - 1);
              }
            }
            if ( v78 + (unsigned int)v39 <= a2 )
            {
              if ( v78 )
              {
                memset_thunk_772440563353939046((void *)(v9 + (unsigned int)v39 + 24LL), 0, v78);
                LODWORD(v39) = v78 + v39;
              }
              v38 = v100;
              goto LABEL_39;
            }
          }
        }
        return 3221226050LL;
      }
      if ( v48 >> 4 == 30 )
      {
        break;
      }
      if ( v48 >> 4 == 31 )
      {
        if ( (unsigned int)v39 < 0x10 )
        {
          return 3221226050LL;
        }
        v70 = *(unsigned __int8 *)((unsigned int)(v39 - 16) + v9 + 24);
        *(_BYTE *)((unsigned int)v39 + v9 + 24) = v70;
        if ( !(_BYTE)v70 )
        {
          return 3221226050LL;
        }
        v99 = v70;
LABEL_94:
        v38 = v100;
        LODWORD(v39) = v39 + 1;
      }
      else
      {
        if ( v48 >> 4 == 32 )
        {
          if ( (unsigned int)v39 < 0x10 )
          {
            return 3221226050LL;
          }
          v66 = *(_BYTE *)((unsigned int)(v39 - 16) + v9 + 24) + 1;
          *(_BYTE *)((unsigned int)v39 + v9 + 24) = v66;
          if ( (unsigned __int8)(v66 - 1) > 0x1Au )
          {
            return 3221226050LL;
          }
          v67 = v100;
          v99 = v66;
          v68 = v66;
          if ( v66 < v40 )
          {
            v40 = v66;
          }
          LODWORD(v39) = v39 + 1;
          v69 = v66 <= v100;
        }
        else
        {
          if ( v65 > 0x1B )
          {
            return 3221226050LL;
          }
          *(_BYTE *)((unsigned int)v39 + v9 + 24) = v65;
          v80 = v48 >> 4;
          if ( v48 < 0x10u )
          {
            v80 = v99;
          }
          v99 = v80;
          if ( (_BYTE)v65 && (unsigned __int8)v65 < v40 )
          {
            v40 = (unsigned __int8)v65;
          }
          v67 = v100;
          LODWORD(v39) = v39 + 1;
          v68 = (unsigned __int8)v65;
          v69 = (unsigned __int8)v65 <= v100;
        }
        if ( v69 )
        {
          v68 = v67;
        }
        v38 = v68;
        v100 = v68;
      }
    }
    *(_BYTE *)((unsigned int)v39 + v9 + 24) = v99;
    goto LABEL_94;
  }
  _BitScanReverse(&v40, v10);
  v38 = v40 + 1;
  v86 = 0LL;
  v87 = (1 << (v40 + 1)) - v10;
  if ( v87 )
  {
    LOBYTE(v17) = v40;
    memset_thunk_772440563353939046((void *)(v9 + 24), v17, v87);
    v86 = v87;
  }
  if ( (unsigned int)v86 < v10 )
  {
    memset_thunk_772440563353939046((void *)(v9 + v86 + 24), v40 + 1, v10 - (unsigned int)v86);
  }
  v88 = (_WORD *)(v9 + 728);
  v89 = v9 + 37464;
LABEL_135:
  v90 = Xp10SortHuffmanSymbols(v16, (__int64)v88, v10, v40, v38);
  if ( !v90 )
  {
    return 3221226050LL;
  }
  v91 = Xp10BuildHuffmanDecodeTable(v16, a6, v88, v90, 0xCu, 6, v89, v92, a6);
  *a8 = v91;
  return 0LL;
}
