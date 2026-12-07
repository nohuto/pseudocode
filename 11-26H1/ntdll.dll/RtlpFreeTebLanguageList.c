/*
 * XREFs of RtlpFreeTebLanguageList
 * Callers:
 *     RtlCleanUpTEBLangLists
 *     RtlpDupTebLanguageList
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpMuiRegFreeLanguageList
 */

LOGICAL __fastcall RtlpFreeTebLanguageList(void **BaseAddress)
{
  void *v2; // rcx
  void *v3; // rcx
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    v2 = *BaseAddress;
    if ( v2 )
    {
      RtlpMuiRegFreeLanguageList(v2);
    }
    v3 = BaseAddress[1];
    if ( v3 )
    {
      RtlpMuiRegFreeLanguageConfigList(v3);
    }
    return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  return result;
}
