/*
 * XREFs of MiSwizzleInvalidPte
 * Callers:
 *     MiEmptyPageAccessLog
 *     MiFillFileOnlyProtoAsBad
 *     MiInitializeMdlBatchPages
 *     MiInitializeNewPfns
 *     MiInitializeTransitionPfn
 *     MiMakeGlobalSubsectionPte
 *     MiMakeSubsectionPte
 *     MiPurgeSubsection
 *     MiSharedInsertPfnChainInList
 *     MiUnmapFrameBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSwizzleInvalidPte(__int64 a1)
{
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & a1) == 0 )
    {
      return a1 | qword_140E2DB00;
    }
    return a1 | 0x10;
  }
  return a1;
}
