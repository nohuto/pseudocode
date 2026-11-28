/*
 * XREFs of USBC_DeviceControl @ 0x14002C290
 * Callers:
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 * Callees:
 *     DispatchFdoDeviceControl @ 0x140002170 (DispatchFdoDeviceControl.c)
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     KsPropertyHandleDrmSetContentId @ 0x14002C31C (KsPropertyHandleDrmSetContentId.c)
 */

__int64 __fastcall USBC_DeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  unsigned int LowPart; // edx
  char v5; // al
  unsigned int v7; // edi

  v2 = a1 + 8;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v5 = *(_BYTE *)(a1 + 4);
  if ( !v5 )
    v2 = *(_QWORD *)(a1 + 240);
  if ( LowPart == 3080195 )
  {
    v7 = KsPropertyHandleDrmSetContentId(a2);
    UsbcCompleteIrp(v2, v7, a2);
  }
  else if ( v5 )
  {
    return (unsigned int)DispatchFdoDeviceControl(v2, (__int64)a2);
  }
  else
  {
    return (unsigned int)UsbcForwardIrp(v2, *(_DEVICE_OBJECT **)(v2 + 32), a2);
  }
  return v7;
}
