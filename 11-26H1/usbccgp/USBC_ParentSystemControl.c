/*
 * XREFs of USBC_ParentSystemControl @ 0x14002CB98
 * Callers:
 *     USBC_SystemControl @ 0x14002CB58 (USBC_SystemControl.c)
 * Callees:
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 */

__int64 __fastcall USBC_ParentSystemControl(__int64 a1, _IRP *a2)
{
  bool v2; // zf
  __int64 v4; // rbx
  _DEVICE_OBJECT *v5; // rdx
  unsigned __int32 v6; // esi
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 1152) == 0;
  v4 = a1;
  IrpDisposition = IrpProcessed;
  if ( v2 || !wmiInit )
  {
    v5 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  else
  {
    v6 = WmiSystemControl((PWMILIB_CONTEXT)(a1 + 1160), *(PDEVICE_OBJECT *)(a1 + 32), a2, &IrpDisposition);
    if ( IrpDisposition == IrpProcessed )
    {
LABEL_7:
      UsbcReleaseRemoveLock(v4, (__int64)a2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), a2, 0x20u);
      return v6;
    }
    if ( IrpDisposition == IrpNotCompleted )
    {
      IofCompleteRequest(a2, 0);
      goto LABEL_7;
    }
    v5 = *(_DEVICE_OBJECT **)(v4 + 40);
    a1 = v4;
  }
  return (unsigned int)UsbcForwardIrp(a1, v5, a2);
}
