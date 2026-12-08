/*
 * XREFs of MiGetPteFromCopyList
 * Callers:
 *     MiCopyFilePage
 *     MiCopyPage
 *     MiCopyPagesIntoEnclave
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCompressTbFlushList
 *     MiFlushTbList
 *     MiSystemVaTypeToVm
 *     MiUserPdeOrAbove
 *     qsort
 */

unsigned __int64 __fastcall MiGetPteFromCopyList(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edx
  __int64 v7; // r13
  int v8; // r14d
  unsigned __int64 v9; // rbx
  unsigned __int64 i; // rax
  int v11; // ecx
  struct _LIST_ENTRY **v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // r11
  struct _LIST_ENTRY **v15; // rdx
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  __int64 v19; // rdi
  unsigned int v20; // edx
  unsigned int v21; // r9d
  __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r11
  unsigned __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r15
  unsigned __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // r8
  int j; // [rsp+20h] [rbp-E0h]
  struct _LIST_ENTRY **v47; // [rsp+30h] [rbp-D0h] BYREF
  int v48; // [rsp+38h] [rbp-C8h]
  int v49; // [rsp+3Ch] [rbp-C4h]
  int v50; // [rsp+40h] [rbp-C0h]
  int v51; // [rsp+44h] [rbp-BCh]
  bool v52; // [rsp+48h] [rbp-B8h]
  __int16 v53; // [rsp+49h] [rbp-B7h]
  unsigned int v54; // [rsp+4Ch] [rbp-B4h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  _QWORD Base[21]; // [rsp+58h] [rbp-A8h] BYREF

  memset_0(&v47, 0, 0xC8uLL);
  v6 = *a1;
  v7 = 1LL;
  v8 = (a3 != -1) + 1;
  if ( *a1 + v8 > a1[1] )
  {
    v9 = (__int64)(*((_QWORD *)a1 + 2) << 25) >> 16;
    for ( i = v9; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
    {
      if ( i > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
    }
    if ( i >= 0xFFFF800000000000uLL )
    {
      if ( i > qword_140E2E210 || i < qword_140E2E200 )
      {
        v11 = (unsigned __int8)byte_140E37E30[((i >> 39) & 0x1FF) - 256];
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = 1;
    }
    v12 = MiSystemVaTypeToVm(v11);
    v49 = 20;
    v50 = 8;
    v15 = (struct _LIST_ENTRY **)&unk_140E37580;
    if ( v12 )
    {
      v15 = v12;
    }
    v51 = 1;
    v47 = v15;
    v52 = ((_DWORD)v15[23] & 0x40) != 0;
    if ( ((_DWORD)v15[23] & 0xF) != 0 || v15 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v16 = *((_DWORD *)v15 + 46);
      v17 = v14;
      v18 = v50;
      if ( (v16 & 0xF) == 0 )
      {
        v17 = 1;
      }
    }
    else
    {
      v17 = v14;
      v18 = v50 | 9;
    }
    v19 = *a1;
    v20 = v18 & 0xFFFFFFDB;
    v48 = v17;
    v21 = v14;
    v53 = v14;
    v22 = v14;
    v54 = v14;
    v55 = v14;
    v50 = v20;
    Base[0] = v14;
    if ( v17 != 1 && v9 >= v13 && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v20 |= 4u;
      v50 = v20;
    }
    for ( j = v14; ; j = 1 )
    {
LABEL_15:
      if ( v21 )
      {
        if ( (v20 & 2) == 0 )
        {
          v23 = v21 - 1;
          v24 = Base[v23];
          v25 = v23;
          if ( (v24 & 0xC00) == 0 )
          {
            v26 = Base[v23] & 0x3FFLL;
            if ( (v24 & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)(unsigned int)v26 << 12) + 4096 == v9
              && v26 + v19 <= 0x3FF
              && v26 + v19 > v26 )
            {
              v30 = Base[v23];
LABEL_91:
              v55 = v19 + v22;
              Base[v25] = (v30 + v19) ^ (v30 ^ (v30 + v19)) & 0xFFFFFFFFFFFFFC00uLL;
              goto LABEL_36;
            }
          }
        }
        if ( (v20 & 2) == 0 )
        {
          v27 = Base[v21 - 1];
          v25 = v21 - 1;
          if ( (v27 & 0xC00) == 0 && (v27 & 0xFFFFFFFFFFFFF000uLL) == (v19 << 12) + v9 )
          {
            v45 = Base[v21 - 1] & 0x3FFLL;
            if ( v45 + v19 <= 0x3FF && v45 + v19 > v45 )
            {
              v30 = Base[v25] - (v19 << 12);
              goto LABEL_91;
            }
          }
        }
      }
      if ( v21 != v49 )
      {
        break;
      }
      if ( j )
      {
        if ( !(_BYTE)v53 )
        {
          LOBYTE(v53) = 1;
        }
        goto LABEL_36;
      }
      if ( (_BYTE)v53 )
      {
        goto LABEL_36;
      }
      qsort(Base, v21, 8uLL, MiTbFlushSort);
      MiCompressTbFlushList((__int64)&v47);
      v22 = v55;
      v21 = v54;
      LOBYTE(v20) = v50;
    }
    while ( v19 )
    {
      v28 = 1024LL;
      if ( (unsigned __int64)(v19 - 1) <= 0x3FF )
      {
        v28 = v19;
      }
      v29 = v9 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v28 - 1) & 0x3FF;
      v9 += v28 << 12;
      Base[v21] = v29;
      v21 = v54 + 1;
      v22 = v28 + v55;
      ++v54;
      v55 += v28;
      v19 -= v28;
      if ( v19 && v21 == v49 )
      {
        LOBYTE(v20) = v50;
        j = 0;
        goto LABEL_15;
      }
    }
LABEL_36:
    MiFlushTbList((__int64)&v47);
    v6 = 0;
  }
  v31 = *((_QWORD *)a1 + 2) + 8LL * v6;
  *a1 = v6 + v8;
  v32 = 48 * a2 - 0x220000000000LL;
  if ( (*(_DWORD *)(v32 + 32) & 0xC00000) != 0 )
  {
    v33 = 4LL;
    if ( (*(_DWORD *)(v32 + 32) & 0xC00000) == 0x800000 )
    {
      v33 = 28LL;
    }
  }
  else
  {
    v33 = 12LL;
  }
  v34 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v33] & 0xFFF0000000000E7FuLL;
  if ( v31 < 0xFFFFF68000000000uLL || v31 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v35 = v34 | 0x121;
  }
  else
  {
    v41 = v34 | 0x21;
    if ( v31 >= 0xFFFFF6FB40000000uLL && v31 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v41 = v34 | 0x8000000000000021uLL;
      if ( v31 != 0xFFFFF6FB7DBEDF68uLL )
      {
        v41 = ((a2 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[v33] & 0x7FF0000000000E5ELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(v31) )
      {
        v41 |= 4uLL;
      }
    }
    v42 = (__int64)(v31 << 25) >> 16;
    if ( v42 > 0xFFFF7FFFFFFFFFFFuLL )
    {
      if ( v42 >= 0xFFFFF68000000000uLL && v42 <= 0xFFFFF6FFFFFFFFFFuLL
        || v42 < qword_140E2E200
        || v42 > qword_140E2E210 )
      {
        v35 = v41;
      }
      else
      {
        v35 = v41;
      }
    }
    else
    {
      v35 = v41 | 4;
      if ( v42 >= 0x7FFFFFFF0000LL )
      {
        v35 = v41;
      }
    }
  }
  *(_QWORD *)v31 = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ ((v35 | 0x42) ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( a3 != -1 )
  {
    v36 = 48 * a3 - 0x220000000000LL;
    if ( (*(_DWORD *)(v36 + 32) & 0xC00000) != 0 )
    {
      if ( (*(_DWORD *)(v36 + 32) & 0xC00000) == 0x800000 )
      {
        v7 = 25LL;
      }
    }
    else
    {
      v7 = 9LL;
    }
    v37 = (a3 & 0xFFFFFFFFFFLL) << 12;
    v38 = v37 | MmProtectToPteMask[v7] & 0xFFF0000000000E7FuLL;
    if ( v31 < 0xFFFFF68000000000uLL || v31 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v39 = v38 | 0x121;
    }
    else
    {
      v43 = v38 | 0x21;
      if ( v31 >= 0xFFFFF6FB40000000uLL && v31 <= 0xFFFFF6FB7FFFFFFFuLL )
      {
        v43 = v38 | 0x8000000000000021uLL;
        if ( v31 != 0xFFFFF6FB7DBEDF68uLL )
        {
          v43 = v37 & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[v7] & 0x7FF0000000000E5ELL | 0x21;
        }
        if ( (unsigned int)MiUserPdeOrAbove(v31) )
        {
          v43 |= 4uLL;
        }
      }
      v44 = (__int64)(v31 << 25) >> 16;
      if ( v44 > 0xFFFF7FFFFFFFFFFFuLL )
      {
        v39 = v43;
      }
      else
      {
        v39 = v43 | 4;
        if ( v44 >= 0x7FFFFFFF0000LL )
        {
          v39 = v43;
        }
      }
    }
    *(_QWORD *)(v31 + 8) = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v39 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  }
  return v31;
}
