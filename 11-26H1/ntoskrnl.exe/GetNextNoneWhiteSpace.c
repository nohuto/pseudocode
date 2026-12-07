/*
 * XREFs of GetNextNoneWhiteSpace
 * Callers:
 *     GetOperandValue
 * Callees:
 *     iswspace
 */

__int64 __fastcall GetNextNoneWhiteSpace(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx

  v3 = (unsigned int)*a2;
  v5 = 0;
  if ( *(_WORD *)(a1 + 2 * v3) )
  {
    do
    {
      if ( !iswspace(*(_WORD *)(a1 + 2 * (v5 + (unsigned __int64)(unsigned int)v3))) )
      {
        break;
      }
      ++v5;
      LODWORD(v3) = *a2;
    }
    while ( *(_WORD *)(a1 + 2 * (v5 + (unsigned __int64)(unsigned int)*a2)) );
  }
  if ( !*(_WORD *)(a1 + 2LL * v5) )
  {
    return 1336LL;
  }
  *a2 += v5;
  return 0LL;
}
