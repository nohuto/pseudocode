/*
 * XREFs of _i64toa_s
 * Callers:
 *     <none>
 * Callees:
 *     x64toa_s
 */

errno_t __cdecl i64toa_s(__int64 Val, char *DstBuf, size_t Size, int Radix)
{
  BOOL v4; // eax

  v4 = Radix == 10 && Val < 0;
  return x64toa_s(Val, DstBuf, Size, Radix, v4);
}
