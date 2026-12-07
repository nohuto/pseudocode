/*
 * XREFs of HalpArmAcpiWakeAlarm
 * Callers:
 *     HaliSetWakeAlarm
 * Callees:
 *     HalpCallWakeAlarmDriver
 *     HalpGetDynamicDevicePointer
 *     ObfDereferenceObject
 */

__int64 __fastcall HalpArmAcpiWakeAlarm(__int64 a1, int a2)
{
  int v3; // esi
  int DynamicDevicePointer; // ebx
  PVOID Object; // [rsp+40h] [rbp+18h] BYREF

  Object = 0LL;
  v3 = a1;
  DynamicDevicePointer = HalpGetDynamicDevicePointer(a1, &Object);
  if ( DynamicDevicePointer >= 0 )
  {
    if ( HalpCallWakeAlarmDriver((PDEVICE_OBJECT)Object, 1, 1, v3) < 0
      || HalpCallWakeAlarmDriver((PDEVICE_OBJECT)Object, 1, 0, 1) < 0
      || HalpCallWakeAlarmDriver((PDEVICE_OBJECT)Object, 0, 1, a2) < 0
      || HalpCallWakeAlarmDriver((PDEVICE_OBJECT)Object, 0, 0, 1) < 0 )
    {
      DynamicDevicePointer = -1073741823;
    }
    else
    {
      DynamicDevicePointer = 0;
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)DynamicDevicePointer;
}
