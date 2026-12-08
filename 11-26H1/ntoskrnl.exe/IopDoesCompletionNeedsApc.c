/*
 * XREFs of IopDoesCompletionNeedsApc
 * Callers:
 *     IopCompleteIrpInFileObjectList
 *     IopfCompleteRequest
 * Callees:
 *     IoGetRequestorProcess
 */

bool __fastcall IopDoesCompletionNeedsApc(PIRP a1)
{
  unsigned int Status; // eax
  struct _KPROCESS *Process; // rbx

  if ( (a1->Flags & 0x50) != 0x50 )
  {
    return 0;
  }
  Status = a1->IoStatus.Status;
  if ( Status == -2147483626 || Status >> 30 == 3 )
  {
    return 0;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  return IoGetRequestorProcess(a1) != Process;
}
