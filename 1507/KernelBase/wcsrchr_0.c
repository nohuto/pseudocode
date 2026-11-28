/*
 * XREFs of wcsrchr_0 @ 0x180075EB8
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18004CB38 (BaseRegGetBestAncestor.c)
 *     BaseRegGetKeySemantics @ 0x18004EF68 (BaseRegGetKeySemantics.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
