/*
 * XREFs of ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisMQueuedFinishClose@@YAXPEAX@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qqL
 */

void __fastcall ndisNotifyWmiBindUnbind(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PROTOCOL_BLOCK *a2,
        unsigned __int8 a3)
{
  int v6; // esi
  __int128 *v7; // r9
  PVOID v8; // r15
  char *v9; // rdi
  __int64 v10; // rcx
  NTSTATUS v11; // edi
  char v12[8]; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-30h]
  PVOID Argument1; // [rsp+70h] [rbp+8h] BYREF

  Argument1 = 0LL;
  v6 = a3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x6Eu,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1,
      a2,
      a3);
  }
  v7 = (__int128 *)&GUID_NDIS_NOTIFY_BIND;
  if ( !a3 )
  {
    v7 = (__int128 *)&GUID_NDIS_NOTIFY_UNBIND;
  }
  ndisSetupWmiNode(
    a1,
    a1->pAdapterInstanceName,
    a1->BindPaths->Paths[0].Length + a2->Name.Length + 4,
    v7,
    (struct tagWNODE_SINGLE_INSTANCE **)&Argument1);
  v8 = Argument1;
  if ( Argument1 )
  {
    v9 = (char *)Argument1 + *((unsigned int *)Argument1 + 14);
    memmove(v9, a2->Name.Buffer, a2->Name.Length);
    memmove(&v9[a2->Name.Length + 2], a1->BindPaths->Paths[0].Buffer, a1->BindPaths->Paths[0].Length);
    if ( ndisBindUnbindCallbackObject )
    {
      ExNotifyCallback(ndisBindUnbindCallbackObject, v8, 0LL);
    }
    v11 = IoWMIWriteEvent(v8);
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = v11;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x6Fu,
          (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
          *(_QWORD *)v12);
      }
      if ( (byte_140123041 & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(v10, &IoWMIWriteEventFailed, &a1->InterfaceGuid, v11, 4, 0);
      }
      ExFreePoolWithTag(v8, 0);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = v6;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x70u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1,
      a2,
      v13);
  }
}
