/*
 * XREFs of HalpIrtAllocateIndex
 * Callers:
 *     HalpInterruptRemap
 *     HalpInterruptRemapFixedLines
 * Callees:
 *     ExAcquireFastMutex
 *     HalpIommuAllocateRemappingTableEntry
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtExtendRemappingRange
 *     HalpIrtReleaseDeviceAperture
 *     KeReleaseGuardedMutex
 *     RtlClearBits
 *     RtlFindClearBitsAndSet
 *     RtlFindNextForwardRunClear
 *     RtlSetBits
 */

__int64 __fastcall HalpIrtAllocateIndex(
        unsigned int *a1,
        ULONG a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        int *a7)
{
  ULONG v7; // esi
  int v10; // r15d
  int RemappingTableEntry; // ebx
  unsigned int v12; // r12d
  __int64 v13; // r14
  RTL_BITMAP *v14; // r14
  ULONG ClearBitsAndSet; // ebp
  ULONG v16; // ecx
  ULONG NextForwardRunClear; // eax
  ULONG v18; // ebx
  unsigned int v19; // ecx
  char v21; // [rsp+40h] [rbp-48h]
  ULONG StartingRunIndex; // [rsp+44h] [rbp-44h] BYREF
  int v23; // [rsp+48h] [rbp-40h]
  ULONG v24; // [rsp+4Ch] [rbp-3Ch]

  v7 = 0;
  StartingRunIndex = 0;
  if ( a7 )
  {
    v10 = *a7;
  }
  else
  {
    v10 = 0;
  }
  if ( !HalpIrtTotalEntries )
  {
    RemappingTableEntry = 0;
    *a1 = 0;
    return (unsigned int)RemappingTableEntry;
  }
  v21 = 0;
  if ( (HalpIrtAllocationFlags & 4) != 0 )
  {
    RemappingTableEntry = HalpIrtAllocateDeviceAperture(a3, a4, a2, v10, &StartingRunIndex);
    if ( RemappingTableEntry < 0 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    v7 = StartingRunIndex;
    v21 = 1;
  }
  v12 = v7 / HalpIrtAperturesPerRange;
  ExAcquireFastMutex(&HalpIrtLock);
  v13 = 16LL * v12;
  if ( !*(unsigned int **)((char *)&HalpIrtRanges.Buffer + v13) )
  {
    KeReleaseGuardedMutex(&HalpIrtLock);
    RemappingTableEntry = HalpIrtExtendRemappingRange(v12);
    if ( RemappingTableEntry < 0 )
    {
      goto LABEL_28;
    }
    ExAcquireFastMutex(&HalpIrtLock);
  }
  v14 = (RTL_BITMAP *)((char *)&HalpIrtRanges + v13);
  if ( (HalpIrtAllocationFlags & 1) != 0 )
  {
    ClearBitsAndSet = -1;
    v24 = HalpIrtEntriesPerDeviceAperture * v7 % HalpIrtEntriesPerRange;
    v16 = v24;
    StartingRunIndex = v24;
    v23 = -a2;
    while ( 1 )
    {
      NextForwardRunClear = RtlFindNextForwardRunClear(v14, v16, &StartingRunIndex);
      if ( !NextForwardRunClear )
      {
        break;
      }
      if ( NextForwardRunClear >= a2 )
      {
        v18 = v23 & (a2 + StartingRunIndex - 1);
        if ( v18 - StartingRunIndex < NextForwardRunClear && NextForwardRunClear + StartingRunIndex - v18 >= a2 )
        {
          if ( v18 + a2 - 1 <= HalpIrtEntriesPerDeviceAperture - 1 + v24 )
          {
            RtlSetBits(v14, v18, a2);
            ClearBitsAndSet = v18;
          }
          break;
        }
      }
      v16 = NextForwardRunClear + StartingRunIndex;
      StartingRunIndex += NextForwardRunClear;
    }
  }
  else
  {
    ClearBitsAndSet = RtlFindClearBitsAndSet(v14, a2, 0);
  }
  KeReleaseGuardedMutex(&HalpIrtLock);
  if ( ClearBitsAndSet == -1 )
  {
    RemappingTableEntry = -1073741670;
  }
  else
  {
    RemappingTableEntry = 0;
    v19 = HalpIrtEntriesPerRange * v12 + ClearBitsAndSet;
    *a1 = v19;
    if ( v10 != 3 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    if ( (HalpIrtAllocationFlags & 2) == 0 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    RemappingTableEntry = HalpIommuAllocateRemappingTableEntry(v19, a2, a3, a4, a7[14], a5, a6);
    if ( RemappingTableEntry >= 0 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    ExAcquireFastMutex(&HalpIrtLock);
    RtlClearBits(v14, ClearBitsAndSet, a2);
    KeReleaseGuardedMutex(&HalpIrtLock);
    *a1 = -1;
  }
LABEL_28:
  if ( v21 )
  {
    HalpIrtReleaseDeviceAperture(v7, a2);
  }
  return (unsigned int)RemappingTableEntry;
}
