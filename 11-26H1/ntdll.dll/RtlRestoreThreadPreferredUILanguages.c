/*
 * XREFs of RtlRestoreThreadPreferredUILanguages
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlReportCriticalFailure
 */

void __fastcall RtlRestoreThreadPreferredUILanguages(unsigned __int64 BaseAddress)
{
  int v2; // ecx

  v2 = *(_DWORD *)(BaseAddress + 24);
  if ( v2 == (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlpMuiRegFreeLanguageList(NtCurrentTeb()->PreferredLanguages);
    RtlpMuiRegFreeLanguageList(NtCurrentTeb()->MergedPrefLanguages);
    RtlpFreeTebLanguageList((void **)NtCurrentTeb()->UserPrefLanguages);
    NtCurrentTeb()->PreferredLanguages = *(void **)BaseAddress;
    NtCurrentTeb()->MergedPrefLanguages = *(void **)(BaseAddress + 8);
    NtCurrentTeb()->UserPrefLanguages = *(void **)(BaseAddress + 16);
    *(_DWORD *)(BaseAddress + 24) = 0;
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)BaseAddress);
  }
  else
  {
    RtlReportCriticalFailure(v2 != 0 ? -1073740004 : -1073741816, BaseAddress, 1);
  }
}
