/*
 * XREFs of MiClearEntireStandbyLookasideList
 * Callers:
 *     MiRebuildStandbyLookasideList
 * Callees:
 *     MiWriteStandbyLookasideEntry
 */

__int64 __fastcall MiClearEntireStandbyLookasideList(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebp
  __int64 i; // rbx
  __int64 v7; // rax
  volatile signed __int64 *v9; // rsi

  v3 = 1;
  for ( i = 0LL; i != 64; ++i )
  {
    v7 = *(_QWORD *)(a2 + 8 * i);
    if ( v7 != -1 )
    {
      v9 = (volatile signed __int64 *)(48 * v7 - 0x21FFFFFFFFE8LL);
      if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0x3FuLL) )
      {
        v3 = 0;
      }
      else
      {
        MiWriteStandbyLookasideEntry((ULONG_PTR *)(a2 + 8 * i), a3, 0xFFFFFFFFFFFFFFFFuLL);
        _InterlockedAnd64(v9, 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
  }
  return v3;
}
