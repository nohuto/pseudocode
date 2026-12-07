/*
 * XREFs of MiInsertPageChainHead
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateEnclavePages
 *     MiCaptureSparsePages
 *     MiGetClusterPage
 *     MiGetLargePageChain
 *     MiGetPageTablePages
 *     MiInitializeDynamicBitmap
 *     MiMapMdlWithLargePages
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiReapFileOnlyPfns
 *     MiReturnPhysicalPoolPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInsertPageChainHead(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  bool v3; // zf

  result = *a1;
  *a2 = *a1;
  ++a1[2];
  v3 = a1[1] == 0;
  *a1 = (__int64)a2;
  if ( v3 )
  {
    a1[1] = (__int64)a2;
  }
  return result;
}
