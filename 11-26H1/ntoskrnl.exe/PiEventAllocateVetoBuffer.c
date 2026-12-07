/*
 * XREFs of PiEventAllocateVetoBuffer
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExFreePoolWithTag
 *     PnpAllocateCriticalMemory
 */

char *__fastcall PiEventAllocateVetoBuffer(int a1)
{
  char *CriticalMemory; // rbx
  PVOID v4; // rax

  CriticalMemory = (char *)PnpAllocateCriticalMemory(a1, POOL_FLAG_PAGED, 0x18uLL, 0x4D706E50u);
  if ( CriticalMemory )
  {
    v4 = PnpAllocateCriticalMemory(a1, POOL_FLAG_PAGED, 0x400uLL, 0x4D706E50u);
    if ( v4 )
    {
      *(_DWORD *)CriticalMemory = 0;
      *(_OWORD *)(CriticalMemory + 8) = 0LL;
      *((_WORD *)CriticalMemory + 5) = 1024;
      *((_QWORD *)CriticalMemory + 2) = v4;
    }
    else
    {
      ExFreePoolWithTag(CriticalMemory, 'MpnP');
      return 0LL;
    }
  }
  return CriticalMemory;
}
