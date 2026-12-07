/*
 * XREFs of PciGetMessageAffinityMask
 * Callers:
 *     PciGetMessagePolicy
 * Callees:
 *     PciFreeNumaInformation
 *     PciGetNumaInformation
 *     PciUpdateNumaCurrentProcessor
 *     PciUpdateNumaCurrentProcessorGroupZero
 */

__int64 __fastcall PciGetMessageAffinityMask(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        _WORD *a7,
        _QWORD *a8)
{
  ULONG ActiveProcessorCount; // ebx
  int NumaInformation; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rbx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciNumaInformationLock, Executive, 0, 0, 0LL);
  if ( ActiveProcessorCount == PciProcessorCount
    || (PciFreeNumaInformation(), NumaInformation = PciGetNumaInformation(), NumaInformation >= 0) )
  {
    v13 = 1;
    if ( a4 )
    {
      v13 = a4;
    }
    if ( !a1 )
    {
      *a6 = PciRoundRobinIndex;
    }
    v14 = (unsigned __int8)*a6 + (a1 - a2) / v13;
    if ( a5 )
    {
      v15 = v14 % PciNumaNodeCount;
      v16 = *((_DWORD *)PciNumaNodes + 8 * v15);
    }
    else
    {
      LODWORD(v15) = v14 % PciGroupZeroNumaNodeCount;
      v16 = *((_DWORD *)PciNumaNodes + 8 * (v14 % PciGroupZeroNumaNodeCount) + 1);
    }
    v17 = 32LL * (unsigned int)v15;
    *a8 = 1LL << SBYTE2(v16);
    *a7 = v16;
    if ( (_WORD)v16 )
    {
      PciUpdateNumaCurrentProcessor(v15);
      if ( !*(_WORD *)((char *)PciNumaNodes + v17) )
      {
        *(_DWORD *)((char *)PciNumaNodes + v17) = *(_DWORD *)((char *)PciNumaNodes + v17 + 4);
      }
    }
    else
    {
      PciUpdateNumaCurrentProcessorGroupZero(v15);
      if ( !*(_WORD *)((char *)PciNumaNodes + v17) )
      {
        PciUpdateNumaCurrentProcessor(v15);
      }
    }
    if ( (unsigned __int8)++PciRoundRobinIndex == PciNumaNodeCount )
    {
      PciRoundRobinIndex = 0;
    }
    NumaInformation = 0;
  }
  KeSetEvent(&PciNumaInformationLock, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)NumaInformation;
}
