/*
 * XREFs of AuthzBasepIsCompareRelevantAttribute
 * Callers:
 *     AuthzBasepCompareLegacySecurityAttributesInformation
 * Callees:
 *     RtlPrefixUnicodeString
 */

bool __fastcall AuthzBasepIsCompareRelevantAttribute(__int64 a1)
{
  return (*(_DWORD *)(a1 + 52) & 0x40) == 0
      && RtlPrefixUnicodeString(&stru_140004C60, (PCUNICODE_STRING)(a1 + 32), 1u) == 0;
}
