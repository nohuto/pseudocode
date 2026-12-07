/*
 * XREFs of MiDeleteClusterPage
 * Callers:
 *     MiDecommitFreePagesTail
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiChangePageAttribute
 *     MiClearPfnImageVerified
 *     MiClearPfnReuseFields
 *     MiConvertLockedSmallPageToLarge
 *     MiGetContainingPageTable
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPageOnBadList
 *     MiPageToNode
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiDeleteClusterPage(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbp
  ULONG_PTR v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v13; // rax
  ULONG_PTR v14; // r15
  unsigned int v15; // r8d
  ULONG_PTR v16; // rbx
  unsigned int v17; // r14d
  signed int i; // ecx
  unsigned int v19; // edx
  __int64 v20; // r13
  unsigned int *v21; // rdi
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rdx
  unsigned int v26; // [rsp+20h] [rbp-68h] BYREF
  __int64 v27; // [rsp+28h] [rbp-60h]
  ULONG_PTR ContainingPageTable; // [rsp+30h] [rbp-58h]
  _OWORD v29[5]; // [rsp+38h] [rbp-50h]

  v27 = a1;
  v3 = a3;
  v29[0] = 0LL;
  ContainingPageTable = MiGetContainingPageTable(a2);
  v5 = 48 * a3 - 0x220000000000LL;
  v6 = v5;
  v7 = a3 + 16;
  MiPageToNode(a3);
  v9 = -1LL;
  LODWORD(v10) = 1;
  while ( 1 )
  {
    v11 = v5;
    if ( v3 >= v7 )
    {
      break;
    }
    if ( v3 == a3 )
    {
      v26 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v26);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      LOWORD(v10) = 1;
    }
    else if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      goto LABEL_7;
    }
    if ( (*(_BYTE *)(v5 + 34) & 7) != 6 )
    {
      MiBadShareCount(v5);
    }
    v9 = v3;
    if ( (unsigned __int16)*(_DWORD *)(v5 + 32) != (_WORD)v10
      || ((*(_DWORD *)(v5 + 32) >> 30) & (unsigned __int8)v10) != 0
      || MiIsPageOnBadList(v5, v8, v3, v11) )
    {
      goto LABEL_7;
    }
    v3 += v10;
    v13 = (*(_DWORD *)(v5 + 32) >> 22) & 3;
    *((_DWORD *)v29 + v13) += v10;
    v5 += 48LL;
  }
  if ( v3 != v7 )
  {
LABEL_7:
    if ( v9 != -1 )
    {
      v25 = 48 * v9 - 0x220000000000LL;
      if ( 48 * v9 != 48 * a3 )
      {
        do
        {
          _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v25 -= 48LL;
        }
        while ( v25 != v6 );
      }
      _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    return 0LL;
  }
  v14 = v5;
  v15 = 0;
  v16 = v5 - 768;
  v17 = v10;
  for ( i = 0; (unsigned int)i < 4; i += v10 )
  {
    v19 = *((_DWORD *)v29 + i);
    if ( v19 && i != 3 && v15 < v19 )
    {
      v15 = *((_DWORD *)v29 + i);
      v17 = i;
    }
  }
  v20 = v27;
  v21 = (unsigned int *)(v11 - 736);
  while ( 1 )
  {
    *v21 = *v21 & 0xFFFF0000 | 2;
    if ( ((*(_QWORD *)(v16 + 40) >> 60) & 7) == 3 )
    {
      MiClearPfnImageVerified(v16, 12);
      LOBYTE(v10) = 1;
    }
    v22 = *(_QWORD *)(v16 + 16);
    if ( (v22 & 0x400) == 0 )
    {
      v27 = *(_QWORD *)(v16 + 16);
      if ( ((unsigned __int8)(v22 >> 3) & (unsigned __int8)v10) != 0
        || ((unsigned __int8)(v22 >> 2) & (unsigned __int8)v10) != 0 )
      {
        if ( v22 )
        {
          MiReleasePageFileInfo(v20, v22, v10);
        }
      }
    }
    *(_QWORD *)(v16 + 16) = 0LL;
    if ( ((*v21 >> 22) & 3) != v17 )
    {
      MiChangePageAttribute(v16, v17, 1);
    }
    if ( (*(_BYTE *)(v16 + 35) & 0x10) != 0 )
    {
      *v21 &= ~0x10000000u;
    }
    MiClearPfnReuseFields(v16);
    MiConvertLockedSmallPageToLarge(v23, 48 * a3 - 0x220000000000LL, 2, 0);
    if ( v16 != v6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v16 += 48LL;
    v21 += 12;
    if ( v16 >= v14 )
    {
      break;
    }
    LOBYTE(v10) = 1;
  }
  *(_QWORD *)(v6 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(v6 + 32) &= 0xFFFF0000;
  MiInsertPageInFreeOrZeroedList(a3, 2LL);
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v24 = 48 * ContainingPageTable - 0x220000000000LL;
  v26 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v26);
    }
    while ( *(__int64 *)(v24 + 24) < 0 );
  }
  *(_QWORD *)(v24 + 24) = (*(_QWORD *)(v24 + 24) - 16LL) ^ (*(_QWORD *)(v24 + 24) ^ (*(_QWORD *)(v24 + 24) - 16LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 1LL;
}
