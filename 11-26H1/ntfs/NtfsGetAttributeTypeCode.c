/*
 * XREFs of NtfsGetAttributeTypeCode @ 0x1402327A4
 * Callers:
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetAttributeTypeCode(__int64 a1, const UNICODE_STRING *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // esi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 4704);
  v3 = 0;
  v4 = 0;
  DestinationString = 0LL;
  while ( v4 < *(_DWORD *)(a1 + 4712) )
  {
    if ( *(_WORD *)v2 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v2);
      if ( FsRtlAreNamesEqual(&DestinationString, a2, 1u, *(PCWCH *)(a1 + 784)) )
        return *(unsigned int *)(v2 + 128);
    }
    ++v4;
    v2 += 160LL;
  }
  return v3;
}
