/*
 * XREFs of ObpIsUnsecureName
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 */

char __fastcall ObpIsUnsecureName(PCUNICODE_STRING String2, BOOLEAN a2)
{
  const WCHAR *i; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( ObpUnsecureGlobalNamesBuffer )
  {
    for ( i = &ObpUnsecureGlobalNamesBuffer; ; i += ((unsigned __int64)DestinationString.Length + 2) >> 1 )
    {
      RtlInitUnicodeString(&DestinationString, i);
      if ( !DestinationString.Length )
      {
        break;
      }
      if ( RtlPrefixUnicodeString(&DestinationString, String2, a2) )
      {
        return 1;
      }
    }
  }
  return 0;
}
