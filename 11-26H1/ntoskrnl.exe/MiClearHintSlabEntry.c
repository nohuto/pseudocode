/*
 * XREFs of MiClearHintSlabEntry
 * Callers:
 *     MiChangeSlabEntryIdentity
 *     MiEstablishDefragSlabEntries
 *     MiRemoveSlabEntry
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiClearHintSlabEntry(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 i; // rax
  __int64 v4; // r8
  __int64 v5; // r8

  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    for ( i = 0LL; i != 64; ++i )
    {
      v4 = *(_QWORD *)(a1 + 32);
      if ( *(_QWORD *)(v4 + 8 * i) == a2 )
      {
        *(_QWORD *)(v4 + 8 * i) = 0LL;
      }
      v5 = *(_QWORD *)(a1 + 40);
      if ( *(_QWORD *)(v5 + 8 * i) == a2 )
      {
        *(_QWORD *)(v5 + 8 * i) = 0LL;
      }
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 32) == a2 )
    {
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 40) == a2 )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
    }
  }
  if ( (*(_QWORD *)(a1 + 48) & 0xFFFFFFFFFFFFFFFCuLL) == a2 )
  {
    *(_QWORD *)(a1 + 48) = a2 | 1;
  }
  result = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( result == a2 )
  {
    *(_QWORD *)(a1 + 56) = a2 | 1;
  }
  return result;
}
