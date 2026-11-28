/*
 * XREFs of PciDispatchDeviceControl @ 0x1C0007600
 * Callers:
 *     <none>
 * Callees:
 *     PciControl_DeviceControl @ 0x1C0048030 (PciControl_DeviceControl.c)
 */

__int64 __fastcall PciDispatchDeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 && *(_DWORD *)v3 == 1130980176 )
    return PciControl_DeviceControl(a1);
  if ( *(_DWORD *)(v3 + 4) == 2 )
  {
    a2->IoStatus.Status = -1073741810;
    IofCompleteRequest(a2, 0);
    return 3221225486LL;
  }
  else
  {
    if ( *(_DWORD *)v3 == 1114202960 )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 224), a2);
    }
    else
    {
      v4 = -1073741808;
      a2->IoStatus.Status = -1073741808;
      IofCompleteRequest(a2, 0);
    }
    return v4;
  }
}
