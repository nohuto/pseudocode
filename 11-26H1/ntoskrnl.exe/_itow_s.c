/*
 * XREFs of _itow_s
 * Callers:
 *     RtlpFindRegTziForCurrentYear
 * Callees:
 *     xtow_s
 */

errno_t __cdecl itow_s(int Val, wchar_t *DstBuf, size_t SizeInWords, int Radix)
{
  BOOL v4; // eax

  v4 = Radix == 10 && Val < 0;
  return xtow_s(Val, (__int16 *)DstBuf, SizeInWords, Radix, v4);
}
