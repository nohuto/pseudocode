/*
 * XREFs of PciPowerUpDeviceTimerDpc @ 0x1C00115A0
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0010A68 (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciDisablePme @ 0x1C0011128 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C00111DC (PciEnablePme.c)
 *     PciPowerUpDevice @ 0x1C0011498 (PciPowerUpDevice.c)
 *     WPP_RECORDER_SF_qDDDDDd @ 0x1C0012094 (WPP_RECORDER_SF_qDDDDDd.c)
 */

void __fastcall PciPowerUpDeviceTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IRP *v4; // r14
  int v5; // r15d
  int SlotIdData; // edi
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax
  __int64 v11; // rdx
  KIRQL v12; // bp
  int v13; // r8d
  _WORD v14[5]; // [rsp+60h] [rbp-38h] BYREF

  v4 = (_IRP *)*((_QWORD *)DeferredContext + 147);
  v5 = *((_DWORD *)DeferredContext + 256);
  SlotIdData = PciReadSlotIdData(*((_QWORD *)DeferredContext + 10), *((_DWORD *)DeferredContext + 7), (__int64)v14);
  if ( SlotIdData < 0 || !PciIsSameDevice((__int64)DeferredContext, (__int64)v14) )
  {
    WPP_RECORDER_SF_qDDDDDd(*(_QWORD *)(*((_QWORD *)DeferredContext + 10) + 720LL), v14[4], v14[1], v14[0]);
    SlotIdData = -1073741810;
  }
  if ( SlotIdData < 0 )
    goto LABEL_13;
  if ( (*((_DWORD *)DeferredContext + 356) & 0x2000LL) != 0 )
    PciDisablePme((__int64)DeferredContext, v8, v9);
  v10 = PciPowerUpDevice((ULONG_PTR)DeferredContext);
  SlotIdData = v10;
  if ( v10 == -1073741608 )
  {
    KeSetTimer(
      (PKTIMER)(DeferredContext + 1048),
      (LARGE_INTEGER)(-10 * *((_DWORD *)DeferredContext + 259)),
      (PKDPC)(DeferredContext + 1112));
    return;
  }
  if ( v10 < 0 )
  {
LABEL_13:
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*((_QWORD *)DeferredContext + 10) + 232LL), BusRelations);
  }
  else
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeferredContext + 176);
    if ( *((_QWORD *)DeferredContext + 148) )
      PciEnablePme((__int64)DeferredContext, v11, v13);
    KeReleaseSpinLock((PKSPIN_LOCK)DeferredContext + 176, v12);
  }
  *((_QWORD *)DeferredContext + 147) = 0LL;
  v4->IoStatus.Status = SlotIdData;
  IofCompleteRequest(v4, 0);
  _InterlockedAnd64((volatile signed __int64 *)DeferredContext + 178, 0xFFFFFFFFFFFFDFFFuLL);
  if ( (unsigned int)(v5 - 2) <= 1 )
    PciBus_PowerDereference(*((volatile signed __int32 **)DeferredContext + 10), 2);
}
