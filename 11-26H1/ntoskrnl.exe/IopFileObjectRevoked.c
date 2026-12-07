/*
 * XREFs of IopFileObjectRevoked
 * Callers:
 *     IopIoRingDispatchWrite
 *     IopSynchronousServiceTail
 *     NtCopyFileChunk
 * Callees:
 *     PsIsProcessAppContainer
 */

bool __fastcall IopFileObjectRevoked(__int64 a1)
{
  _DWORD *v1; // rax

  v1 = *(_DWORD **)(a1 + 208);
  return v1 && (*v1 & 4) != 0 && PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process);
}
