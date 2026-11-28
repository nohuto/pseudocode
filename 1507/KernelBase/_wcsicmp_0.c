/*
 * XREFs of _wcsicmp_0 @ 0x180075EAC
 * Callers:
 *     PsmEqualApplication @ 0x18002B090 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x1800B0D40 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
