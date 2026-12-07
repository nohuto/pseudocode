/*
 * XREFs of ?ndisNotifyWmiAdapterArrival@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ndisMiniportDeviceReadyNotification
 *     NdisWdfNotifyWmiAdapterArrival
 * Callees:
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisNotifyWmiAdapterArrival(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _UNICODE_STRING *pAdapterInstanceName; // rdx
  unsigned int v2; // r8d
  PVOID v4; // rdi
  unsigned __int16 *v5; // rcx
  NTSTATUS v6; // esi
  _UNKNOWN **v7; // rcx
  char v8[4]; // [rsp+30h] [rbp-18h]
  PVOID WnodeEventItem; // [rsp+50h] [rbp+8h] BYREF

  pAdapterInstanceName = a1->pAdapterInstanceName;
  v2 = a1->MiniportName.Length + 2;
  WnodeEventItem = 0LL;
  ndisSetupWmiNode(
    a1,
    pAdapterInstanceName,
    v2,
    (__int128 *)&GUID_NDIS_NOTIFY_ADAPTER_ARRIVAL,
    (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
  v4 = WnodeEventItem;
  if ( WnodeEventItem )
  {
    v5 = (unsigned __int16 *)((char *)WnodeEventItem + *((unsigned int *)WnodeEventItem + 14));
    *v5 = a1->MiniportName.Length;
    memmove(v5 + 1, a1->MiniportName.Buffer, a1->MiniportName.Length);
    v6 = IoWMIWriteEvent(v4);
    if ( v6 < 0 )
    {
      v7 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = v6;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x56u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1,
          *(_DWORD *)v8);
      }
      if ( (byte_140123041 & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer((__int64)v7, &IoWMIWriteEventFailed, &a1->InterfaceGuid, v6, 2, 0);
      }
      ExFreePoolWithTag(v4, 0);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x57u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
  }
}
