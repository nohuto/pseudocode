/*
 * XREFs of wcschr_0
 * Callers:
 *     SepSddlGetAclForString
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcschr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcschr(Str, Ch);
}
