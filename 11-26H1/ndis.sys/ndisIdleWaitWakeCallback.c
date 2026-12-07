/*
 * XREFs of ?ndisIdleWaitWakeCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCompleteWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 *     ?NdisUnexpectedSsError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     McTemplateK0jqx_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_qZ
 */

void __fastcall ndisIdleWaitWakeCallback(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // rbx
  __int64 Status; // r8
  KIRQL v8; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+28h] [rbp-20h]

  v6 = *((_QWORD *)Context + 556);
  Status = (unsigned int)IoStatus->Status;
  if ( (int)Status < 0 )
  {
    if ( (_DWORD)Status != -1073741536 )
    {
      NdisUnexpectedSsError((struct _NDIS_MINIPORT_BLOCK *)Context, 6LL, Status);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = IoStatus->Status;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x19u,
          (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
          v12,
          Context);
      }
    }
  }
  else
  {
    v8 = KeAcquireSpinLockRaiseToDpc(*((PKSPIN_LOCK *)Context + 556));
    if ( (*(_DWORD *)(v6 + 504) & 0xC4) == 4 )
    {
      *(_DWORD *)(v6 + 504) |= 0x40u;
      ndisSelectiveSuspendSetResumeBusyReason((_DWORD *)v6, 1, 0x41u, 0);
      if ( (byte_140123043 & 4) != 0 )
      {
        LODWORD(MessageGuid) = *((_DWORD *)Context + 1014);
        McTemplateK0jqx_EtwWriteTransfer(
          v10,
          &DeviceWaitWakeComplete,
          (const GUID *)(Context + 4008),
          (__int64)(Context + 4008),
          (__int64)MessageGuid,
          *((_QWORD *)Context + 503));
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v9,
          9u,
          0x18u,
          (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
          (char)Context,
          *((unsigned __int16 **)Context + 482));
      }
      ndisScheduleWorkItemInternal((struct _NDIS_WORK_ITEM *)(v6 + 376));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v6, v8);
  }
  ndisCompleteWaitWake((struct _NDIS_MINIPORT_BLOCK *)Context);
}
