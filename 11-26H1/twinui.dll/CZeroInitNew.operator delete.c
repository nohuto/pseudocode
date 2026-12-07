/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z
 * Callers:
 *     ??_GCFilterCondition@@AEAAPEAXI@Z
 *     ??_GCWordMatch@@QEAAPEAXI@Z
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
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
