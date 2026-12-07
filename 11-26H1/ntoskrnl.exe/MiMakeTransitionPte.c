/*
 * XREFs of MiMakeTransitionPte
 * Callers:
 *     MiBuildForkPageTable
 *     MiCombineInitialInstance
 *     MiCompletePrivateZeroFault
 *     MiDuplicateCloneLeaf
 *     MiExclusiveInsertPfnChainInList
 *     MiInitializeNewPfns
 *     MiMakeOutswappedPageResident
 *     MiMakeVaRangeNoAccess
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiProtectAweValidPte
 *     MiProtectNonPagedPool
 *     MiSwitchValidPteToTransition
 *     MiTrimSystemImagePages
 *     MmOutSwapProcess
 *     MmProtectMdlSystemAddress
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeTransitionPte(__int64 a1, char a2)
{
  __int64 v2; // rcx

  v2 = 32 * (a2 & 0x1F | ((a1 & 0xFFFFFFFFFFLL) << 7) | 0x40);
  if ( qword_140E2DB00 )
  {
    if ( (v2 & qword_140E2DB00) == 0 )
    {
      return v2 | qword_140E2DB00;
    }
    return v2 | 0x10;
  }
  return v2;
}
