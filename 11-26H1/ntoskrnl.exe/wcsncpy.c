/*
 * XREFs of wcsncpy
 * Callers:
 *     __asan_wrap_wcsncpy
 * Callees:
 *     memmove
 *     memset_0
 *     wcsnlen
 */

wchar_t *__cdecl wcsncpy(wchar_t *Dest, const wchar_t *Source, size_t Count)
{
  size_t v6; // r14

  v6 = wcsnlen(Source, Count);
  memmove(Dest, Source, 2 * v6);
  if ( v6 < Count )
  {
    memset_0(&Dest[v6], 0, 2 * (Count - v6));
  }
  return Dest;
}
