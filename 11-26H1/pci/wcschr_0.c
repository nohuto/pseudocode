/*
 * XREFs of wcschr_0 @ 0x140026143
 * Callers:
 *     SepSddlGetAclForString @ 0x14008D6FC (SepSddlGetAclForString.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcschr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcschr(Str, Ch);
}
