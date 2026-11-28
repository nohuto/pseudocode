/*
 * XREFs of PciSetConsoleState @ 0x1C0034940
 * Callers:
 *     PciSessionStateCallback @ 0x1C003D910 (PciSessionStateCallback.c)
 *     PciPowerSettingCallback @ 0x1C0047F30 (PciPowerSettingCallback.c)
 * Callees:
 *     PciBusAffectedByConsoleLock @ 0x1C0004714 (PciBusAffectedByConsoleLock.c)
 *     PciNextBusInSegment @ 0x1C0004A78 (PciNextBusInSegment.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C000FF10 (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C0047F6C (PciSetBusDisabledByConsoleLock.c)
 */

void __fastcall PciSetConsoleState(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    v2 = PciSegmentList;
    LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = a1;
    while ( v2 )
    {
      for ( i = v2[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( PciBusAffectedByConsoleLock(i) )
        {
          LOBYTE(v5) = PciBusShouldBeDisabledByConsoleLock(v4);
          v6 = v5;
          PciSetBusDisabledByConsoleLock(v7, v5);
          if ( !v6 )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 232), BusRelations);
        }
      }
      v2 = (_QWORD *)*v2;
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
  }
}
