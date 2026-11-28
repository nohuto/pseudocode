/*
 * XREFs of PciPassIrp @ 0x1400167C4
 * Callers:
 *     PciDispatchPnpPower @ 0x14000ADA0 (PciDispatchPnpPower.c)
 *     PciDispatchDeviceControl @ 0x140016750 (PciDispatchDeviceControl.c)
 *     PciDispatchSystemControl @ 0x14007A090 (PciDispatchSystemControl.c)
 *     PciBus_QueryInterface @ 0x1400923E0 (PciBus_QueryInterface.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rcx

  if ( !a1 )
    return -1073741637;
  if ( *(_DWORD *)a1 == 1114202960 )
  {
    v3 = *(_DEVICE_OBJECT **)(a1 + 304);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1382638416 )
      return -1073741637;
    v3 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  if ( !v3 )
    return -1073741637;
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v3, a2);
}
