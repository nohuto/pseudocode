/*
 * XREFs of ParentQueryForInterface @ 0x1400265F0
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

__int64 __fastcall ParentQueryForInterface(__int64 a1)
{
  __int64 v2; // rcx
  _OWORD *Pool2; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // r14
  PIRP Irp; // rax
  _IRP *v6; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v8; // rax
  int v9; // edx
  NTSTATUS Status; // edi
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  v2 = 256LL;
  memset(&Event, 0, sizeof(Event));
  if ( ExDefaultNonPagedPoolType == 1 )
    v2 = 64LL;
  Pool2 = (_OWORD *)ExAllocatePool2(v2, 104LL, 1130525525LL);
  if ( !Pool2 )
    return 3221225626LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(a1 + 32));
  Irp = IoAllocateIrp(AttachedDeviceReference->StackSize + 1, 0);
  v6 = Irp;
  if ( Irp )
  {
    Irp->IoStatus.Status = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBD_SyncCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    v8 = v6->Tail.Overlay.CurrentStackLocation;
    v8[-1].Parameters.WMI.ProviderId = (unsigned __int64)&USB_BUS_INTERFACE_USBC_CONFIGURATION_GUID;
    *(_WORD *)&v8[-1].MajorFunction = 2075;
    v8[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)Pool2;
    v8[-1].Parameters.CreatePipe.Parameters = 0LL;
    v8[-1].Parameters.Create.Options = 65640;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      WaitForSignal(&Event);
      Status = v6->IoStatus.Status;
    }
    if ( Status >= 0 )
    {
      if ( *((_WORD *)Pool2 + 1) == 1 && *(_WORD *)Pool2 >= 0x68u )
      {
        *(_OWORD *)(a1 + 1240) = *Pool2;
        *(_OWORD *)(a1 + 1256) = Pool2[1];
        *(_OWORD *)(a1 + 1272) = Pool2[2];
        *(_OWORD *)(a1 + 1288) = Pool2[3];
        *(_OWORD *)(a1 + 1304) = Pool2[4];
        *(_OWORD *)(a1 + 1320) = Pool2[5];
        *(_QWORD *)(a1 + 1336) = *((_QWORD *)Pool2 + 12);
        *(_DWORD *)(a1 + 1228) |= 2u;
      }
      else
      {
        Status = -1073741811;
        (*((void (__fastcall **)(_QWORD))Pool2 + 3))(*((_QWORD *)Pool2 + 1));
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v9,
        8,
        73,
        (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
        Status,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
    IoFreeIrp(v6);
  }
  else
  {
    Status = -1073741670;
  }
  ExFreePoolWithTag(Pool2, 0x43627355u);
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
