/*
 * XREFs of MiAssignNonPagedPoolPte
 * Callers:
 *     MiFillPoolCommitPageTable
 * Callees:
 *     KeYieldProcessorEx
 *     MiChangePageAttribute
 *     MiGetContainingPageTable
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MiAssignNonPagedPoolPte(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // r15
  ULONG_PTR ContainingPageTable; // r14
  __int64 DemandZeroPte; // rbx
  unsigned __int64 ValidPte; // r12
  __int64 *v8; // rdi
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rsi
  unsigned int v12; // ebp
  signed __int64 v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rcx
  __int64 v16; // rbx
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned __int64 *)((((a2 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)v4);
  DemandZeroPte = MiMakeDemandZeroPte(4);
  ValidPte = MiMakeValidPte(
               (unsigned __int64)v4,
               0LL,
               ((*(_WORD *)(a1 + 100) & 0x800) != 0 ? -1602224128 : -1610612736) | (unsigned int)((unsigned __int8)*(_WORD *)(a1 + 100) >> 3));
  if ( _bittest16((const signed __int16 *)(a1 + 100), 8u) )
  {
    v12 = 1;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * ((unsigned __int64)(a2 - *(_QWORD *)a1) >> 12));
  }
  else
  {
    v8 = MiUnlinkPageChainHead(a1 + 16);
    v11 = ((__int64)v8 - v10) / 48;
    if ( (*((_BYTE *)v8 + 35) & 0x10) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v8[2] = DemandZeroPte;
      v12 = 1;
      v8[5] &= v9;
    }
    v13 = v8[5];
    v14 = _InterlockedCompareExchange64(
            v8 + 5,
            ContainingPageTable ^ (v13 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
            v13);
    if ( v13 != v14 )
    {
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64(
                v8 + 5,
                ContainingPageTable ^ (v14 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
                v14);
      }
      while ( v15 != v14 );
    }
    v18.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v8 + 6, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( v8[3] < 0 );
    }
    v8[5] &= ~0x8000000000000000uLL;
    *v8 = 0LL;
    if ( (v8[4] & 0xC00000) != 0x400000 )
    {
      MiChangePageAttribute((unsigned __int64)v8, 1u, 1);
    }
    v8[3] = v8[3] & 0xC000000000000000uLL | 1;
    *((_DWORD *)v8 + 8) = v8[4] & 0xFFFF0000 | 1;
    v8[1] = (__int64)v4;
    *((_DWORD *)v8 + 8) = v8[4] & 0xFFF8FFFF | 0x60000;
    _InterlockedAnd64(v8 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  }
  *v4 = (v11 << 12) ^ (ValidPte ^ (v11 << 12)) & 0xFFF0000000000FFFuLL;
  v16 = 48 * ContainingPageTable - 0x220000000000LL;
  v18.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v18);
    }
    while ( *(__int64 *)(v16 + 24) < 0 );
  }
  *(_QWORD *)(v16 + 24) = (*(_QWORD *)(v16 + 24) + 1LL) ^ (*(_QWORD *)(v16 + 24) ^ (*(_QWORD *)(v16 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v12;
}
