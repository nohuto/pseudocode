/*
 * XREFs of RtlUpcaseUnicodeChar
 * Callers:
 *     towupper
 * Callees:
 *     <none>
 */

WCHAR RtlUpcaseUnicodeChar(WCHAR SourceCharacter)
{
  if ( SourceCharacter >= 0x61u )
  {
    if ( SourceCharacter <= 0x7Au )
    {
      return SourceCharacter - 32;
    }
    if ( qword_1801C3038 )
    {
      if ( SourceCharacter >= 0xC0u )
      {
        SourceCharacter += *(_WORD *)(qword_1801C3038
                                    + 2LL
                                    * ((SourceCharacter & 0xF)
                                     + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                         + 2LL
                                                                         * (((SourceCharacter >> 4) & 0xF)
                                                                          + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * ((unsigned __int64)SourceCharacter >> 8))))));
      }
    }
  }
  return SourceCharacter;
}
