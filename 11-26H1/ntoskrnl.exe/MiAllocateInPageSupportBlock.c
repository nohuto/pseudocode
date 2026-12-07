/*
 * XREFs of MiAllocateInPageSupportBlock
 * Callers:
 *     MiAllocateInPageSupport
 *     MiInitializePageFaultResources
 * Callees:
 *     ExAllocatePoolMm
 */

PVOID __fastcall MiAllocateInPageSupportBlock(int a1, unsigned int a2)
{
  return ExAllocatePoolMm(
           64LL,
           ((-(__int64)(a1 != 0) & 0xFFFFFFFFFFFFF880uLL) + 2368) * a2,
           1850305869LL,
           KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
}
