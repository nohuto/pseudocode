/*
 * XREFs of HalpInitializeSecondaryInterruptServices
 * Callers:
 *     HalpAddDevice
 * Callees:
 *     HalpQueryMaximumGsiv
 *     HalpRecordSecondaryGsivRange
 *     KeInitializeDpc
 */

__int64 HalpInitializeSecondaryInterruptServices()
{
  int v0; // ebx
  int v1; // ecx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  qword_140F8AF28 = (__int64)&SecondaryIcList;
  SecondaryIcList = (__int64)&SecondaryIcList;
  SecondaryIcListSpinLock = 0LL;
  qword_140F8AF48 = (__int64)&SecondarySignalList;
  SecondarySignalList = (__int64)&SecondarySignalList;
  KeInitializeDpc(&SecondarySignalDpc, (PKDEFERRED_ROUTINE)HalpProcessSecondarySignalList, 0LL);
  SecondarySignalListLock = 0LL;
  SecondarySignalDpcRunning = 0;
  v0 = HalpQueryMaximumGsiv(&v3);
  if ( v0 >= 0 )
  {
    if ( v3 + 513 >= v3 )
    {
      SecondaryGsivRangeSize = 512;
      v1 = 1024;
      SecondaryGsivAssignedCount = 0;
      if ( v3 + 1 > 0x400 )
      {
        v1 = v3 + 1;
      }
      SecondaryGsivRangeStart = v1;
      HalpRecordSecondaryGsivRange();
      SecondaryIcServicesEnabled = 1;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v0;
}
