/*
 * XREFs of WfpAlepPeerInformationAllocateWithQuota @ 0x140176980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall WfpAlepPeerInformationAllocateWithQuota(int a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePoolWithQuotaTag((POOL_TYPE)(a1 | 0x408), a2, a3);
}
