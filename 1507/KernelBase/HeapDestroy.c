/*
 * XREFs of HeapDestroy @ 0x180069C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapDestroy(HANDLE hHeap)
{
  if ( !RtlDestroyHeap(hHeap) )
    return 1;
  RtlSetLastWin32Error(6u);
  return 0;
}
