/*
 * XREFs of MiSharePagePrepare
 * Callers:
 *     MiSharePages
 * Callees:
 *     MiAllocateCombineBlock
 *     MiLockWorkingSetShared
 *     MiProcessSuitableForCombining
 *     MiReplenishSlabAllocator
 */

__int64 __fastcall MiSharePagePrepare(__int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax
  __int64 *v4; // rdi
  unsigned __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v9; // rcx

  *(_DWORD *)(a1 + 132) = 0;
  for ( i = 0LL; i != 3; ++i )
  {
    v3 = 5 * i;
    *(_QWORD *)(a1 + 8 * v3 + 136) = 0LL;
  }
  v4 = *(__int64 **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 312LL);
  if ( v5 > 1 )
  {
    v4[39] = (unsigned int)MiReplenishSlabAllocator(v5, 0x10uLL, 0) == 0;
  }
  if ( !v4[37] )
  {
    v4[37] = MiAllocateCombineBlock(*v4);
  }
  *(_DWORD *)(a1 + 20) &= 0xFFFFFFF3;
  v6 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 56) = 0LL;
  v7 = *(_QWORD *)(v6 + 32);
  *(_DWORD *)(*(_QWORD *)a1 + 152LL) = ((*(_DWORD *)(v7 + 184) & 0xF) != 0) + 1;
  *(_DWORD *)(a1 + 20) |= 0x20u;
  *(_BYTE *)(a1 + 48) = MiLockWorkingSetShared((_KPROCESS *)v7);
  if ( !v4[37] )
  {
    return 3221225473LL;
  }
  v9 = *(_QWORD *)(v6 + 40);
  if ( v9 )
  {
    return !MiProcessSuitableForCombining(v9) ? 0xC0000001 : 0;
  }
  else
  {
    return 0LL;
  }
}
