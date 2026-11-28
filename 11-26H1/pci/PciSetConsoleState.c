/*
 * XREFs of PciSetConsoleState @ 0x14009B4D0
 * Callers:
 *     PciConsoleLockCallback @ 0x14009B4B0 (PciConsoleLockCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     PciBusAffectedByConsoleLock @ 0x140018F58 (PciBusAffectedByConsoleLock.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x140025EFC (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1400AAF64 (PciSetBusDisabledByConsoleLock.c)
 */

void __fastcall PciSetConsoleState(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  __int64 v7; // rcx

  if ( a1 != PciConsoleState )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
    v2 = *(_QWORD **)&PciSegmentList;
    PciConsoleState = a1;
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
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 312), BusRelations);
        }
      }
      v2 = (_QWORD *)*v2;
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
    KeLeaveCriticalRegion();
  }
}
