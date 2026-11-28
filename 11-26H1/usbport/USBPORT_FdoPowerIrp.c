/*
 * XREFs of USBPORT_FdoPowerIrp @ 0x180036A0C
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_FdoDevicePowerState @ 0x1800366C0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_FdoSystemPowerState @ 0x180036C78 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x180038344 (USBPORT_ProcessHcWakeIrp.c)
 */

__int64 __fastcall USBPORT_FdoPowerIrp(__int64 Args, PIRP Irp, _QWORD *P)
{
  ULONG_PTR v3; // r12
  $286F206ABE7149B7BBEBD4B02819E848 *v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v9; // rcx
  signed __int32 v10; // eax
  unsigned int v11; // edx
  $286F206ABE7149B7BBEBD4B02819E848 *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  $286F206ABE7149B7BBEBD4B02819E848 *v16; // r15
  signed __int32 v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int32 v24; // ebx

  v3 = *(_QWORD *)(Args + 64);
  v4 = &Irp->Tail.Overlay.64;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v9 = *(_QWORD *)(Args + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v9 + 32);
    v12 = &Irp->Tail.Overlay.64;
    v13 = *(_QWORD *)(v9 + 40);
    v14 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v14 + v13) = 2003783782;
    *(_QWORD *)(v14 + v13 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v14 + v13 + 16) = Args;
    *(_QWORD *)(v14 + v13 + 24) = *(int *)(v3 + 440);
  }
  else
  {
    v12 = v4;
  }
  v15 = *(_QWORD *)(Args + 64);
  v16 = v4;
  if ( *(_QWORD *)(v15 + 40) )
  {
    v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
    v18 = *(_DWORD *)(v15 + 32);
    v19 = *(_QWORD *)(v15 + 40);
    v20 = 32LL * ((v17 - 1) & v18);
    v16 = v12;
    *(_DWORD *)(v20 + v19) = 2003791974;
    *(_QWORD *)(v20 + v19 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
    *(_QWORD *)(v20 + v19 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
    *(_QWORD *)(v20 + v19 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      return (unsigned __int32)USBPORT_ProcessHcWakeIrp(Args, Irp, P, v12);
    case 2u:
      if ( CurrentStackLocation->Parameters.Create.Options )
        return (unsigned __int32)USBPORT_FdoDevicePowerState(Args, Irp);
      else
        return (unsigned __int32)USBPORT_FdoSystemPowerState(Args, Irp);
    case 3u:
      Irp->IoStatus.Status = 0;
      v21 = *(_QWORD *)(Args + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
        v23 = *(_QWORD *)(v21 + 40);
        v22 *= 32LL;
        *(_DWORD *)(v22 + v23) = 1145466961;
        *(_QWORD *)(v22 + v23 + 8) = 0LL;
        *(_QWORD *)(v22 + v23 + 16) = 0LL;
        *(_QWORD *)(v22 + v23 + 24) = 0LL;
      }
      USBPORT_Core_GetIoRequestFromObject(Args, (__int64)Irp);
      PoStartNextPowerIrp(Irp);
      ++Irp->CurrentLocation;
      ++v16->CurrentStackLocation;
      break;
    default:
      USBPORT_Core_GetIoRequestFromObject(Args, (__int64)Irp);
      ++Irp->CurrentLocation;
      ++v4->CurrentStackLocation;
      break;
  }
  v24 = PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), Irp);
  USBPORT_Core_FreeIoRequest(P);
  return v24;
}
