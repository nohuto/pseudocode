/*
 * XREFs of IopDoesCompletionNeedsApc
 * Callers:
 *     IopCompleteIrpInFileObjectList
 *     IopfCompleteRequest
 * Callees:
 *     IoGetRequestorProcess
 */

bool __fastcall IopDoesCompletionNeedsApc(__int64 a1)
{
  unsigned int v2; // eax
  struct _KPROCESS *Process; // rbx

  if ( (*(_BYTE *)(a1 + 16) & 0x50) != 0x50 )
  {
    return 0;
  }
  v2 = *(_DWORD *)(a1 + 48);
  if ( v2 == -2147483626 || v2 >> 30 == 3 )
  {
    return 0;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  return IoGetRequestorProcess((PIRP)a1) != Process;
}
