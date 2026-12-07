/*
 * XREFs of MiUserPdeOrAbove
 * Callers:
 *     MiCachedPageFinish
 *     MiCompletePrivateZeroFault
 *     MiCompleteRestrictedImageFault
 *     MiComputeCombineHash
 *     MiCreateSharedZeroPages
 *     MiGetPteFromCopyList
 *     MiMakeTransitionPteValid
 *     MiMakeValidPte
 *     MiMapArbitraryPage
 *     MiMapFrame
 *     MiMapPageInHyperSpaceWorker
 *     MiProtoFaultGetProtection
 *     MiWriteLargePte
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUserPdeOrAbove(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r8
  unsigned int i; // eax

  v1 = 0xFFFFF6FB40000000uLL;
  v2 = 0xFFFFF6FB5FFFFFF8uLL;
  for ( i = 1; i < 4; ++i )
  {
    if ( a1 <= v2 && a1 >= v1 )
    {
      return 1LL;
    }
    v1 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v2 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  return 0LL;
}
