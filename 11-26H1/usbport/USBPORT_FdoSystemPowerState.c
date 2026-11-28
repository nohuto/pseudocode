/*
 * XREFs of USBPORT_FdoSystemPowerState @ 0x180036C78
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x180036A0C (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_WmiLogEvent @ 0x18002EF74 (USBPORT_WmiLogEvent.c)
 *     USBPORT_IsHybridSleepState @ 0x1800372F0 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_FdoSystemPowerState(_QWORD *Args, PIRP Irp)
{
  ULONG_PTR v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rcx
  __int64 LowPart; // rbx
  signed __int32 v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 *IoRequestFromObject; // rdi
  unsigned __int32 v13; // ebx
  KIRQL v15; // al
  int v16; // edx
  unsigned int v17; // ecx
  int v18; // edx
  KIRQL v19; // r12
  char v20; // r14
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  __int64 v26; // r9
  __int64 v27; // r9
  int v28; // r9d
  _IO_STACK_LOCATION *v29; // rax
  _IO_STACK_LOCATION *v30; // rax
  int v31[4]; // [rsp+40h] [rbp-38h] BYREF
  int v32; // [rsp+80h] [rbp+8h] BYREF

  v2 = Args[8];
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = Args[8];
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF);
    v9 = *(_DWORD *)(v6 + 32);
    v10 = *(_QWORD *)(v6 + 40);
    v11 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v11 + v10) = 1399878482;
    *(_QWORD *)(v11 + v10 + 8) = 0LL;
    *(_QWORD *)(v11 + v10 + 16) = Args;
    *(_QWORD *)(v11 + v10 + 24) = LowPart;
  }
  if ( *(_DWORD *)(v2 + 64) != 1 )
  {
    PoStartNextPowerIrp(Irp);
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)Args, (__int64)Irp);
    v13 = PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    return v13;
  }
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
  v16 = *(_DWORD *)(v2 + 1328);
  v32 = LowPart;
  v17 = v16 & 0xFFFDFFFF;
  v18 = v16 | 0x20000;
  v19 = v15;
  if ( (int)LowPart <= 1 )
    v18 = v17;
  *(_DWORD *)(v2 + 1328) = v18;
  v20 = 0;
  if ( (unsigned __int8)USBPORT_IsHybridSleepState(Args, Irp, &v32) )
  {
    LODWORD(LowPart) = v32;
    v20 = 1;
    USBPORT_SetHcFdoPowerState(Args, Irp, *(unsigned int *)(v2 + 1680), 29LL);
  }
  if ( (_DWORD)LowPart == 1 || (*(_DWORD *)(v2 + 1676) &= 0xFFFFFFE7, (v21 = LowPart - 1) == 0) )
  {
    USBPORT_SetHcFdoPowerState(Args, Irp, 2LL, 1LL);
    if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x200) != 0 )
    {
      v28 = *(_DWORD *)(v2 + 440);
      *(GUID *)v31 = GUID_USB_PERFORMANCE_TRACING;
      USBPORT_WmiLogEvent(
        0x84u,
        (__int128 *)v31,
        (__int64)Args,
        v28,
        "S0 Power Irp dispatched by FDO %p.  Device is in power state %d",
        Args,
        v28);
    }
    goto LABEL_29;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    v27 = 14LL;
    goto LABEL_23;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    v27 = 15LL;
LABEL_23:
    USBPORT_SetHcFdoPowerState(Args, Irp, 8LL, v27);
    goto LABEL_24;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    v26 = 16LL;
LABEL_19:
    USBPORT_SetHcFdoPowerState(Args, Irp, 8LL, v26);
    if ( *(_DWORD *)(v2 + 5376) )
      goto LABEL_20;
LABEL_24:
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1324), 0xFFFFFFFB);
    goto LABEL_29;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    v26 = 17LL;
    goto LABEL_19;
  }
  if ( v25 == 1 )
  {
    USBPORT_SetHcFdoPowerState(Args, Irp, 8LL, 18LL);
LABEL_20:
    _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
LABEL_29:
  if ( *(_DWORD *)(v2 + 6076) )
  {
    if ( v20 )
      _InterlockedOr((volatile signed __int32 *)(v2 + 1324), 4u);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v19);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v29 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v29[-1].MajorFunction = *(_OWORD *)&v29->MajorFunction;
  *(_OWORD *)&v29[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v29->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v29[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v29->Parameters.SetQuota + 6);
  v29[-1].FileObject = v29->FileObject;
  v29[-1].Control = 0;
  v30 = Irp->Tail.Overlay.CurrentStackLocation;
  v30[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_FdoSystemPowerIrpCompletion;
  v30[-1].Context = 0LL;
  v30[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), Irp);
  return 259LL;
}
