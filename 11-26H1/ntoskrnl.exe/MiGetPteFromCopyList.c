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
  struct _LIST_ENTRY **v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // r11
  struct _LIST_ENTRY **v14; // rdx
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  __int64 v18; // rdi
  unsigned int v19; // edx
  unsigned int v20; // r9d
  __int64 v21; // r10
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r11
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r15
  unsigned __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // r8
  int j; // [rsp+20h] [rbp-E0h]
  struct _LIST_ENTRY **v46; // [rsp+30h] [rbp-D0h] BYREF
  int v47; // [rsp+38h] [rbp-C8h]
  int v48; // [rsp+3Ch] [rbp-C4h]
  int v49; // [rsp+40h] [rbp-C0h]
  int v50; // [rsp+44h] [rbp-BCh]
  bool v51; // [rsp+48h] [rbp-B8h]
  __int16 v52; // [rsp+49h] [rbp-B7h]
  unsigned int v53; // [rsp+4Ch] [rbp-B4h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  _QWORD Base[21]; // [rsp+58h] [rbp-A8h] BYREF

  memset_0(&v46, 0, 0xC8uLL);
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
    if ( i >= 0xFFFF800000000000uLL && (i > qword_140E2E210 || i < qword_140E2E200) )
    {
      v11 = MiSystemVaTypeToVm(
              (unsigned __int8)byte_140E37E30[((i >> 39) & 0x1FF) - 256],
              0LL,
              0xFFFFF68000000000uLL,
              0xFFFFF6FFFFFFFFFFuLL);
    }
    else
    {
      v11 = MiSystemVaTypeToVm(1, 0LL, 0xFFFFF68000000000uLL, 0xFFFFF6FFFFFFFFFFuLL);
    }
    v48 = 20;
    v49 = 8;
    v14 = (struct _LIST_ENTRY **)&unk_140E37580;
    if ( v11 )
    {
      v14 = v11;
    }
    v50 = 1;
    v46 = v14;
    v51 = ((_DWORD)v14[23] & 0x40) != 0;
    if ( ((_DWORD)v14[23] & 0xF) != 0 || v14 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v15 = *((_DWORD *)v14 + 46);
      v16 = v13;
      v17 = v49;
      if ( (v15 & 0xF) == 0 )
      {
        v16 = 1;
      }
    }
    else
    {
      v16 = v13;
      v17 = v49 | 9;
    }
    v18 = *a1;
    v19 = v17 & 0xFFFFFFDB;
    v47 = v16;
    v20 = v13;
    v52 = v13;
    v21 = v13;
    v53 = v13;
    v54 = v13;
    v49 = v19;
    Base[0] = v13;
    if ( v16 != 1 && v9 >= v12 && v9 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v19 |= 4u;
      v49 = v19;
    }
    for ( j = v13; ; j = 1 )
    {
LABEL_15:
      if ( v20 )
      {
        if ( (v19 & 2) == 0 )
        {
          v22 = v20 - 1;
          v23 = Base[v22];
          v24 = v22;
          if ( (v23 & 0xC00) == 0 )
          {
            v25 = Base[v22] & 0x3FFLL;
            if ( (v23 & 0xFFFFFFFFFFFFF000uLL) + ((unsigned __int64)(unsigned int)v25 << 12) + 4096 == v9
              && v25 + v18 <= 0x3FF
              && v25 + v18 > v25 )
            {
              v29 = Base[v22];
LABEL_91:
              v54 = v18 + v21;
              Base[v24] = (v29 + v18) ^ (v29 ^ (v29 + v18)) & 0xFFFFFFFFFFFFFC00uLL;
              goto LABEL_36;
            }
          }
        }
        if ( (v19 & 2) == 0 )
        {
          v26 = Base[v20 - 1];
          v24 = v20 - 1;
          if ( (v26 & 0xC00) == 0 && (v26 & 0xFFFFFFFFFFFFF000uLL) == (v18 << 12) + v9 )
          {
            v44 = Base[v20 - 1] & 0x3FFLL;
            if ( v44 + v18 <= 0x3FF && v44 + v18 > v44 )
            {
              v29 = Base[v24] - (v18 << 12);
              goto LABEL_91;
            }
          }
        }
      }
      if ( v20 != v48 )
      {
        break;
      }
      if ( j )
      {
        if ( !(_BYTE)v52 )
        {
          LOBYTE(v52) = 1;
        }
        goto LABEL_36;
      }
      if ( (_BYTE)v52 )
      {
        goto LABEL_36;
      }
      qsort(Base, v20, 8uLL, MiTbFlushSort);
      MiCompressTbFlushList((__int64)&v46);
      v21 = v54;
      v20 = v53;
      LOBYTE(v19) = v49;
    }
    while ( v18 )
    {
      v27 = 1024LL;
      if ( (unsigned __int64)(v18 - 1) <= 0x3FF )
      {
        v27 = v18;
      }
      v28 = v9 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v27 - 1) & 0x3FF;
      v9 += v27 << 12;
      Base[v20] = v28;
      v20 = v53 + 1;
      v21 = v27 + v54;
      ++v53;
      v54 += v27;
      v18 -= v27;
      if ( v18 && v20 == v48 )
      {
        LOBYTE(v19) = v49;
        j = 0;
        goto LABEL_15;
      }
    }
