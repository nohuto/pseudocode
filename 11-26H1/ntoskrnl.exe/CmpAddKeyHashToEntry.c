/*
 * XREFs of CmpAddKeyHashToEntry
 * Callers:
 *     CmpInsertKeyHash
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpAddKeyHashToEntry(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  __int64 i; // r8

  if ( !a3 )
  {
    for ( i = *(_QWORD *)(a2 + 16); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)a1 == *(_DWORD *)i
        && *(_DWORD *)(a1 + 24) == *(_DWORD *)(i + 24)
        && *(_QWORD *)(a1 + 16) == *(_QWORD *)(i + 16) )
      {
        return i - 16;
      }
    }
  }
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 16);
  result = 0LL;
  *(_QWORD *)(a2 + 16) = a1;
  return result;
}
