/*
 * XREFs of GetCurrentNlsCache @ 0x180018D00
 * Callers:
 *     ResolveLocaleName @ 0x1800114F0 (ResolveLocaleName.c)
 *     GetUserOverrideWord @ 0x1800171C0 (GetUserOverrideWord.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     StrChrIW @ 0x1800193D0 (StrChrIW.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringW @ 0x18001A820 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18001B8E0 (GetLocaleInfoW.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     GetUserDefaultLocaleName @ 0x18002CFD0 (GetUserDefaultLocaleName.c)
 *     GetStringTypeExW @ 0x18004FC00 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180051C80 (SetThreadLocale.c)
 *     NlsIsUserDefaultLocale @ 0x180057480 (NlsIsUserDefaultLocale.c)
 *     NlsClearUserOverrides @ 0x18009E2C0 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18009FE5C (SetUserInfo.c)
 * Callees:
 *     sub_18001EAC8 @ 0x18001EAC8 (sub_18001EAC8.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005F974 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *GetCurrentNlsCache()
{
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  ULONG v3; // ecx

  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v3 = IsImpersonating - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        return (HANDLE *)sub_18001EAC8(0LL);
      else
        return 0LL;
    }
    else
    {
      result = (HANDLE *)sub_18001EAC8(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( !IsInteractiveUserProcess )
    {
      sub_180021140();
      return &gNlsProcessLocalCache;
    }
    if ( dword_1801B83D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
      word_1801B83DA = 1;
    if ( !word_1801B83DA )
      return &gNlsProcessLocalCache;
    sub_18001EBC0(&gNlsProcessLocalCache, 1LL);
    return &gNlsProcessLocalCache;
  }
  return result;
}
