/*
 * XREFs of USBPORT_SystemPowerS0IrpCompletion @ 0x18003926C
 * Callers:
 *     USBPORT_FdoSystemPowerIrpCompletion @ 0x180036C00 (USBPORT_FdoSystemPowerIrpCompletion.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_SystemPowerS0IrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  volatile signed __int32 *v6; // rcx
  __int64 LowPart; // r8
  signed __int32 v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  KIRQL v12; // al
  int v13; // r8d
  KIRQL v14; // bp
  volatile signed __int32 *v15; // rdx
  signed __int32 v16; // eax
  unsigned int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned __int32 v20; // ebp
  __int64 *IoRequestFromObject; // rbx

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v6 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *((_QWORD *)v6 + 5) )
  {
    v8 = _InterlockedExchangeAdd(v6 + 6, 0xFFFFFFFF);
    v9 = *((_DWORD *)v6 + 8);
    v10 = *((_QWORD *)v6 + 5);
    v11 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v11 + v10) = 1131443026;
    *(_QWORD *)(v11 + v10 + 8) = 0LL;
    *(_QWORD *)(v11 + v10 + 16) = DeviceObject;
    *(_QWORD *)(v11 + v10 + 24) = LowPart;
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v13 = DeviceExtension[420];
  v14 = v12;
  if ( v13 != 2 || DeviceExtension[110] == 1 )
  {
    USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, v13, 2);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v14);
  }
  else
  {
    v15 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v15 + 5) )
    {
      v16 = _InterlockedExchangeAdd(v15 + 6, 0xFFFFFFFF);
      v17 = *((_DWORD *)v15 + 8);
      v18 = *((_QWORD *)v15 + 5);
      v19 = 32LL * ((v16 - 1) & v17);
      *(_DWORD *)(v19 + v18) = 809791826;
      *(_QWORD *)(v19 + v18 + 8) = DeviceObject;
      *(_QWORD *)(v19 + v18 + 16) = DeviceExtension[110];
      *(_QWORD *)(v19 + v18 + 24) = 1LL;
    }
    USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, 3, 2);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v14);
    v20 = PoRequestPowerIrp(
            DeviceObject,
            2u,
            (POWER_STATE)1,
            (PREQUEST_POWER_COMPLETE)USBPORT_PoRequestCompletionD0,
            Irp,
            0LL);
    if ( v20 != 259 )
      goto LABEL_12;
    if ( !DeviceExtension[441] )
      return 3221225494LL;
  }
  v20 = 0;
LABEL_12:
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Irp);
  PoStartNextPowerIrp(Irp);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return v20;
}
