/*
 * XREFs of ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMDeferredDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMProcessSGListS@@YAXPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAU_SCATTER_GATHER_LIST@@PEAX@Z
 *     ?ndisMReset@@YAHPEAX@Z
 *     ?ndisMSendPacketsToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMWakeUpDpc@@YAXPEAX000@Z
 *     NdisIMQueueMiniportCallback
 *     NdisIMRevertBack
 *     ndisMDpc
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredReturnPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeQueueWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAPEAXPEAP6AXPEAX3@Z@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMProcessResetRequested@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMProcessDeferred(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // rbx
  char v2; // si
  void (*v3)(void *, void *); // rdi
  unsigned int v4; // eax
  void *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edi
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v9; // [rsp+30h] [rbp-48h]
  unsigned __int8 v10; // [rsp+80h] [rbp+8h] BYREF
  void (*v11)(void *, void *); // [rsp+88h] [rbp+10h] BYREF
  void *v12; // [rsp+90h] [rbp+18h] BYREF

  v10 = 0;
  v1 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x32u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1);
  }
  while ( 1 )
  {
    v2 = 0;
    if ( v1->WorkQueue[1].Next && (v1->Flags & 0x80300000) == 0 )
    {
      ndisMDeQueueWorkItem(v1, NdisWorkItemSend, 0LL, 0LL);
      v1->DeferredSendHandler(v1);
      v2 = 1;
    }
    if ( v1->WorkQueue[4].Next )
    {
      if ( v1->WorkQueue[0].Next )
      {
        ndisMDeQueueWorkItem(v1, NdisWorkItemRequest, 0LL, 0LL);
        ndisMDoOidRequest(v1);
      }
      goto LABEL_43;
    }
    if ( v1->WorkQueue[2].Next )
    {
      ndisMDeQueueWorkItem(v1, NdisWorkItemReturnPackets, 0LL, 0LL);
      ndisMDeferredReturnPackets(v1);
    }
    if ( (v1->Flags & 0x80000000) != 0 )
    {
      break;
    }
    if ( v1->WorkQueue[6].Next )
    {
      v11 = 0LL;
      v12 = 0LL;
      ndisMDeQueueWorkItem(v1, NdisWorkItemMiniportCallback, (_SINGLE_LIST_ENTRY **)&v12, (_SINGLE_LIST_ENTRY **)&v11);
      v3 = v11;
      if ( v11 )
      {
        v1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&v1->Lock);
        ((void (__fastcall *)(void *, void *))v3)(v1->MiniportAdapterContext, v12);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v1);
      }
      v2 = 1;
    }
    if ( !v1->WorkQueue[3].Next )
    {
      goto LABEL_26;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xCu,
        0x34u,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        v1);
    }
    if ( (byte_140123043 & 1) != 0 )
    {
      LODWORD(v9) = 1;
      LODWORD(MessageGuid) = v1->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        (__int64)a1,
        &NotifyMiniportAction,
        &v1->InterfaceGuid,
        (__int64)&v1->InterfaceGuid,
        (__int64)MessageGuid,
        v1->NetLuid.Value,
        v9);
    }
    v4 = ndisMProcessResetRequested(v1, &v10);
    v7 = v4;
    if ( v4 == 259 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xCu,
          0x35u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          v1);
      }
      if ( (byte_140123043 & 1) != 0 )
      {
        LODWORD(v9) = 2;
LABEL_40:
        LODWORD(MessageGuid) = v1->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          (__int64)a1,
          &NotifyMiniportAction,
          &v1->InterfaceGuid,
          (__int64)&v1->InterfaceGuid,
          (__int64)MessageGuid,
          v1->NetLuid.Value,
          v9);
        goto LABEL_43;
      }
      goto LABEL_43;
    }
    LOBYTE(v5) = v10;
    if ( (unsigned int)ndisMResetCompleteStage1(v1, (struct _NDIS_OPEN_BLOCK *)v4, v5, v6) )
    {
      LOBYTE(a1) = 0;
      v10 = 0;
    }
    else
    {
      LOBYTE(a1) = v10;
    }
    if ( !(_BYTE)a1 || v7 )
    {
      ndisMResetCompleteStage2(v1);
LABEL_26:
      if ( v1->WorkQueue[0].Next )
      {
        ndisMDeQueueWorkItem(v1, NdisWorkItemRequest, 0LL, 0LL);
        ndisMDoOidRequest(v1);
        v2 = 1;
      }
      if ( v1->WorkQueue[1].Next )
      {
        ndisMDeQueueWorkItem(v1, NdisWorkItemSend, 0LL, 0LL);
        v1->DeferredSendHandler(v1);
      }
      else if ( !v2 )
      {
        goto LABEL_43;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x33u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      v1);
  }
  if ( (byte_140123043 & 1) != 0 )
  {
    LODWORD(v9) = 0;
    goto LABEL_40;
  }
LABEL_43:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x36u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      v1);
  }
}
