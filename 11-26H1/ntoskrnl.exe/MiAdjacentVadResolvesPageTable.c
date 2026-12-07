/*
 * XREFs of MiAdjacentVadResolvesPageTable
 * Callers:
 *     MiComputeVadCommitAbove
 *     MiComputeVadCommitBelow
 * Callees:
 *     MiVadPureReserve
 */

__int64 __fastcall MiAdjacentVadResolvesPageTable(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // r10
  _BYTE *v9; // rax
  __int64 v10; // rax

  v4 = a1;
  if ( a3 )
  {
    v10 = *(unsigned int *)(a2 + 24);
    v6 = 72LL;
    v7 = v10 | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32);
  }
  else
  {
    v5 = *(unsigned int *)(a2 + 28);
    v6 = 64LL;
    v7 = v5 | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32);
  }
  if ( (__int64)(v7 >> 9) >> (9 * (unsigned __int8)*(_DWORD *)(v4 + 96)) != *(_QWORD *)(v6 + v4) )
  {
    return 1LL;
  }
  if ( ((*(unsigned int *)(a2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) < 0x7FFFFFFFDLL
     || (*(unsigned int *)(a2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) == 0x7FFFFFFFELL)
    && ((*(_DWORD *)(a2 + 48) & 1) != 0 || !MiVadPureReserve(a2)) )
  {
    if ( *(_DWORD *)(v4 + 56) )
    {
      MiVadPureReserve(a2);
    }
    v9 = *(_BYTE **)(v4 + 88);
    if ( a3 )
    {
      --*(_QWORD *)(v4 + 72);
      v9[1] = 0;
    }
    else
    {
      ++*(_QWORD *)(v4 + 64);
      *v9 = 0;
    }
    return 1LL;
  }
  return 0LL;
}
