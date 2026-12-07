/*
 * XREFs of MiSetPreviousStandbyPageSecondaryNoLockAsserts
 * Callers:
 *     MiExclusiveInsertPfnChainInList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetPreviousStandbyPageSecondaryNoLockAsserts(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v4; // r10
  __int64 result; // rax
  signed __int64 v6; // r8
  signed __int64 v7; // rax
  signed __int64 v8; // rcx

  v4 = a2 << 40;
  if ( a3 )
  {
    *(_QWORD *)(a1 + 24) = v4 ^ (*(_QWORD *)(a1 + 24) ^ v4) & 0xF80000FFFFFFFFFFuLL;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v4 ^ (v6 ^ v4) & 0xF80000FFFFFFFFFFuLL, v6);
    if ( v6 != v7 )
    {
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(a1 + 24),
               v4 ^ (v7 ^ v4) & 0xF80000FFFFFFFFFFuLL,
               v7);
      }
      while ( v8 != v7 );
    }
  }
  result = *(unsigned int *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = (a2 >> 19) ^ (result ^ (a2 >> 19)) & 0xFFE00000;
  return result;
}
