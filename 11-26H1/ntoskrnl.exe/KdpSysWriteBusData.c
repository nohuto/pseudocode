/*
 * XREFs of KdpSysWriteBusData
 * Callers:
 *     KdpSetBusData
 *     KdSystemDebugControl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalSetBusDataByOffset
 */

__int64 __fastcall KdpSysWriteBusData(
        BUS_DATA_TYPE a1,
        ULONG a2,
        ULONG a3,
        ULONG Offset,
        PVOID Buffer,
        ULONG Length,
        _DWORD *a7)
{
  int v7; // eax

  if ( a1 == PCIConfiguration )
  {
    v7 = guard_dispatch_icall_no_overrides(a2, a3, Buffer);
  }
  else
  {
    v7 = HalSetBusDataByOffset(a1, a2, a3, Buffer, Offset, Length);
  }
  *a7 = v7;
  return Length != v7 ? 0xC0000001 : 0;
}
