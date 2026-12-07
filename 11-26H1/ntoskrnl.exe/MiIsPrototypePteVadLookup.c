/*
 * XREFs of MiIsPrototypePteVadLookup
 * Callers:
 *     MiCheckCommitReleaseFromVad
 *     MiComputePageCommitment
 *     MiComputePageFileReadAttributes
 *     MiDecommitHandleProtoFormatPte
 *     MiDiscardPtePrototype
 *     MiFindActualFaultingPte
 *     MiFinishHardFault
 *     MiGetPageProtection
 *     MiHandleForkProtoPte
 *     MiHandleForkValidProtoPte
 *     MiIsCfgBitMapPageShared
 *     MiIsFaultPteIntact
 *     MiIsPteEvaluated
 *     MiQueryPteAttributes
 *     MiResolveDemandZeroFault
 *     MiResolveProtoPteFault
 *     MiSectionProtectAllPtes
 *     MiSectionProtectProtoPte
 *     MiSetReadOnlyOnSectionView
 *     MiSharedVaToPartition
 *     MiSplitPrivatePage
 *     MiTranslatePageForCopy
 *     MiWalkVaRange
 * Callees:
 *     <none>
 */

bool __fastcall MiIsPrototypePteVadLookup(unsigned __int64 a1)
{
  bool result; // al

  result = 0;
  if ( (a1 & 0x400) != 0 )
  {
    return ((a1 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL;
  }
  return result;
}