LABEL_36:
    MiFlushTbList((__int64)&v46);
    v6 = 0;
  }
  v30 = *((_QWORD *)a1 + 2) + 8LL * v6;
  *a1 = v6 + v8;
  v31 = 48 * a2 - 0x220000000000LL;
  if ( (*(_DWORD *)(v31 + 32) & 0xC00000) != 0 )
  {
    v32 = 4LL;
    if ( (*(_DWORD *)(v31 + 32) & 0xC00000) == 0x800000 )
    {
      v32 = 28LL;
    }
  }
  else
  {
    v32 = 12LL;
  }
  v33 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v32] & 0xFFF0000000000E7FuLL;
  if ( v30 < 0xFFFFF68000000000uLL || v30 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v34 = v33 | 0x121;
  }
  else
  {
    v40 = v33 | 0x21;
    if ( v30 >= 0xFFFFF6FB40000000uLL && v30 <= 0xFFFFF6FB7FFFFFFFuLL )
    {
      v40 = v33 | 0x8000000000000021uLL;
      if ( v30 != 0xFFFFF6FB7DBEDF68uLL )
      {
        v40 = ((a2 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[v32] & 0x7FF0000000000E5ELL | 0x21;
      }
      if ( (unsigned int)MiUserPdeOrAbove(v30) )
      {
        v40 |= 4uLL;
      }
    }
    v41 = (__int64)(v30 << 25) >> 16;
    if ( v41 > 0xFFFF7FFFFFFFFFFFuLL )
    {
      if ( v41 >= 0xFFFFF68000000000uLL && v41 <= 0xFFFFF6FFFFFFFFFFuLL
        || v41 < qword_140E2E200
        || v41 > qword_140E2E210 )
      {
        v34 = v40;
      }
      else
      {
        v34 = v40;
      }
    }
    else
    {
      v34 = v40 | 4;
      if ( v41 >= 0x7FFFFFFF0000LL )
      {
        v34 = v40;
      }
    }
  }
  *(_QWORD *)v30 = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ ((v34 | 0x42) ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( a3 != -1 )
  {
    v35 = 48 * a3 - 0x220000000000LL;
    if ( (*(_DWORD *)(v35 + 32) & 0xC00000) != 0 )
    {
      if ( (*(_DWORD *)(v35 + 32) & 0xC00000) == 0x800000 )
      {
        v7 = 25LL;
      }
    }
    else
    {
      v7 = 9LL;
    }
    v36 = (a3 & 0xFFFFFFFFFFLL) << 12;
    v37 = v36 | MmProtectToPteMask[v7] & 0xFFF0000000000E7FuLL;
    if ( v30 < 0xFFFFF68000000000uLL || v30 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v38 = v37 | 0x121;
    }
    else
    {
      v42 = v37 | 0x21;
      if ( v30 >= 0xFFFFF6FB40000000uLL && v30 <= 0xFFFFF6FB7FFFFFFFuLL )
      {
        v42 = v37 | 0x8000000000000021uLL;
        if ( v30 != 0xFFFFF6FB7DBEDF68uLL )
        {
          v42 = v36 & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[v7] & 0x7FF0000000000E5ELL | 0x21;
        }
        if ( (unsigned int)MiUserPdeOrAbove(v30) )
        {
          v42 |= 4uLL;
        }
      }
      v43 = (__int64)(v30 << 25) >> 16;
      if ( v43 > 0xFFFF7FFFFFFFFFFFuLL )
      {
        v38 = v42;
      }
      else
      {
        v38 = v42 | 4;
        if ( v43 >= 0x7FFFFFFF0000LL )
        {
          v38 = v42;
        }
      }
    }
    *(_QWORD *)(v30 + 8) = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v38 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  }
  return v30;
}
