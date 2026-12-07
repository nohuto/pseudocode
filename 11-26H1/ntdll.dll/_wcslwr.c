/*
 * XREFs of _wcslwr
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 */

wchar_t *__cdecl wcslwr(wchar_t *String)
{
  wchar_t *i; // rdx

  if ( String )
  {
    for ( i = String; *i; ++i )
    {
      if ( (unsigned __int16)(*i - 65) <= 0x19u )
      {
        *i += 32;
      }
    }
    return String;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
