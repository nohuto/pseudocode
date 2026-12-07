/*
 * XREFs of IopAllocateRelationList
 * Callers:
 *     PiInvalidateSpeculativeRelations
 *     PnpBuildRemovalRelationList
 *     PnpInvalidateRelationsInList
 *     PnpQueuePendingSurpriseRemoval
 * Callees:
 *     IopFreeRelationList
 *     PiAllocateDeviceObjectList
 *     PnpAllocateCriticalMemory
 */

_BYTE *__fastcall IopAllocateRelationList(int a1)
{
  _BYTE *CriticalMemory; // rbx
  _DWORD *DeviceObjectList; // rax

  CriticalMemory = PnpAllocateCriticalMemory(a1, POOL_FLAG_PAGED, 0x10uLL, 0x54706E50u);
  if ( CriticalMemory )
  {
    DeviceObjectList = PiAllocateDeviceObjectList(a1, 8);
    *(_QWORD *)CriticalMemory = DeviceObjectList;
    if ( DeviceObjectList )
    {
      CriticalMemory[8] = 0;
    }
    else
    {
      IopFreeRelationList(CriticalMemory);
      return 0LL;
    }
  }
  return CriticalMemory;
}
