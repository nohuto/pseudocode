/*
 * XREFs of EQoSpPolicyLookupTranslationTable
 * Callers:
 *     EQoSpPolicyParseAppName
 * Callees:
 *     <none>
 */

char *__fastcall EQoSpPolicyLookupTranslationTable(unsigned int *a1, unsigned int a2, const WCHAR *a3)
{
  unsigned int *v5; // rbx
  unsigned int i; // edi
  UNICODE_STRING String2; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  DestinationString = 0LL;
  String2 = 0LL;
  if ( a1 )
  {
    v5 = a1;
    RtlInitUnicodeString(&DestinationString, a3);
    for ( i = 0; i < a2; ++i )
    {
      RtlInitUnicodeString(&String2, (PCWSTR)((char *)a1 + *v5));
      if ( !RtlCompareUnicodeString(&DestinationString, &String2, 0) )
      {
        return (char *)a1 + v5[1];
      }
      v5 += 2;
    }
  }
  return 0LL;
}
