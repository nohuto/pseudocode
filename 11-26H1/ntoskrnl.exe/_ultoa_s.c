/*
 * XREFs of _ultoa_s
 * Callers:
 *     <none>
 * Callees:
 *     xtoa_s
 */

errno_t __cdecl ultoa_s(unsigned int Val, char *DstBuf, size_t Size, int Radix)
{
  return xtoa_s(Val, DstBuf, Size, Radix, 0);
}
