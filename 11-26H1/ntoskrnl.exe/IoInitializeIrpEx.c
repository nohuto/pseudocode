/*
 * XREFs of IoInitializeIrpEx
 * Callers:
 *     <none>
 * Callees:
 *     IoInitializeIrpPriv
 */

// local variable allocation has failed, the output may be wrong!
void IoInitializeIrpEx(PIRP Irp, PDEVICE_OBJECT DeviceObject, USHORT PacketSize, CCHAR StackSize)
{
  __int64 v5; // rdx

  v5 = PacketSize;
  LOBYTE(PacketSize) = StackSize;
  IoInitializeIrpPriv((char *)Irp, v5, PacketSize);
  if ( DeviceObject && (DeviceObject == (PDEVICE_OBJECT)-1LL || (DeviceObject->Flags & 0x8000000) != 0) )
  {
    *((_QWORD *)&Irp->Tail.CompletionKey + 10) = Irp->Tail.Overlay.CurrentStackLocation;
  }
}
