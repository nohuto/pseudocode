/*
 * XREFs of MiIsAddressGlobal
 * Callers:
 *     MiCachedPageFinish
 *     MiCompleteRestrictedImageFault
 *     MiComputeCombineHash
 *     MiCreateSharedZeroPages
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsAddressGlobal(unsigned __int64 a1)
{
  if ( a1 < 0xFFFF800000000000uLL )
  {
    return HIBYTE(word_140E2DD04);
  }
  if ( a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    return 0LL;
  }
  if ( a1 >= qword_140E2E200 && a1 <= qword_140E2E210 )
  {
    return HIBYTE(word_140E2DD04);
  }
  return (unsigned __int8)word_140E2DD04;
}
