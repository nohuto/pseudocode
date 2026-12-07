/*
 * XREFs of MiMakePageFilePte
 * Callers:
 *     MiActOnPte
 *     MiDetermineModifiedPageListHead
 *     MiFindPageFileWriteCluster
 *     MiGetKernelStackSwapSupport
 *     MiModwriterAssignPageFileAddresses
 *     MiReserveWorkingSetSwapSpaceRuns
 *     MiStoreWriteModifiedPagePostIssue
 *     MiStoreWriteModifiedPagePrepare
 *     MiTransferSoftwarePte
 *     MiTrimUnusedPageFileRegionsApc
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUpdatePfnBackingStore
 *     MiWritePageFileHash
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiMakePageFilePte(unsigned int a1)
{
  unsigned __int64 result; // rax

  result = (unsigned __int64)a1 << 32;
  if ( qword_140E2DB00 )
  {
    if ( (result & qword_140E2DB00) != 0 )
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
