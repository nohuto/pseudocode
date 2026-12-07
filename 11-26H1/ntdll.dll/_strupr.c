/*
 * XREFs of _strupr
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 */

char *__cdecl strupr(char *String)
{
  char *i; // rdx

  if ( String )
  {
    for ( i = String; *i; ++i )
    {
      if ( (unsigned __int8)(*i - 97) <= 0x19u )
      {
        *i -= 32;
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
