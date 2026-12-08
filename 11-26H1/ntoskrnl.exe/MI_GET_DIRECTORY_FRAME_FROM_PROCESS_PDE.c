/*
 * XREFs of MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 * Callers:
 *     MiInitializeSystemPageTable
 *     MiReplicatePteChangeToProcess
 * Callees:
 *     MiGetContainingPageTable
 */

ULONG_PTR __fastcall MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE(PEPROCESS a1, ULONG_PTR a2)
{
  if ( a1 )
  {
    return a1->DirectoryTableBase >> 12;
  }
  else
  {
    return MiGetContainingPageTable(a2);
  }
}
