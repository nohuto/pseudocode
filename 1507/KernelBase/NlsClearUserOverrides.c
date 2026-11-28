/*
 * XREFs of NlsClearUserOverrides @ 0x18009E2C0
 * Callers:
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     NlsSetSingleOverride @ 0x18009E4D0 (NlsSetSingleOverride.c)
 *     NlsClearAndSpinCache @ 0x1800A6868 (NlsClearAndSpinCache.c)
 */

__int64 NlsClearUserOverrides()
{
  __int64 result; // rax
  __int64 v1; // rbx
  HANDLE *CurrentNlsCache; // rax

  result = (__int64)GetNamedLocaleHashNode(0LL, 0);
  v1 = result;
  if ( result )
  {
    NlsSetSingleOverride(result, 4105LL);
    NlsSetSingleOverride(v1, 40LL);
    NlsSetSingleOverride(v1, 41LL);
    NlsSetSingleOverride(v1, 4099LL);
    NlsSetSingleOverride(v1, 31LL);
    NlsSetSingleOverride(v1, 32LL);
    NlsSetSingleOverride(v1, 4102LL);
    NlsSetSingleOverride(v1, 20LL);
    NlsSetSingleOverride(v1, 27LL);
    NlsSetSingleOverride(v1, 28LL);
    NlsSetSingleOverride(v1, 25LL);
    NlsSetSingleOverride(v1, 14LL);
    NlsSetSingleOverride(v1, 22LL);
    NlsSetSingleOverride(v1, 15LL);
    NlsSetSingleOverride(v1, 23LL);
    NlsSetSingleOverride(v1, 12LL);
    NlsSetSingleOverride(v1, 17LL);
    NlsSetSingleOverride(v1, 18LL);
    NlsSetSingleOverride(v1, 4112LL);
    NlsSetSingleOverride(v1, 19LL);
    NlsSetSingleOverride(v1, 4116LL);
    NlsSetSingleOverride(v1, 13LL);
    NlsSetSingleOverride(v1, 4108LL);
    NlsSetSingleOverride(v1, 4109LL);
    NlsSetSingleOverride(v1, 16LL);
    NlsSetSingleOverride(v1, 24LL);
    NlsSetSingleOverride(v1, 80LL);
    NlsSetSingleOverride(v1, 81LL);
    NlsSetSingleOverride(v1, 4106LL);
    NlsSetSingleOverride(v1, 121LL);
    NlsSetSingleOverride(v1, 1073741827LL);
    NlsSetSingleOverride(v1, 1073741830LL);
    NlsSetSingleOverride(v1, 1073741829LL);
    CurrentNlsCache = GetCurrentNlsCache();
    NlsClearAndSpinCache(CurrentNlsCache);
    return 1LL;
  }
  return result;
}
