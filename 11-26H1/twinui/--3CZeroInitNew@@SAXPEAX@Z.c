/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800C5538
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800FD7D8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??_GCWordMatch@@QEAAPEAXI@Z @ 0x18028B05C (--_GCWordMatch@@QEAAPEAXI@Z.c)
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x1802ADD08 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1803792E8 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
