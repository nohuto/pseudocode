/*
 * XREFs of RngUninitializeRngPool @ 0x14016EC00
 * Callers:
 *     TcpCleanupPartitionModule @ 0x140166C30 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x14018B430 (IppCleanupRouteManager.c)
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
