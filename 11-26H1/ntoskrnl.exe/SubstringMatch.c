/*
 * XREFs of SubstringMatch
 * Callers:
 *     PropertyEval
 *     StringListElementSubstringMatch
 * Callees:
 *     _wcsistr
 *     wcsstr
 */

_BOOL8 __fastcall SubstringMatch(__int16 *a1, __int16 *a2, int a3, int a4)
{
  __int16 *v7; // rax
  __int16 *v8; // r8
  _BOOL8 result; // rax
  __int64 v11; // rax
  __int64 v12; // rcx

  if ( a3 )
  {
    v7 = wcsistr(a1, a2);
  }
  else
  {
    v7 = (__int16 *)wcsstr((const wchar_t *)a1, (const wchar_t *)a2);
  }
  v8 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  if ( a4 == 9 )
  {
    return v7 == a1;
  }
  if ( a4 == 10 )
  {
    v11 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a2[v12] );
    do
    {
      ++v11;
    }
    while ( v8[v11] );
    return v11 == v12;
  }
  result = 1LL;
  if ( a4 != 11 )
  {
    return 0LL;
  }
  return result;
}
