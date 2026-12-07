/*
 * XREFs of MiGetNextNonGapPfnPage
 * Callers:
 *     MiFreedUnusedPfnPagesDpc
 *     MiGetFileOnlyRanges
 * Callees:
 *     MiGetLeafVa
 *     MiGetNextPageTable
 *     MiSystemVaTypeToVm
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiGetNextNonGapPfnPage(unsigned __int64 *a1, unsigned __int64 *a2, char a3, int a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r12
  int v8; // r13d
  struct _LIST_ENTRY **v9; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  unsigned __int64 j; // rdi
  unsigned __int64 NextPageTable; // rax
  __int64 v14; // r14
  unsigned __int64 v15; // rcx
  int v16; // r8d
  unsigned __int64 i; // rcx
  unsigned __int64 LeafVa; // rax
  __int64 v19; // r10
  unsigned __int64 v20; // r10
  __int64 v21; // rdi
  int v23; // [rsp+30h] [rbp-48h] BYREF
  struct _LIST_ENTRY **v24; // [rsp+38h] [rbp-40h]

  v4 = *a1;
  v23 = 0;
  if ( !v4 )
  {
    v4 = (((unsigned __int64)MmPfnDatabase >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v5 = *a2;
  if ( *a2 )
  {
    v6 = v4 + 8 * (v5 >> 12) - 8;
    v7 = (__int64)((v4 + 8 * (v5 >> 12)) << 25) >> 16;
  }
  else
  {
    v7 = 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL;
    v6 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( ((v7 >> 9) & 0xFF8) == 0 )
    {
      v6 = (((unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL;
    }
  }
  v8 = a4 != 0 ? 7 : 3;
  v9 = MiSystemVaTypeToVm(3);
  v10 = 0LL;
  v24 = v9;
  v11 = 0LL;
  j = 0LL;
LABEL_8:
  if ( v4 <= v6 )
  {
    if ( v10 )
    {
      MiUnlockPageTableInternal((__int64)v9, v10);
      v10 = 0LL;
    }
    NextPageTable = MiGetNextPageTable(v4, v6, a3, v8, &v23);
    v4 = NextPageTable;
    if ( !NextPageTable )
    {
      goto LABEL_42;
    }
    if ( !a4 )
    {
      v10 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    if ( v23 )
    {
      v16 = 0;
      v11 = NextPageTable;
      for ( i = NextPageTable; v16 < v23; ++v16 )
      {
        if ( v10 )
        {
          v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        i = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      MiGetLeafVa(i + 8);
      LeafVa = MiGetLeafVa(v4);
      v20 = v19 - LeafVa;
      v9 = v24;
      v21 = (__int64)(v6 - v4) >> 3;
      if ( v20 >> 12 <= v21 + 1 )
      {
        j = v20;
      }
      else
      {
        j = (v21 << 12) + 4096;
      }
    }
    else
    {
      while ( (*(_QWORD *)NextPageTable & 1) == 0
           || qword_140E363C0[0] != (PVOID)qword_140E363D8
           && (PVOID)((*(_QWORD *)NextPageTable >> 12) & 0xFFFFFFFFFFLL) == qword_140E363C0[0] )
      {
        NextPageTable += 8LL;
        if ( NextPageTable > v6 || (NextPageTable & 0xFFF) == 0 )
        {
          v4 = NextPageTable;
          v9 = v24;
          goto LABEL_8;
        }
      }
      v11 = NextPageTable;
      for ( j = 4096LL; ; j += 4096LL )
      {
        NextPageTable += 8LL;
        if ( NextPageTable > v6
          || (NextPageTable & 0xFFF) == 0
          || (*(_QWORD *)NextPageTable & 1) == 0
          || qword_140E363C0[0] != (PVOID)qword_140E363D8
          && (PVOID)((*(_QWORD *)NextPageTable >> 12) & 0xFFFFFFFFFFLL) == qword_140E363C0[0] )
        {
          break;
        }
      }
      v9 = v24;
    }
  }
  if ( v10 )
  {
    MiUnlockPageTableInternal((__int64)v9, v10);
  }
  if ( !v11 )
  {
LABEL_42:
    v14 = 0LL;
    v15 = 0LL;
    goto LABEL_43;
  }
  v4 = v11 + 8 * (j >> 12);
  v14 = (__int64)(v11 << 25) >> 16;
  v15 = v7 - v14;
  if ( j + v14 <= v7 )
  {
    v15 = j;
  }
LABEL_43:
  *a2 = v15;
  *a1 = v4;
  return v14;
}
