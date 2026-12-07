/*
 * XREFs of _wcsnicmp
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 *     AslEnvVarQuery
 *     AslpEnvResolveVars
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp((__int64)String1, (__int64)String2, MaxCount);
}
