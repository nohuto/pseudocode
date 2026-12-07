/*
 * XREFs of RtlpMuiRegFreeLanguageList
 * Callers:
 *     InitializeTEBUserLangList
 *     LdrpMergeLangFallbackLists
 *     RtlCleanUpTEBLangLists
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 *     RtlpFilterandReplaceConsoleLanguages
 *     RtlpFreeTebLanguageList
 *     RtlpInitializeUserList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpQueryDefaultUILanguage
 *     RtlpUpdateTEBLanguage
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall RtlpMuiRegFreeLanguageList(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    if ( (*((_BYTE *)BaseAddress + 40) & 0x40) == 0 )
    {
      return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
  }
  return result;
}
