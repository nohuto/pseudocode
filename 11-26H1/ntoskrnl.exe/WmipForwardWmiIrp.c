/*
 * XREFs of WmipForwardWmiIrp
 * Callers:
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipSendWmiIrp
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCallDriver
 *     IoGetAttachedDeviceReference
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     WmipFindRegEntryByProviderId
 *     WmipTranslatePDOInstanceNames
 *     WmipUnreferenceRegEntry
 *     WmipUpdateDeviceStackSize
 */

__int64 __fastcall WmipForwardWmiIrp(
        PIRP Irp,
        unsigned __int8 a2,
        int a3,
        UNICODE_STRING *a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  _DWORD *RegEntryByProviderId; // rax
  __int64 v10; // rdi
  int v11; // eax
  struct _DEVICE_OBJECT *v12; // rsi
  unsigned int v13; // ebx
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  PDEVICE_OBJECT AttachedDeviceReference; // r13
  CCHAR v18; // r15
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v20; // rax
  struct _IO_STACK_LOCATION *v21; // rax
  NTSTATUS Status; // esi
  unsigned int v23; // [rsp+40h] [rbp-68h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-60h] BYREF

  v7 = a2;
  memset(&Event, 0, sizeof(Event));
  RegEntryByProviderId = WmipFindRegEntryByProviderId(a3);
  v10 = (__int64)RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    v11 = RegEntryByProviderId[12];
    if ( (v11 & 0x20000000) == 0 )
    {
      v12 = *(struct _DEVICE_OBJECT **)(v10 + 16);
      if ( (v11 & 0x10000000) != 0 )
      {
        v23 = 0;
        v13 = guard_dispatch_icall_no_overrides(v7, a4, a5, a6, v12, &v23);
        Irp->IoStatus.Information = v23;
        Irp->IoStatus.Status = v13;
        WmipUnreferenceRegEntry(v10);
        return v13;
      }
      else
      {
        if ( (_BYTE)v7 != 8 && (unsigned __int8)(v7 - 10) > 3u )
        {
          v15 = *(_QWORD *)(a6 + 24) - WmipDataProviderPnpidGuid;
          if ( !v15 )
          {
            v15 = *(_QWORD *)(a6 + 32) - *((_QWORD *)&WmipDataProviderPnpidGuid + 1);
          }
          if ( !v15 )
          {
            goto LABEL_35;
          }
          v16 = *(_QWORD *)(a6 + 24) - WmipDataProviderPnPIdInstanceNamesGuid;
          if ( !v16 )
          {
            v16 = *(_QWORD *)(a6 + 32) - *((_QWORD *)&WmipDataProviderPnPIdInstanceNamesGuid + 1);
          }
          if ( !v16 )
          {
LABEL_35:
            if ( *(_QWORD *)(v10 + 24) )
            {
              v12 = WmipServiceDeviceObject;
            }
          }
        }
        AttachedDeviceReference = IoGetAttachedDeviceReference(v12);
        v18 = AttachedDeviceReference->StackSize + 1;
        if ( v18 <= WmipServiceDeviceObject->StackSize || AttachedDeviceReference == WmipServiceDeviceObject )
        {
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&CmpCompleteFlushAndPurgeIrp;
          CurrentStackLocation[-1].Context = &Event;
          CurrentStackLocation[-1].Control = -32;
          v20 = Irp->Tail.Overlay.CurrentStackLocation;
          v20[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)a6;
          v20[-1].MajorFunction = 23;
          v20[-1].MinorFunction = v7;
          v20[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v12;
          v20[-1].Parameters.QueryDirectory.FileName = a4;
          v20[-1].Parameters.Read.ByteOffset.LowPart = a5;
          v21 = Irp->Tail.Overlay.CurrentStackLocation;
          Irp->IoStatus.Status = STATUS_NOT_SUPPORTED;
          v21->Control |= 1u;
          Status = IofCallDriver(AttachedDeviceReference, Irp);
          if ( Status == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status == STATUS_NOT_SUPPORTED )
          {
            Status = STATUS_WMI_GUID_NOT_FOUND;
            Irp->IoStatus.Status = STATUS_WMI_GUID_NOT_FOUND;
          }
          if ( ((_BYTE)v7 == 8 || (_BYTE)v7 == 11) && Status >= 0 && Irp->IoStatus.Information > 0x18 )
          {
            WmipTranslatePDOInstanceNames((__int64)Irp, v7, a5, v10);
          }
          WmipUnreferenceRegEntry(v10);
        }
        else
        {
          WmipUnreferenceRegEntry(v10);
          WmipUpdateDeviceStackSize(v18);
          Status = STATUS_WMI_TRY_AGAIN;
        }
        ObfDereferenceObject(AttachedDeviceReference);
        return (unsigned int)Status;
      }
    }
    WmipUnreferenceRegEntry(v10);
  }
  result = 3221226134LL;
  if ( (unsigned __int8)(v7 - 1) > 1u )
  {
    return 3221225473LL;
  }
  return result;
}
