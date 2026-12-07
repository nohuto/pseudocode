/*
 * XREFs of HalpQueryNumaRangeTableInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     memmove
 */

__int64 __fastcall HalpQueryNumaRangeTableInformation(void *a1, size_t Size, unsigned int *a3)
{
  unsigned int v5; // ebx
  KIRQL v6; // r15
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // eax

  v5 = Size;
  v6 = ExAcquireSpinLockShared(&HalpNumaMemoryRangeLock);
  if ( a3 )
  {
    v8 = HalpNumaMemoryRangeCount;
    v7 = 0;
    if ( HalpNumaMemoryRangeCount )
    {
      v8 = 16 * HalpNumaMemoryRangeCount + 16;
      v9 = v8;
      if ( v8 > v5 )
      {
        v9 = v5;
      }
      if ( v5 )
      {
        memmove(a1, HalpNumaMemoryRanges, v9);
      }
    }
    *a3 = v8;
  }
  else if ( HalpNumaMemoryRanges )
  {
    if ( v5 >= 8 )
    {
      v5 = 8;
    }
    memmove(a1, &HalpNumaMemoryRanges, v5);
    v7 = 0;
  }
  else
  {
    v7 = -1073741275;
  }
  ExReleaseSpinLockShared(&HalpNumaMemoryRangeLock, v6);
  return v7;
}
