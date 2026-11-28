/*
 * XREFs of wcsncmp_0 @ 0x1401C59B8
 * Callers:
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsncmp_0(const wchar_t *Str1, const wchar_t *Str2, size_t MaxCount)
{
  return wcsncmp(Str1, Str2, MaxCount);
}
