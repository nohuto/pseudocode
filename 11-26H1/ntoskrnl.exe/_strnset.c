/*
 * XREFs of _strnset
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__cdecl strnset(char *Dest, int Val, size_t Count)
{
  char *result; // rax

  for ( result = Dest; Count; --Count )
  {
    if ( !*Dest )
    {
      break;
    }
    *Dest++ = Val;
  }
  return result;
}
