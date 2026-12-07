/*
 * XREFs of HalpInitializeInterruptRemappingBspLate
 * Callers:
 *     HalpInitializeInterruptsBspLate
 * Callees:
 *     ExFreePoolWithTag
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtExtendRemappingRange
 *     KeInitializeEvent
 *     RtlSetBits
 */

__int64 HalpInitializeInterruptRemappingBspLate()
{
  struct _KPRCB *CurrentPrcb; // rax
  char v1; // r8
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // ecx
  int v5; // ebx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  HalpIrtLock.Owner = 0LL;
  HalpIrtLock.Count = 1;
  HalpIrtLock.Contention = 0;
  KeInitializeEvent(&HalpIrtLock.Event, SynchronizationEvent, 0);
  CurrentPrcb = KeGetCurrentPrcb();
  HalpIrtTotalRanges = 1;
  HalpIrtAllocationFlags = 0;
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    v1 = 15;
    v2 = 32;
    HalpIrtAllocationFlags = 15;
    HalpIrtTotalRanges = 32;
  }
  else
  {
    v2 = 1;
    v1 = 0;
  }
  v3 = HalpIrtTotalEntries / v2;
  HalpIrtEntriesPerRange = HalpIrtTotalEntries / v2;
  if ( (v1 & 4) != 0 )
  {
    v4 = 512;
    HalpIrtEntriesPerDeviceAperture = 512;
  }
  else
  {
    HalpIrtEntriesPerDeviceAperture = HalpIrtTotalEntries;
    v4 = HalpIrtTotalEntries;
  }
  HalpIrtAperturesPerRange = v3 / v4;
  HalpIrtTotalApertures = HalpIrtTotalEntries / v4;
  v5 = HalpIrtExtendRemappingRange(0);
  if ( v5 >= 0 )
  {
    RtlSetBits(&HalpIrtRanges, 0, 8u);
    if ( (HalpIrtAllocationFlags & 4) == 0 )
    {
      return (unsigned int)v5;
    }
    v7 = 0;
    qword_140F8AC48 = (__int64)&HalpIrtAllocatedDeviceAperturesHead;
    HalpIrtAllocatedDeviceAperturesHead = (__int64)&HalpIrtAllocatedDeviceAperturesHead;
    qword_140F8AC68 = (__int64)&HalpIrtFreeDeviceAperturesHead;
    HalpIrtFreeDeviceAperturesHead = (__int64)&HalpIrtFreeDeviceAperturesHead;
    v5 = HalpIrtAllocateDeviceAperture(-1, -1, 1, 0, &v7);
    if ( v5 >= 0 )
    {
      HalpIrtDefaultDeviceAperture = HalpIrtAllocatedDeviceAperturesHead;
      return (unsigned int)v5;
    }
  }
  if ( HalpIrtRanges.Buffer )
  {
    ExFreePoolWithTag(HalpIrtRanges.Buffer, 0);
    HalpIrtRanges.Buffer = 0LL;
  }
  return (unsigned int)v5;
}
