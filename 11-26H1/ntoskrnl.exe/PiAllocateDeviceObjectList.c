/*
 * XREFs of PiAllocateDeviceObjectList
 * Callers:
 *     IopAllocateRelationList
 *     PipGrowDeviceObjectList
 * Callees:
 *     PiClearDeviceObjectList
 *     PnpAllocateCriticalMemory
 */

_DWORD *__fastcall PiAllocateDeviceObjectList(int a1, int a2)
{
  _DWORD *CriticalMemory; // rax
  _DWORD *v5; // rbx

  CriticalMemory = PnpAllocateCriticalMemory(a1, POOL_FLAG_PAGED, 24 * a2 - 8 + 24LL, 0x54706E50u);
  v5 = CriticalMemory;
  if ( CriticalMemory )
  {
    *CriticalMemory = 0;
    CriticalMemory[2] = 0;
    CriticalMemory[3] = a1;
    CriticalMemory[1] = a2;
    PiClearDeviceObjectList(CriticalMemory);
  }
  return v5;
}
