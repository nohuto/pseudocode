/*
 * XREFs of MiUpdatePageFileHighInPte
 * Callers:
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiAllocateLargeZeroPages
 *     MiAllocatePageFileReadResources
 *     MiBuildReservationCluster
 *     MiClearDriverTablePtes
 *     MiConvertContiguousPages
 *     MiCopyPfnEntryEx
 *     MiCreateBootSlabEntries
 *     MiCreatePfnTemplate
 *     MiDemoteLocalLargePage
 *     MiEnableNewPfns
 *     MiFinishLargePageFree
 *     MiFreeReservationRun
 *     MiGetFastLargePages
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiHandleForkDemandZeroPte
 *     MiInitializeAllResidentPageBasePfns
 *     MiInitializeMdlPfnSecureState
 *     MiLargeFreePageToMdl
 *     MiLargePagePromote
 *     MiMapPageFileHash
 *     MiOutSwapWorkingSetPte
 *     MiProbeUnlockPage
 *     MiReleasePageFileInfo
 *     MiReservePageFileSpace
 *     MiRestoreTransitionPte
 *     MiStoreWriteProcessFailedPages
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdateBootHpatPagesInUse
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmMapDriverTablePage
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiUpdatePageFileHighInPte(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int64 result; // rax

  if ( a1 )
  {
    if ( qword_140E2DB00 )
    {
      if ( (a1 & 0x10) != 0 )
      {
        v2 = a1 & 0xFFFFFFEF;
      }
      else
      {
        v2 = a1 & qword_140E2DB08;
      }
    }
    else
    {
      v2 = a1;
    }
  }
  else
  {
    v2 = 0;
  }
  result = v2 | ((unsigned __int64)a2 << 32);
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & result) != 0 )
    {
      result |= 0x10uLL;
    }
    else
    {
      result |= qword_140E2DB00;
    }
  }
  return result;
}
