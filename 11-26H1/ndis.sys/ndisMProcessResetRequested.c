/*
 * XREFs of ?ndisMProcessResetRequested@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 * Callers:
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeQueueWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAPEAXPEAP6AXPEAX3@Z@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisMProcessResetRequested(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-A8h]
  __int64 v8; // [rsp+30h] [rbp-98h]
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+40h] [rbp-88h] BYREF

  ndisMDeQueueWorkItem(a1, NdisWorkItemResetRequested, 0LL, 0LL);
  if ( (a1->PnPFlags & 0x80000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFEFFFFF);
    return (unsigned int)-2147418111;
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x200000u);
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFEFFFFF);
    ndisMSwapOpenHandlers(a1, 1u);
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    memset(&StatusIndication, 0, sizeof(StatusIndication));
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = a1;
    StatusIndication.StatusCode = 1073807364;
    StatusIndication.StatusBuffer = 0LL;
    StatusIndication.StatusBufferSize = 0;
    NdisMIndicateStatusEx(a1, &StatusIndication);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x47u,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        a1);
    }
    if ( (byte_140123041 & 4) != 0 )
    {
      LODWORD(v8) = 65537;
      LODWORD(MessageGuid) = a1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        v5,
        &CallMiniportReset,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        (__int64)MessageGuid,
        a1->NetLuid.Value,
        v8);
    }
    v4 = ((__int64 (__fastcall *)(unsigned __int8 *, void *))a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler)(
           a2,
           a1->MiniportAdapterContext);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
  }
  return v4;
}
