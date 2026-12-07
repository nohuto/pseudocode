/*
 * XREFs of RtlUpperChar
 * Callers:
 *     MiSnapThunk
 *     RtlCompareString
 *     RtlPrefixString
 * Callees:
 *     RtlpIsUtf8Process
 */

CHAR __stdcall RtlUpperChar(CHAR Character)
{
  CHAR result; // al

  RtlpIsUtf8Process(0LL);
  if ( Character < 97 )
  {
    return Character;
  }
  result = Character;
  if ( Character <= 122 )
  {
    return Character ^ 0x20;
  }
  return result;
}
