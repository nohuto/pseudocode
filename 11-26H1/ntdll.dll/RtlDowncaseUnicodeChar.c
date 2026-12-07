/*
 * XREFs of RtlDowncaseUnicodeChar
 * Callers:
 *     <none>
 * Callees:
 *     NLS_DOWNCASE
 */

WCHAR RtlDowncaseUnicodeChar(WCHAR SourceCharacter)
{
  return NLS_DOWNCASE(qword_1801C3040, SourceCharacter);
}
