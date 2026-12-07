/*
 * XREFs of MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 * Callers:
 *     MiInitializeSystemPageTable
 *     MiReplicatePteChangeToProcess
 * Callees:
 *     MiGetContainingPageTable
 */

ULONG_PTR __fastcall MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE(__int64 a1, ULONG_PTR a2)
{
  if ( a1 )
  {
    return *(_QWORD *)(a1 + 40) >> 12;
  }
  else
  {
    return MiGetContainingPageTable(a2);
  }
}
