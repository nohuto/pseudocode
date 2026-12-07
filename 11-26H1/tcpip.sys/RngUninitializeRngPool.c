/*
 * XREFs of RngUninitializeRngPool
 * Callers:
 *     IppCleanupRouteManager
 *     TcpCleanupPartitionModule
 * Callees:
 *     <none>
 */

void __fastcall RngUninitializeRngPool(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *a1 = 0LL;
  }
}
