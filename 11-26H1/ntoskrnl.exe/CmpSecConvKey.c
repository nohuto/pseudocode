/*
 * XREFs of CmpSecConvKey
 * Callers:
 *     CmpAddSecurityCellToCache
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpSecConvKey(unsigned int a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v3; // r8d

  result = 0LL;
  v3 = a1 >> 2;
  if ( a1 >= 4 )
  {
    do
    {
      result = (unsigned int)(*a2++ + __ROR4__(result, 29));
      --v3;
    }
    while ( v3 );
  }
  return result;
}
