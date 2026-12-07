/*
 * XREFs of _wcsupr_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 *     wcsnlen
 */

errno_t __cdecl wcsupr_s(wchar_t *String, size_t Size)
{
  wchar_t *v2; // rbx

  v2 = String;
  if ( !String )
  {
    goto LABEL_2;
  }
  if ( wcsnlen(String, Size) >= Size )
  {
    *v2 = 0;
LABEL_2:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
  while ( *v2 )
  {
    if ( (unsigned __int16)(*v2 - 97) <= 0x19u )
    {
      *v2 -= 32;
    }
    ++v2;
  }
  return 0;
}
