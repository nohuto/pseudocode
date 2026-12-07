/*
 * XREFs of RtlpMuiRegFreeLanguageConfigList
 * Callers:
 *     RtlpFreeTebLanguageList
 *     RtlpInitializeUserList
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpUpdateTEBLanguage
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall RtlpMuiRegFreeLanguageConfigList(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  return result;
}
