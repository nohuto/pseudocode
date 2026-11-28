/*
 * XREFs of AreFileApisANSI @ 0x18006DDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize == BasepAnsiStringToUnicodeSize;
}
