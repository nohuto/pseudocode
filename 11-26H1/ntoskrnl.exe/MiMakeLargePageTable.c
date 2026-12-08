/*
 * XREFs of MiMakeLargePageTable
 * Callers:
 *     MiCreateSystemPageTable
 * Callees:
 *     KeYieldProcessorEx
 *     MiDemotePfnListChain
 *     MiGetContainingPageTable
 *     MiGetLeafVa
 *     MiIncreaseUsedPtes
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiSetPfnContainingFrame
 *     MiSimpleUnlinkPageEx
 *     MiTransformValidPteInPlace
 */

__int64 __fastcall MiMakeLargePageTable(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rdi
  unsigned __int64 LeafVa; // rax
  int v10; // r10d
  __int64 v11; // r11
  unsigned __int64 v12; // r15
  __int64 *v13; // r14
  __int64 v14; // rbx
  volatile __int64 *v15; // rdi
  __int64 v16; // rbp
  __int64 v17; // rcx
  unsigned int v18; // ebp
  __int64 v19; // r14
  __int64 i; // r15
  ULONG_PTR ValidPte; // rax
  volatile __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 result; // rax
  ULONG_PTR ContainingPageTable; // [rsp+30h] [rbp-48h]
  __int64 *v29; // [rsp+38h] [rbp-40h]
  _KSCHEDULING_GROUP_POLICY v30; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v31; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 184);
  if ( (*(_DWORD *)(v3 + 128) & 0x80u) == 0 )
  {
    return 0LL;
  }
  if ( a3 == 2 )
  {
    v6 = 0x40000000LL;
    v31 = MiPtesToSupportLargePageSizes;
    v7 = 0LL;
    v29 = MiPageSizes;
    v8 = 0x3FFFFFFFLL;
  }
  else
  {
    if ( a3 != 1 )
    {
      return 0LL;
    }
    v6 = 0x200000LL;
    v31 = qword_14003DFA0;
    v7 = 24LL;
    v29 = qword_140014A60;
    v8 = 0x1FFFFFLL;
  }
  LeafVa = MiGetLeafVa(a2);
  v12 = LeafVa;
  if ( (v8 & LeafVa) != 0 )
  {
    return 0LL;
  }
  if ( v6 + LeafVa - 1 > *(_QWORD *)(v11 + 48) )
  {
    return 0LL;
  }
  v13 = (__int64 *)(v3 + v7);
  v14 = *v13;
  if ( *v13 == 0x3FFFFFFFFFLL )
  {
    if ( !v10 )
    {
      return 0LL;
    }
    MiDemotePfnListChain(v3, v10);
    v14 = *v13;
    if ( *v13 == 0x3FFFFFFFFFLL )
    {
      return 0LL;
    }
  }
  v15 = (volatile __int64 *)a2;
  MiSimpleUnlinkPageEx((__int64)v13, v14);
  v16 = 48 * v14 - 0x220000000000LL;
  ContainingPageTable = MiGetContainingPageTable(a2);
  v30.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v30);
    }
    while ( *(__int64 *)(v16 + 24) < 0 );
  }
  *(_QWORD *)(((48 * v14) | 8) - 0x220000000000LL) = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(v16 + 16) = MiMakeDemandZeroPte(4);
  *(_QWORD *)(v16 + 24) = *(_QWORD *)(v16 + 24) & 0xC000000000000000uLL | 1;
  *(_DWORD *)(v16 + 32) = *(_DWORD *)(v16 + 32) & 0xFFF8FFFF | 0x60000;
  MiSetPfnContainingFrame(48 * v14 - 0x220000000000LL, ContainingPageTable);
  _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v18 = 0;
  v19 = 0LL;
  for ( i = *v31; i; --i )
  {
    ValidPte = MiMakeValidPte((unsigned __int64)v15, v14, -2080374780);
    v22 = *v15;
    if ( (*v15 & 1) != 0 )
    {
      MiTransformValidPteInPlace(v15, (unsigned __int64)v15, ValidPte, 96, a3);
    }
    else
    {
      *v15 = ValidPte;
      v23 = v18 + 1;
      if ( v22 )
      {
        v23 = v18;
      }
      v17 = v22 & 0xC00;
      v18 = v23;
      v24 = v19 + 1;
      if ( v17 == 2048 )
      {
        v24 = v19;
      }
      v19 = v24;
    }
    ++v14;
    ++v15;
  }
  if ( v19 | v18 )
  {
    v25 = 48 * ContainingPageTable - 0x220000000000LL;
    v30.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v30);
      }
      while ( *(__int64 *)(v25 + 24) < 0 );
    }
    if ( v19 )
    {
      v26 = *(_QWORD *)(v25 + 24);
      v17 = v26 + v19;
      *(_QWORD *)(v25 + 24) = (v26 + v19) ^ (v26 ^ (v26 + v19)) & 0xC000000000000000uLL;
    }
    if ( v18 )
    {
      MiIncreaseUsedPtes(v17, a2, v18, 3);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  result = 1LL;
  *(_QWORD *)(v3 + 112) += *v29;
  return result;
}
