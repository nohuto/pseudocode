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
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v12; // rax
  ULONG_PTR v13; // r15
  unsigned int v14; // r8d
  ULONG_PTR v15; // rbx
  unsigned int v16; // r14d
  signed int i; // ecx
  unsigned int v18; // edx
  __int64 v19; // r13
  unsigned int *v20; // rdi
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+20h] [rbp-68h] BYREF
  __int64 v26; // [rsp+28h] [rbp-60h]
  ULONG_PTR ContainingPageTable; // [rsp+30h] [rbp-58h]
  _OWORD v28[5]; // [rsp+38h] [rbp-50h]

  v26 = a1;
  v3 = a3;
  v28[0] = 0LL;
  ContainingPageTable = MiGetContainingPageTable(a2);
  v5 = 48 * a3 - 0x220000000000LL;
  v6 = v5;
  v7 = a3 + 16;
  MiPageToNode(a3);
  v8 = -1LL;
  LODWORD(v9) = 1;
  while ( 1 )
  {
    v10 = v5;
    if ( v3 >= v7 )
    {
      break;
    }
    if ( v3 == a3 )
    {
      v25.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v25);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      LOWORD(v9) = 1;
    }
    else if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      goto LABEL_7;
    }
    if ( (*(_BYTE *)(v5 + 34) & 7) != 6 )
    {
      MiBadShareCount(v5);
    }
    v8 = v3;
    if ( (unsigned __int16)*(_DWORD *)(v5 + 32) != (_WORD)v9
      || ((*(_DWORD *)(v5 + 32) >> 30) & (unsigned __int8)v9) != 0
      || MiIsPageOnBadList(v5) )
    {
      goto LABEL_7;
    }
    v3 += v9;
    v12 = (*(_DWORD *)(v5 + 32) >> 22) & 3;
    *((_DWORD *)v28 + v12) += v9;
    v5 += 48LL;
  }
  if ( v3 != v7 )
  {
LABEL_7:
    if ( v8 != -1 )
    {
      v24 = 48 * v8 - 0x220000000000LL;
      if ( 48 * v8 != 48 * a3 )
      {
        do
        {
          _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v24 -= 48LL;
        }
        while ( v24 != v6 );
      }
      _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    return 0LL;
  }
  v13 = v5;
  v14 = 0;
  v15 = v5 - 768;
  v16 = v9;
  for ( i = 0; (unsigned int)i < 4; i += v9 )
  {
    v18 = *((_DWORD *)v28 + i);
    if ( v18 && i != 3 && v14 < v18 )
    {
      v14 = *((_DWORD *)v28 + i);
      v16 = i;
    }
  }
  v19 = v26;
  v20 = (unsigned int *)(v10 - 736);
  while ( 1 )
  {
    *v20 = *v20 & 0xFFFF0000 | 2;
    if ( ((*(_QWORD *)(v15 + 40) >> 60) & 7) == 3 )
    {
      MiClearPfnImageVerified(v15, 12);
      LOBYTE(v9) = 1;
    }
    v21 = *(_QWORD *)(v15 + 16);
    if ( (v21 & 0x400) == 0 )
    {
      v26 = *(_QWORD *)(v15 + 16);
      if ( ((unsigned __int8)(v21 >> 3) & (unsigned __int8)v9) != 0
        || ((unsigned __int8)(v21 >> 2) & (unsigned __int8)v9) != 0 )
      {
        if ( v21 )
        {
          MiReleasePageFileInfo(v19, v21, v9);
        }
      }
    }
    *(_QWORD *)(v15 + 16) = 0LL;
    if ( ((*v20 >> 22) & 3) != v16 )
    {
      MiChangePageAttribute(v15, v16, 1);
    }
    if ( (*(_BYTE *)(v15 + 35) & 0x10) != 0 )
    {
      *v20 &= ~0x10000000u;
    }
    MiClearPfnReuseFields(v15);
    MiConvertLockedSmallPageToLarge(v22, 48 * a3 - 0x220000000000LL, 2, 0);
    if ( v15 != v6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v15 += 48LL;
    v20 += 12;
    if ( v15 >= v13 )
    {
      break;
    }
    LOBYTE(v9) = 1;
  }
  *(_QWORD *)(v6 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(v6 + 32) &= 0xFFFF0000;
  MiInsertPageInFreeOrZeroedList(a3, 2);
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v23 = 48 * ContainingPageTable - 0x220000000000LL;
  v25.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v25);
    }
    while ( *(__int64 *)(v23 + 24) < 0 );
  }
  *(_QWORD *)(v23 + 24) = (*(_QWORD *)(v23 + 24) - 16LL) ^ (*(_QWORD *)(v23 + 24) ^ (*(_QWORD *)(v23 + 24) - 16LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 1LL;
}
