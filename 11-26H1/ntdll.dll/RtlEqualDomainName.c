/*
 * XREFs of RtlEqualDomainName
 * Callers:
 *     RtlEqualComputerName
 * Callees:
 *     memcmp
 *     RtlCanonicalizeDomainName
 *     RtlpSysVolFree
 */

BOOLEAN RtlEqualDomainName(PCUNICODE_STRING String1, PCUNICODE_STRING String2)
{
  BOOLEAN v3; // si
  wchar_t *Buffer; // rbx
  _UNICODE_STRING v6; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v6 = 0LL;
  DestinationString = 0LL;
  if ( (int)RtlCanonicalizeDomainName(&v6, (const void **)String1, 1u) >= 0 )
  {
    if ( (int)RtlCanonicalizeDomainName(&DestinationString, (const void **)String2, 1u) >= 0 )
    {
      Buffer = DestinationString.Buffer;
      if ( v6.Length == DestinationString.Length )
      {
        v3 = memcmp(v6.Buffer, DestinationString.Buffer, v6.Length) == 0;
      }
      if ( Buffer )
      {
        RtlpSysVolFree(Buffer);
      }
    }
    if ( v6.Buffer )
    {
      RtlpSysVolFree(v6.Buffer);
    }
  }
  return v3;
}
