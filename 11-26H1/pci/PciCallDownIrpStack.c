/*
 * XREFs of PciCallDownIrpStack @ 0x1400939B8
 * Callers:
 *     PciDispatchPnpPower @ 0x14000ADA0 (PciDispatchPnpPower.c)
 *     PciBus_QueryInterface @ 0x1400923E0 (PciBus_QueryInterface.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

NTSTATUS __fastcall PciCallDownIrpStack(__int64 a1, _IRP *a2, char a3, __int64 a4)
{
  __int64 v5; // r10
  _DEVICE_OBJECT *v6; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v8; // rdx
  NTSTATUS result; // eax
  _IO_STACK_LOCATION *v10; // rcx
  void *v11; // r8
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  int (__fastcall *v13)(_DEVICE_OBJECT *, _IRP *, void *); // [rsp+60h] [rbp+8h] BYREF

  v13 = 0LL;
  v5 = a1;
  memset(&Event, 0, sizeof(Event));
  if ( !a1 )
    return -1073741637;
  if ( *(_DWORD *)a1 == 1114202960 )
  {
    v6 = *(_DEVICE_OBJECT **)(a1 + 304);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1382638416 )
      return -1073741637;
    v6 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  if ( !v6 )
    return -1073741637;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  if ( !a3 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    PciGetDriverProxyWrappedEndpoint(&v13, (__int64)PciSetEventCompletion);
    v8 = a2->Tail.Overlay.CurrentStackLocation;
    v8[-1].CompletionRoutine = v13;
    v8[-1].Context = &Event;
    v8[-1].Control = -32;
    result = IofCallDriver(v6, a2);
    if ( result == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      return a2->IoStatus.Status;
    }
    return result;
  }
  if ( *(_DWORD *)a1 != 1114202960 )
    return -1073741637;
  if ( a4 )
  {
    *(_BYTE *)(a1 + 128) = 1;
    *(_QWORD *)(a1 + 104) = a2;
    *(_QWORD *)(a1 + 112) = a2->Tail.Overlay.CurrentStackLocation;
    *(_QWORD *)(a1 + 120) = a4;
    PciGetDriverProxyWrappedEndpoint(&v13, (__int64)PciProcessCompletionInPassive);
    v10 = a2->Tail.Overlay.CurrentStackLocation;
    v10[-1].CompletionRoutine = v13;
    v10[-1].Context = v11;
    v10[-1].Control = -32;
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v5 + 304), a2);
}
