/*
 * XREFs of HeapUnlock @ 0x18006F020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapUnlock(HANDLE hHeap)
{
  return RtlUnlockHeap(hHeap);
}
