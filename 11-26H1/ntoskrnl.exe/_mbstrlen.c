/*
 * XREFs of _mbstrlen
 * Callers:
 *     mbstowcs
 * Callees:
 *     RtlAnsiCharToUnicodeChar
 */

size_t __cdecl mbstrlen(const char *Str)
{
  PUCHAR SourceCharacter; // [rsp+30h] [rbp+8h] BYREF

  SourceCharacter = (PUCHAR)Str;
  while ( RtlAnsiCharToUnicodeChar(&SourceCharacter) )
  {
    ;
  }
  return SourceCharacter - (PUCHAR)Str - 1;
}
