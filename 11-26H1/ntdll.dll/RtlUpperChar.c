/*
 * XREFs of RtlUpperChar
 * Callers:
 *     RtlCompareString
 *     RtlEqualString
 *     RtlPrefixString
 *     RtlUpperString
 * Callees:
 *     RtlpIsUtf8Process
 */

CHAR RtlUpperChar(CHAR Character)
{
  CHAR v1; // cl
  CHAR result; // al

  RtlpIsUtf8Process(Character);
  if ( v1 < 97 )
  {
    return v1;
  }
  result = v1;
  if ( v1 <= 122 )
  {
    return v1 ^ 0x20;
  }
  return result;
}
