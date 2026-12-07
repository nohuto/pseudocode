/*
 * XREFs of _wtoi64
 * Callers:
 *     <none>
 * Callees:
 *     _wcstoi64
 */

__int64 __cdecl wtoi64(const wchar_t *String)
{
  if ( String )
  {
    return wcstoi64(String, 0LL, 10);
  }
  else
  {
    return 0LL;
  }
}
