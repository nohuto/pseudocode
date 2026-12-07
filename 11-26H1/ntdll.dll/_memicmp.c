/*
 * XREFs of _memicmp
 * Callers:
 *     <none>
 * Callees:
 *     __ascii_memicmp
 */

// attributes: thunk
int __cdecl memicmp(const void *Buf1, const void *Buf2, size_t Size)
{
  return _ascii_memicmp((unsigned __int8 *)Buf1, (unsigned __int8 *)Buf2, Size);
}
