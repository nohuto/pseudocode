/*
 * XREFs of Xp10ReadAndDecodeHuffmanTables
 * Callers:
 *     Xp10ExecuteHuffmanDecode
 * Callees:
 *     memset_0
 *     Xp10BuildHuffmanDecodeTable
 *     Xp10ScatteredReadBytes
 *     Xp10SortHuffmanSymbols
 */

__int64 __fastcall Xp10ReadAndDecodeHuffmanTables(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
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
  unsigned int v19; // r14d
  unsigned int v20; // r12d
  unsigned int v21; // edi
  unsigned int i; // r15d
  __int64 v23; // r9
  unsigned __int64 v24; // rax
  unsigned int v25; // esi
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // r8d
  unsigned __int64 v30; // rdx
  unsigned int v31; // esi
  unsigned int v32; // eax
  int v33; // eax
  int v34; // ecx
  int v35; // edx
  unsigned int v36; // eax
  unsigned int v38; // eax
  int v39; // eax
  unsigned int v40; // esi
  __int64 v41; // rdi
  unsigned int v42; // r15d
  unsigned __int64 v43; // rax
  unsigned int v44; // esi
  int v45; // eax
  int v46; // ecx
  unsigned int v47; // eax
  __int64 v48; // rax
  unsigned __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned __int16 v51; // r12
  unsigned int v52; // esi
  unsigned int v53; // eax
  int v54; // eax
  int v55; // ecx
  __int64 v56; // r14
  unsigned int v57; // esi
  int v58; // eax
  int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // rax
  unsigned __int64 v62; // rcx
  __int64 v63; // rax
  unsigned int v64; // esi
  unsigned int v65; // eax
  int v66; // eax
  int v67; // ecx
  unsigned int v68; // edx
  int v69; // eax
  unsigned int v70; // esi
  unsigned int v71; // eax
  bool v72; // cc
  unsigned __int8 v73; // dl
  int v74; // edx
  unsigned int v75; // esi
  unsigned int v76; // eax
  int v77; // eax
  int v78; // ecx
  int v79; // r8d
  unsigned __int64 v80; // rdx
  int v81; // eax
  unsigned int v82; // r14d
  int j; // eax
  unsigned int v84; // esi
  unsigned int v85; // eax
  int v86; // eax
  int v87; // ecx
  int v88; // r8d
  __int64 v89; // rcx
  unsigned int v90; // ebx
  unsigned __int16 *v91; // rbx
  __int64 v92; // r13
  int v93; // eax
  __int64 v94; // rax
  int v95; // [rsp+38h] [rbp-40h]
  __int64 v96; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v97; // [rsp+58h] [rbp-20h]
  __int64 v98; // [rsp+60h] [rbp-18h]
  __int64 v99; // [rsp+68h] [rbp-10h]
  int v102; // [rsp+D0h] [rbp+58h]
  unsigned int v103; // [rsp+D8h] [rbp+60h] BYREF

  v8 = a5;
  v9 = a1;
  v10 = a2;
  v103 = 0;
  if ( !*(_QWORD *)a5 )
  {
    return 3221226050LL;
  }
  v11 = 2;
  if ( *(_QWORD *)a5 < 2uLL )
  {
    v11 = *(_QWORD *)a5;
  }
  v12 = *(_DWORD *)(a5 + 16);
  if ( v12 < v11 )
  {
    Bytes = Xp10ScatteredReadBytes(a5 + 24, (char *)&v103, 4);
    v14 = *(_DWORD *)(v8 + 16);
    *(_QWORD *)(v8 + 8) |= (unsigned __int64)v103 << v14;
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
  v98 = v9 + 24;
  memset_0((void *)(v9 + 24), 0, 0x2C0uLL);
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
    v19 = 4;
    v20 = 4;
    v21 = 4;
    for ( i = 0; ; ++i )
    {
      v23 = v8 + 24;
      if ( i >= 0x21 )
      {
        break;
      }
      v24 = *(_QWORD *)v8;
      v103 = 0;
      if ( !v24 )
      {
        return 3221226050LL;
      }
      v25 = 1;
      v26 = *(_DWORD *)(v8 + 16);
      if ( !v26 )
      {
        v27 = Xp10ScatteredReadBytes(v8 + 24, (char *)&v103, 4);
        v28 = *(_DWORD *)(v8 + 16);
        v23 = v8 + 24;
        *(_QWORD *)(v8 + 8) |= (unsigned __int64)v103 << v28;
        v26 = v28 + 8 * v27;
        v25 = v26 != 0;
      }
      v29 = *(_DWORD *)(v8 + 8);
      *(_QWORD *)v8 -= v25;
      *(_QWORD *)(v8 + 8) >>= v25;
      v30 = *(_QWORD *)v8;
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
        v103 = 0;
        if ( !v30 )
        {
          return 3221226050LL;
        }
        v31 = 3;
        if ( v30 < 3 )
        {
          v31 = v30;
        }
        v32 = *(_DWORD *)(v8 + 16);
        if ( v32 < v31 )
        {
          v33 = Xp10ScatteredReadBytes(v23, (char *)&v103, 4);
          v34 = *(_DWORD *)(v8 + 16);
          *(_QWORD *)(v8 + 8) |= (unsigned __int64)v103 << v34;
          v32 = v34 + 8 * v33;
          if ( v32 < v31 )
          {
            v31 = v32;
          }
        }
        v35 = *(_DWORD *)(v8 + 8);
        *(_QWORD *)(v8 + 8) >>= v31;
        *(_QWORD *)v8 -= v31;
        *(_DWORD *)(v8 + 16) = v32 - v31;
        if ( v31 < 3 )
        {
          return 3221226050LL;
        }
        v36 = v35 & ((1LL << v31) - 1);
        if ( v36 < v21 )
        {
          v21 = v35 & ((1LL << v31) - 1);
        }
        else
        {
          v21 = v36 + 1;
          if ( v36 + 1 > 8 )
          {
            return 3221226050LL;
          }
        }
        *(_BYTE *)(i + v9 + 24) = v21;
        if ( v21 && v21 < v19 )
        {
          v19 = v21;
        }
        v38 = v21;
        if ( v21 <= v20 )
        {
          v38 = v20;
        }
        v20 = v38;
      }
      else
      {
        *(_BYTE *)(i + v9 + 24) = v21;
      }
    }
    v97 = (unsigned __int16 *)(v9 + 728);
    v39 = Xp10SortHuffmanSymbols(v9 + 24, v9 + 728, 33, v19, v20);
    if ( !v39 )
    {
      return 3221226050LL;
    }
    v99 = v9 + 37464;
    v96 = Xp10BuildHuffmanDecodeTable(
            v9 + 24,
            v9 + 37464,
            (unsigned __int16 *)(v9 + 728),
            v39,
            8u,
            4,
            v9 + 37464,
            v95,
            v9 + 2136);
    memset_0((void *)(v9 + 24), 0, 0x2C0uLL);
    v40 = 8;
    LODWORD(v41) = 0;
    v103 = 8;
    v42 = 8;
    v102 = 8;
LABEL_41:
    v10 = a2;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v41 >= v10 )
        {
LABEL_137:
          v91 = v97;
          v16 = v98;
          v92 = v99;
          goto LABEL_138;
        }
        v43 = *(_QWORD *)v8;
        a7 = 0;
        if ( v43 )
        {
          v44 = 8;
          if ( v43 < 8 )
          {
            v44 = v43;
          }
          if ( *(_DWORD *)(v8 + 16) < v44 )
          {
            v45 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
            v46 = *(_DWORD *)(v8 + 16);
            *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v46;
            v47 = v46 + 8 * v45;
            *(_DWORD *)(v8 + 16) = v47;
            if ( v47 < v44 )
            {
              LOBYTE(v44) = v47;
            }
          }
          v48 = *(_DWORD *)(v8 + 8) & ((unsigned int)(1LL << v44) - 1);
        }
        else
        {
          v48 = 0LL;
        }
        v49 = *(_QWORD *)v8;
        v50 = v96;
        a7 = 0;
        v51 = *(_WORD *)(v96 + 2 * v48);
        if ( v49 )
        {
          v52 = v51 & 0xF;
          if ( (v51 & 0xF) != 0 )
          {
            if ( (v51 & 0xFu) > v49 )
            {
              v52 = *(_DWORD *)v8;
            }
            v53 = *(_DWORD *)(v8 + 16);
            if ( v53 < v52 )
            {
              v54 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
              v55 = *(_DWORD *)(v8 + 16);
              *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v55;
              v50 = v96;
              v53 = v55 + 8 * v54;
              if ( v53 < v52 )
              {
                v52 = v53;
              }
            }
            *(_QWORD *)(v8 + 8) >>= v52;
            *(_QWORD *)v8 -= v52;
            v49 = *(_QWORD *)v8;
            *(_DWORD *)(v8 + 16) = v53 - v52;
          }
        }
        if ( (v51 & 0x8000u) != 0 )
        {
          a5 = v50;
          do
          {
            a7 = 0;
            v56 = v50;
            if ( v49 )
            {
              v57 = 4;
              if ( v49 < 4 )
              {
                v57 = *(_DWORD *)v8;
              }
              if ( *(_DWORD *)(v8 + 16) < v57 )
              {
                v58 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
                v59 = *(_DWORD *)(v8 + 16);
                *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v59;
                v50 = a5;
                v60 = v59 + 8 * v58;
                *(_DWORD *)(v8 + 16) = v60;
                if ( v60 < v57 )
                {
                  LOBYTE(v57) = v60;
                }
              }
              v61 = *(_DWORD *)(v8 + 8) & ((unsigned int)(1LL << v57) - 1);
            }
            else
            {
              v61 = 0LL;
            }
            v62 = (__int16)v51 & 0xFFFFFFFFFFFFFFF0uLL;
            a7 = 0;
            v63 = v62 + v61;
            v50 += 2 * v62;
            v49 = *(_QWORD *)v8;
            v51 = *(_WORD *)(v56 + 2 * v63);
            a5 = v50;
            if ( v49 )
            {
              v64 = v51 & 0xF;
              if ( (v51 & 0xF) != 0 )
              {
                if ( (v51 & 0xFu) > v49 )
                {
                  v64 = v49;
                }
                v65 = *(_DWORD *)(v8 + 16);
                if ( v65 < v64 )
                {
                  v66 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
                  v67 = *(_DWORD *)(v8 + 16);
                  *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v67;
                  v50 = a5;
                  v65 = v67 + 8 * v66;
                  if ( v65 < v64 )
                  {
                    v64 = v65;
                  }
                }
                *(_QWORD *)(v8 + 8) >>= v64;
                *(_QWORD *)v8 -= v64;
                v49 = *(_QWORD *)v8;
                *(_DWORD *)(v8 + 16) = v65 - v64;
              }
            }
            else
            {
              v49 = 0LL;
            }
          }
          while ( (v51 & 0x8000u) != 0 );
          v9 = a1;
          v10 = a2;
        }
        v68 = v51 >> 4;
        if ( v68 != 28 )
        {
          break;
        }
        v40 = v103;
        *(_BYTE *)((unsigned int)v41 + v9 + 24) = 0;
        while ( 1 )
        {
          v41 = (unsigned int)(v41 + 1);
          if ( (v41 & 0xF) == 0 )
          {
            break;
          }
          v40 = v103;
          if ( (unsigned int)v41 >= v10 )
          {
            goto LABEL_137;
          }
          *(_BYTE *)(v41 + v9 + 24) = 0;
        }
      }
      if ( v51 >> 4 == 29 )
      {
        a7 = 0;
        if ( v49 )
        {
          v75 = 2;
          if ( v49 < 2 )
          {
            v75 = *(_DWORD *)v8;
          }
          v76 = *(_DWORD *)(v8 + 16);
          if ( v76 < v75 )
          {
            v77 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
            v78 = *(_DWORD *)(v8 + 16);
            *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v78;
            v76 = v78 + 8 * v77;
            if ( v76 < v75 )
            {
              v75 = v76;
            }
          }
          v79 = *(_DWORD *)(v8 + 8);
          *(_QWORD *)v8 -= v75;
          *(_QWORD *)(v8 + 8) >>= v75;
          v80 = *(_QWORD *)v8;
          *(_DWORD *)(v8 + 16) = v76 - v75;
          if ( v75 >= 2 )
          {
            v81 = v79 & ((1LL << v75) - 1);
            v82 = v81 + 5;
            if ( v81 == 3 )
            {
              for ( j = 7; j == 7; v82 += j )
              {
                a7 = 0;
                if ( !v80 )
                {
                  return 3221226050LL;
                }
                v84 = 3;
                if ( v80 < 3 )
                {
                  v84 = *(_DWORD *)v8;
                }
                v85 = *(_DWORD *)(v8 + 16);
                if ( v85 < v84 )
                {
                  v86 = Xp10ScatteredReadBytes(v8 + 24, (char *)&a7, 4);
                  v87 = *(_DWORD *)(v8 + 16);
                  *(_QWORD *)(v8 + 8) |= (unsigned __int64)a7 << v87;
                  v85 = v87 + 8 * v86;
                  if ( v85 < v84 )
                  {
                    v84 = v85;
                  }
                }
                v88 = *(_DWORD *)(v8 + 8);
                *(_QWORD *)v8 -= v84;
                *(_QWORD *)(v8 + 8) >>= v84;
                v80 = *(_QWORD *)v8;
                *(_DWORD *)(v8 + 16) = v85 - v84;
                if ( v84 < 3 )
                {
                  return 3221226050LL;
                }
                j = v88 & ((1LL << v84) - 1);
              }
            }
            if ( v82 + (unsigned int)v41 <= a2 )
            {
              if ( v82 )
              {
                memset_0((void *)(v9 + (unsigned int)v41 + 24LL), 0, v82);
                LODWORD(v41) = v82 + v41;
              }
              v40 = v103;
              goto LABEL_41;
            }
          }
        }
        return 3221226050LL;
      }
      if ( v51 >> 4 == 30 )
      {
        break;
      }
      if ( v51 >> 4 == 31 )
      {
        if ( (unsigned int)v41 < 0x10 )
        {
          return 3221226050LL;
        }
        v74 = *(unsigned __int8 *)((unsigned int)(v41 - 16) + v9 + 24);
        *(_BYTE *)((unsigned int)v41 + v9 + 24) = v74;
        if ( !(_BYTE)v74 )
        {
          return 3221226050LL;
        }
        v102 = v74;
LABEL_104:
        v40 = v103;
        LODWORD(v41) = v41 + 1;
      }
      else
      {
        if ( v51 >> 4 == 32 )
        {
          if ( (unsigned int)v41 < 0x10 )
          {
            return 3221226050LL;
          }
          v73 = *(_BYTE *)((unsigned int)(v41 - 16) + v9 + 24) + 1;
          *(_BYTE *)((unsigned int)v41 + v9 + 24) = v73;
          if ( (unsigned __int8)(v73 - 1) > 0x1Au )
          {
            return 3221226050LL;
          }
          v70 = v103;
          v102 = v73;
          v71 = v73;
          if ( v73 < v42 )
          {
            v42 = v73;
          }
          LODWORD(v41) = v41 + 1;
          v72 = v73 <= v103;
        }
        else
        {
          if ( v68 > 0x1B )
          {
            return 3221226050LL;
          }
          *(_BYTE *)((unsigned int)v41 + v9 + 24) = v68;
          v69 = v51 >> 4;
          if ( v51 < 0x10u )
          {
            v69 = v102;
          }
          v102 = v69;
          if ( (_BYTE)v68 && (unsigned __int8)v68 < v42 )
          {
            v42 = (unsigned __int8)v68;
          }
          v70 = v103;
          LODWORD(v41) = v41 + 1;
          v71 = (unsigned __int8)v68;
          v72 = (unsigned __int8)v68 <= v103;
        }
        if ( v72 )
        {
          v71 = v70;
        }
        v40 = v71;
        v103 = v71;
      }
    }
    *(_BYTE *)((unsigned int)v41 + v9 + 24) = v102;
    goto LABEL_104;
  }
  _BitScanReverse(&v42, v10);
  v40 = v42 + 1;
  v89 = 0LL;
  v90 = (1 << (v42 + 1)) - v10;
  if ( v90 )
  {
    LOBYTE(v17) = v42;
    memset_0((void *)(v9 + 24), v17, v90);
    v89 = v90;
  }
  if ( (unsigned int)v89 < v10 )
  {
    memset_0((void *)(v9 + v89 + 24), v42 + 1, v10 - (unsigned int)v89);
  }
  v91 = (unsigned __int16 *)(v9 + 728);
  v92 = v9 + 37464;
LABEL_138:
  v93 = Xp10SortHuffmanSymbols(v16, (__int64)v91, v10, v42, v40);
  if ( !v93 )
  {
    return 3221226050LL;
  }
  v94 = Xp10BuildHuffmanDecodeTable(v16, a6, v91, v93, 0xCu, 6, v92, v95, a6);
  *a8 = v94;
  return 0LL;
}
