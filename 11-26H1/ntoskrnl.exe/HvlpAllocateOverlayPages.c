/*
 * XREFs of HvlpAllocateOverlayPages
 * Callers:
 *     HvlInitializeProcessor
 *     HvlpMapApicBackingPage
 *     HvlSetupPhysicalFaultNotificationQueue
 * Callees:
 *     MmAllocateContiguousNodeMemory
 */

PVOID HvlpAllocateOverlayPages()
{
  unsigned int v0; // esi
  __int64 v1; // rbp
  PVOID result; // rax

  v0 = 0;
  v1 = 0LL;
  while ( v0 < 4 )
  {
    v1 += 0x40000000LL;
    ++v0;
    result = MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, (PHYSICAL_ADDRESS)(v1 - 1), 0LL, 4u, 0x80000000);
    if ( result )
    {
      return result;
    }
  }
  return MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 4u, 0x80000000);
}
