/*
 * XREFs of HalpGetDynamicDevicePointer
 * Callers:
 *     HalpArmAcpiWakeAlarm
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpSetAcpiRealTimeClock
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall HalpGetDynamicDevicePointer(__int64 a1, _QWORD *a2)
{
  PVOID v3; // rbx
  unsigned int v4; // ebx

  if ( !HalpDynamicDevicesReady )
  {
    return 3221226645LL;
  }
  KeWaitForSingleObject(&HalpDynamicDeviceInterfaceLock, WrExecutive, 0, 0, 0LL);
  v3 = HalpDynamicDevices;
  if ( HalpDynamicDevices )
  {
    PsReferenceSiloContext(HalpDynamicDevices);
    *a2 = v3;
    v4 = 0;
  }
  else
  {
    v4 = -1073741275;
  }
  KeSetEvent(&HalpDynamicDeviceInterfaceLock, 0, 0);
  return v4;
}
