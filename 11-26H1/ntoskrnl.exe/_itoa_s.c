/*
 * XREFs of _itoa_s
 * Callers:
 *     <none>
 * Callees:
 *     xtoa_s
 */

errno_t __cdecl itoa_s(int Val, char *DstBuf, size_t Size, int Radix)
{
  BOOL v4; // eax

  v4 = Radix == 10 && Val < 0;
  return xtoa_s(Val, DstBuf, Size, Radix, v4);
}
