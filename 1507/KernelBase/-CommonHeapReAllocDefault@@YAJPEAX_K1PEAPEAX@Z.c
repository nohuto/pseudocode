/*
 * XREFs of ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180032C1C
 * Callers:
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180031D80 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180032B84 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonHeapReAllocDefault(void *a1, __int64 a2, unsigned __int64 a3, void **a4)
{
  return Common::GlobalHeap::ReAlloc(a1, a3, a4);
}
