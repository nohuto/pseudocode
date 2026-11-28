/*
 * XREFs of HeapFree_0 @ 0x18013BF82
 * Callers:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005DF7C (--3CZeroInitNew@@SAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall HeapFree_0(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return HeapFree(hHeap, dwFlags, lpMem);
}
