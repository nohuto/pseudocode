/*
 * XREFs of MiRelinkTransitionSlabPages
 * Callers:
 *     MiDeleteSlabEntriesForIdentity
 *     MiDemoteSlabEntry
 * Callees:
 *     MiDiscardTransitionPfnEx
 *     MiInsertPageInList
 */

__int64 __fastcall MiRelinkTransitionSlabPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  ULONG_PTR v6; // rbx
  char v7; // al
  unsigned int v8; // edx

  v4 = 0LL;
  v5 = a1;
  while ( v5 != 0x3FFFFFFFFFLL )
  {
    v6 = 48 * v5 - 0x220000000000LL;
    v5 = *(_QWORD *)v6 & 0xFFFFFFFFFFLL;
    if ( (*(_QWORD *)(v6 + 24) & 0x4000000000000000LL) != 0 )
    {
      *(_QWORD *)(v6 + 24) &= ~0x4000000000000000uLL;
      MiDiscardTransitionPfnEx(v6, 0);
      ++v4;
    }
    else
    {
      v7 = *(_BYTE *)(v6 + 34) & 7;
      if ( v7 == 2 )
      {
        v8 = 4;
        ++v4;
      }
      else
      {
        v8 = 16;
        if ( v7 == 3 )
        {
          v8 = 8;
        }
      }
      MiInsertPageInList(v6, v8, a3, a4);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return v4;
}
