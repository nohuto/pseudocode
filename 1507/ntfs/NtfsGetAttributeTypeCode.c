/*
 * XREFs of NtfsGetAttributeTypeCode @ 0x1C00D957C
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C00D9030 (NtfsParseNameForCreate.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 * Callees:
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 */

__int64 __fastcall NtfsGetAttributeTypeCode(__int64 a1, const void **a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  unsigned int v4; // esi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 4656);
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    if ( *(_WORD *)v2 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v2);
      if ( DestinationString.Length == *(_WORD *)a2 && !memcmp(a2[1], (const void *)v2, *(unsigned __int16 *)a2) )
        break;
    }
    ++v4;
    v2 += 160LL;
    if ( v4 >= 0x11 )
      return v3;
  }
  return *(unsigned int *)(v2 + 128);
}
