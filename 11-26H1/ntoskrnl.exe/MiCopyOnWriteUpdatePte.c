/*
 * XREFs of MiCopyOnWriteUpdatePte
 * Callers:
 *     MiCopyOnWrite
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiChargeCommit
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiFlushSingleTbEntry
 *     MiLocateCloneAddress
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiCopyOnWriteUpdatePte(__int64 a1, __int64 a2, char a3)
{
  int v3; // r11d
  volatile signed __int64 *v4; // rdi
  char v5; // r9
  __int64 v7; // rax
  int v8; // eax
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned __int64 v14; // r8
  signed __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  bool v17; // cc
  __int64 v18; // rax
  __int64 v19; // rcx
  ULONG_PTR *v20; // rsi
  unsigned __int64 v21; // rdi
  ULONG_PTR result; // rax
  __int64 v23; // rbx
  _KSCHEDULING_GROUP_POLICY v24; // [rsp+40h] [rbp+8h] BYREF

  v3 = 64;
  v4 = *(volatile signed __int64 **)(a1 + 16);
  v5 = a3;
  if ( (*(_DWORD *)a1 & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 >= 0 && *(_DWORD *)(a1 + 80) == 1 )
    {
      v3 = 100;
    }
    else
    {
      v7 |= 0x42uLL;
      v3 = 116;
    }
    *(_QWORD *)(a1 + 24) = v7 & 0xFFFFFFFFFFFFF5DFuLL | 0x820;
  }
  v8 = *(_DWORD *)(a1 + 124);
  v9 = (a2 << 12) ^ (*(_QWORD *)(a1 + 24) ^ (a2 << 12)) & 0xFFF0000000000FFFuLL;
  *(_QWORD *)(a1 + 24) = v9;
  if ( (v8 & 8) != 0 )
  {
    v15 = *v4;
    if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL
      && MiPteHasShadow() )
    {
      goto LABEL_34;
    }
    v16 = ((unsigned __int64)MiFlags >> 28) & 3;
    if ( v16 > 1 )
    {
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      goto LABEL_27;
    }
    if ( !v16
      || (unsigned __int64)v4 >= 0xFFFFF6FB40000000uLL
      && (unsigned __int64)v4 <= 0xFFFFF6FB7FFFFFFFuLL
      && (v15 & 0x80u) == 0LL )
    {
LABEL_34:
      v15 |= 0x20uLL;
    }
LABEL_27:
    if ( (v15 & 0x20) == 0 )
    {
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      if ( v15 == _InterlockedCompareExchange64(v4, v9, v15) )
      {
        *(_DWORD *)a1 |= 8u;
      }
    }
  }
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    goto LABEL_14;
  }
  v10 = *(_QWORD *)(a1 + 24);
  v11 = *(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFF000uLL;
  if ( (v5 & 0x20) != 0 )
  {
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    _InterlockedExchange64(v4, v10);
    if ( (unsigned __int64)v4 < 0xFFFFF6FB7DBED000uLL )
    {
      goto LABEL_13;
    }
    v17 = (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL;
    goto LABEL_41;
  }
  if ( (v10 & 0x42) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFF000uLL;
    *v4 = v10 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
    MiFlushSingleTbEntry(v12, *(_DWORD *)(a1 + 84), 1);
    *v4 = *(_QWORD *)(a1 + 24);
    goto LABEL_14;
  }
  if ( (MiFlags & 0x8000000) != 0 )
  {
    _mm_lfence();
  }
  _InterlockedExchange64(v4, v10);
  if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL )
  {
    v17 = (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL;
LABEL_41:
    if ( v17 )
    {
      MiWritePteShadow((__int64)v4);
    }
  }
LABEL_13:
  MiFlushSingleTbEntry(v11, *(_DWORD *)(a1 + 84), v3);
LABEL_14:
  if ( *(_DWORD *)(a1 + 80) == 1 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 64) + 648LL));
  }
  v13 = *(_QWORD *)(a1 + 40);
  v24.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v24);
    }
    while ( *(__int64 *)(v13 + 24) < 0 );
  }
  if ( !*(_DWORD *)(a1 + 80)
    && (*(_DWORD *)(a1 + 124) & 1) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 32LL) & 0x8000000) != 0 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 40) + 35LL) &= ~8u;
  }
  v14 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v14 + 34) & 7) != 6 )
  {
    MiBadShareCount(*(_QWORD *)(a1 + 40));
  }
  v18 = (*(_QWORD *)(v14 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v14 + 24) = v18 ^ (v18 ^ *(_QWORD *)(v14 + 24)) & 0xC000000000000000uLL;
  if ( !v18 )
  {
    MiPfnShareCountIsZero(v14, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 40) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  v19 = *(_QWORD *)(a1 + 72);
  v20 = *(ULONG_PTR **)(a1 + 96);
  v21 = *(_QWORD *)(a1 + 56);
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    result = MiDecrementCombinedPteEx(v19, *(_QWORD *)(a1 + 56), 0);
  }
  else
  {
    result = *(unsigned int *)(v19 + 184);
    if ( (result & 0xF) != 0 )
    {
      return result;
    }
    v23 = v19 - 1024;
    result = (ULONG_PTR)MiLocateCloneAddress(v19 - 1024, v21);
    if ( !result )
    {
      return result;
    }
    result = MiDecrementCloneBlockReference(result, v21, v23);
  }
  if ( (_DWORD)result == 3 )
  {
    return MiChargeCommit(v20, 1uLL, 4);
  }
  return result;
}
