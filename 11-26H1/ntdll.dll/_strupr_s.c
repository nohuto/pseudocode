/*
 * XREFs of _strupr_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 *     strnlen
 */

errno_t __cdecl strupr_s(char *String, size_t Size)
{
  char *v2; // rbx

  v2 = String;
  if ( !String )
  {
    goto LABEL_2;
  }
  if ( strnlen(String, Size) >= Size )
  {
    *v2 = 0;
LABEL_2:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
  while ( *v2 )
  {
    if ( (unsigned __int8)(*v2 - 97) <= 0x19u )
    {
      *v2 -= 32;
    }
    ++v2;
  }
  return 0;
}
