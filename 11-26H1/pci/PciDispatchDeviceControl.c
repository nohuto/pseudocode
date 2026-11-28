/*
 * XREFs of PciDispatchDeviceControl @ 0x140016750
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1400167C4 (PciPassIrp.c)
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 */

__int64 __fastcall PciDispatchDeviceControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // rcx
  unsigned int v5; // ebx

  v3 = *(_DWORD **)(a1 + 64);
  if ( v3 && *v3 == 1130980176 )
    return PciControl_DeviceControl(a1);
  if ( v3[1] == 2 )
  {
    v5 = -1073741810;
    goto LABEL_10;
  }
  if ( !v3 || *v3 != 1114202960 )
  {
    v5 = -1073741808;
LABEL_10:
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
    return v5;
  }
  return (unsigned int)PciPassIrp(v3, a2);
}
