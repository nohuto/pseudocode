/*
 * XREFs of RtlpMuiFreeLangRegistryInfo
 * Callers:
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlpSetPreferredUILanguages
 *     RtlUpdateProcessRegistryInfo
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpMuiRegFreeRegistryInfo
 */

__int64 __fastcall RtlpMuiFreeLangRegistryInfo(PVOID BaseAddress)
{
  unsigned int v2; // ebx

  if ( !BaseAddress )
  {
    return 3221225485LL;
  }
  v2 = RtlpMuiRegFreeRegistryInfo((__int64)BaseAddress, 0xFFFu);
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  return v2;
}
