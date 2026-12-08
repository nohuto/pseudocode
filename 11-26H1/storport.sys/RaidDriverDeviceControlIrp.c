/*
 * XREFs of RaidDriverDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     LoadExtensionDriver
 *     UnloadExtensionDriver
 */

__int64 __fastcall RaidDriverDeviceControlIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int v4; // ebx
  unsigned int ExtensionDriver; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 15122436 )
  {
    ExtensionDriver = LoadExtensionDriver();
    goto LABEL_6;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 15122440 )
  {
    ExtensionDriver = UnloadExtensionDriver(
                        (__int64)CurrentStackLocation,
                        (__int64)a2,
                        CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 15122436);
LABEL_6:
    v4 = ExtensionDriver;
    goto LABEL_7;
  }
  v4 = -1073741808;
LABEL_7:
  a2->IoStatus.Status = v4;
  IofCompleteRequest(a2, 0);
  return v4;
}
