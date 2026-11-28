/*
 * XREFs of PciFindDeviceByLocation @ 0x1C00174A4
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1C000D2BC (PciEarlyRestoreSkipAllowed.c)
 *     PciAssignSlotResources @ 0x1C004B890 (PciAssignSlotResources.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0004A78 (PciNextBusInSegment.c)
 */

__int64 __fastcall PciFindDeviceByLocation(int a1, unsigned __int8 a2, char a3)
{
  _QWORD *v5; // rdx
  char v6; // r8
  __int64 BusInSegment; // rdi
  __int64 i; // rbx
  int v9; // ecx

  if ( !a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  }
  v5 = PciSegmentList;
  v6 = 0;
  BusInSegment = 0LL;
  while ( v5 )
  {
    BusInSegment = v5[2];
    if ( BusInSegment )
    {
      while ( *(_DWORD *)(BusInSegment + 244) != a1 )
      {
        BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
        if ( !BusInSegment )
          goto LABEL_9;
      }
      v6 = 1;
    }
LABEL_9:
    if ( v6 == 1 )
      break;
    v5 = (_QWORD *)*v5;
  }
  if ( !a3 )
  {
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( !BusInSegment )
    return 0LL;
  if ( !a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(BusInSegment + 120), Executive, 0, 0, 0LL);
  }
  for ( i = *(_QWORD *)(BusInSegment + 104); i; i = *(_QWORD *)(i + 88) )
  {
    v9 = *(_DWORD *)(i + 28);
    if ( (v9 & 0x1F) == (a2 & 0x1F) && ((a2 ^ (unsigned __int8)v9) & 0xE0) == 0 )
      break;
  }
  if ( !a3 )
  {
    KeSetEvent((PRKEVENT)(BusInSegment + 120), 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( i )
    return i;
  else
    return 0LL;
}
