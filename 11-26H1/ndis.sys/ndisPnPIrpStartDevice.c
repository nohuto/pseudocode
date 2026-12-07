/*
 * XREFs of ?ndisPnPIrpStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callers:
 *     ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMInvokeStartDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisScheduleStartDeviceWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?NdisTraceLoggingDeviceStarted@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TRACEFORMAT_FAILURE_REASON@@J@Z
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisPnPIrpStartDevice(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  unsigned int v8; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int started; // ebx
  const struct _UNICODE_STRING *v11; // r8
  _IO_STACK_LOCATION *v13; // rax
  int v14; // eax
  char v15[8]; // [rsp+30h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      9u,
      0x1Fu,
      (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
      (char)a2,
      &a2->pAdapterInstanceName->Length);
  }
  ndisLogMiniportEvent(a2, 0x20u);
  v8 = 4;
  a2->PnPFlags = a2->PnPFlags & 0xFFFEFFEF | 0x10000;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  if ( (unsigned int)ndisMInvokeStartDevice(a2, a3) )
  {
    started = -1073741823;
    goto LABEL_11;
  }
  v8 = 9;
  started = IoSynchronousCallDriver(a2->NextDeviceObject, a3);
  if ( started < 0 )
  {
LABEL_8:
    if ( started == 259 )
    {
      goto LABEL_9;
    }
LABEL_11:
    a3->IoStatus.Status = started;
    goto LABEL_9;
  }
  if ( a2->MajorNdisVersion <= 6u && (a2->MajorNdisVersion != 6 || a2->MinorNdisVersion < 0x1Eu) || ndisStartDeviceSync )
  {
    v8 = 4;
    started = ndisStartDeviceSynchronous(a2, a3, v11);
    goto LABEL_8;
  }
  v13 = a3->Tail.Overlay.CurrentStackLocation;
  *a4 = 0;
  started = 259;
  v8 = 4;
  v13->Control |= 1u;
  v14 = ndisScheduleStartDeviceWorkItem((_LIST_ENTRY *)a2, (_LIST_ENTRY *)a3);
  if ( v14 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v14;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x20u,
        (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
        a2,
        *(_QWORD *)v15);
    }
    a3->IoStatus.Status = -1073741823;
    IofCompleteRequest(a3, 0);
  }
LABEL_9:
  NdisTraceLoggingDeviceStarted((__int64)a2, v8, (unsigned int)started);
  *a5 = 0;
  return (unsigned int)started;
}
