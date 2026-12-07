/*
 * XREFs of SymCryptFdefIntCreate
 * Callers:
 *     SymCryptIntCreate
 * Callees:
 *     <none>
 */

_DWORD *__fastcall SymCryptFdefIntCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  _DWORD *result; // rax
  unsigned __int64 v4; // r9

  if ( (unsigned int)(a3 - 1) > 0x7FF )
  {
    return 0LL;
  }
  result = 0LL;
  v4 = (a3 << 6) | 0x20u;
  if ( a2 >= v4 )
  {
    *a1 = 1732837376;
    result = a1;
    a1[1] = a3;
    a1[2] = v4;
  }
  return result;
}
