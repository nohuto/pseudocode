/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV1 @ 0x1401279C4
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x140127884 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecNoteOffloadCapableInterfaces @ 0x140127AB8 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecCapabilityHasIPsecOffloadV1(__int64 a1)
{
  int v1; // eax
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 24) & 0xF000) != 0
      && (*(_DWORD *)(a1 + 24) & 0xF3) != 0
      && (*(_DWORD *)(a1 + 24) & 0xF00) != 0 )
    {
      return 1;
    }
    v1 = *(_DWORD *)(a1 + 20);
    if ( (v1 & 0xF00) != 0 && (v1 & 0xF) != 0 && (v1 & 0xF0) != 0 )
      return 1;
  }
  return result;
}
