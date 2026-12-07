/*
 * XREFs of DrvDbValidateDriverDatabaseName
 * Callers:
 *     DrvDbDispatchDriverDatabase
 * Callees:
 *     wcschr
 */

__int64 __fastcall DrvDbValidateDriverDatabaseName(__int64 a1, const wchar_t *a2)
{
  wchar_t *v3; // rax
  const wchar_t *v4; // rax
  __int64 result; // rax

  if ( *a2 == 64 )
  {
    v3 = wcschr(a2 + 1, 0x3Au);
    if ( v3 )
    {
      v4 = v3 + 1;
      if ( v4 )
      {
        if ( v4 != a2 )
        {
          return 3221225523LL;
        }
      }
    }
  }
  result = (__int64)wcschr(a2, 0x5Cu);
  if ( result || *a2 == 64 )
  {
    return 3221225523LL;
  }
  return result;
}
