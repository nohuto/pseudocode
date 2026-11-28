/*
 * XREFs of SetFileApisToOEM @ 0x18006D7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToOEM()
{
  pfnEightBitStringToUnicodeString = RtlOemStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToOemString;
  pfnEightBitStringToUnicodeSize = BasepOemStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = BasepUnicodeStringToOemSize;
}
