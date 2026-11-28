/*
 * XREFs of SetUserInfo @ 0x18009FE5C
 * Callers:
 *     SetLocaleInfoHelper @ 0x18009EF3C (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800A6928 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     SetCurrentUserRegValue @ 0x18009EEBC (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800A6868 (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // ebx
  HANDLE *CurrentNlsCache; // rax

  v3 = SetCurrentUserRegValue(a1, a2, a3);
  CurrentNlsCache = GetCurrentNlsCache();
  NlsClearAndSpinCache(CurrentNlsCache);
  return v3;
}
