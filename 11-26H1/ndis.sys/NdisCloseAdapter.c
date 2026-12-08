/*
 * XREFs of NdisCloseAdapter
 * Callers:
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     NdisCloseAdapterEx
 * Callees:
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisQueueWorkitem@@YAXPEAU_WORK_QUEUE_ITEM@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0jqxz_EtwWriteTransfer
 *     PktMonClientComponentUnregister
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qqZZ
 */

NTSTATUS __fastcall NdisCloseAdapter(NTSTATUS *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  KIRQL v4; // al
  struct _NDIS_OPEN_BLOCK *i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rbx
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rsi
  __int64 v11; // rdx
  NTSTATUS result; // eax
  KIRQL v13; // al
  void (__fastcall **BusInterface)(_QWORD); // rcx
  char v15[8]; // [rsp+30h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Eu,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  for ( i = ndisGlobalOpenList; i; i = i->NextGlobalOpen )
  {
    if ( i == a2 )
    {
      break;
    }
  }
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v4);
  if ( i )
  {
    ProtocolHandle = a2->ProtocolHandle;
    MiniportHandle = a2->MiniportHandle;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        v8,
        0x1Fu,
        (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
        (char)MiniportHandle,
        (char)a2,
        &ProtocolHandle->Name.Length,
        &MiniportHandle->pAdapterInstanceName->Length);
    }
    if ( (byte_140123041 & 2) != 0 )
    {
      McTemplateK0jqxz_EtwWriteTransfer(
        v7,
        v6,
        &MiniportHandle->InterfaceGuid,
        (__int64)&MiniportHandle->InterfaceGuid,
        MiniportHandle->IfIndex,
        MiniportHandle->NetLuid.Value,
        ProtocolHandle->Name.Buffer);
    }
    PktMonClientComponentUnregister(&a2->PktMonComp);
    if ( ProtocolHandle->MajorNdisVersion < 6u )
    {
      if ( !a2->PendingLegacyUnbind
        || (struct NDIS_BIND_LINK_BASE *)a2->Bind != Ndis::BindEngine::GetCurrentLink(&MiniportHandle->BindEngine) )
      {
        v13 = KeAcquireSpinLockRaiseToDpc(&a2->SpinLock);
        a2->OpenFlags |= 0x40000000u;
        KeReleaseSpinLock(&a2->SpinLock, v13);
        ndisQueueWorkitem(&a2->UnsolicitedUnbindComplete);
LABEL_15:
        result = STATUS_PENDING;
        goto LABEL_16;
      }
LABEL_13:
      a2->PendingLegacyUnbind = 0;
      if ( (MiniportHandle->PnPFlags & 0x2000) != 0 )
      {
        BusInterface = (void (__fastcall **)(_QWORD))MiniportHandle->BusInterface;
        if ( BusInterface )
        {
          BusInterface[5](BusInterface[1]);
        }
      }
      ndisCleanUpForProtocol(a2, v11);
      ndisMKillOpen(a2);
      goto LABEL_15;
    }
    a2->CallingFromNdis6Protocol = 0;
    if ( ProtocolHandle->MutexOwnerThread == KeGetCurrentThread() )
    {
      goto LABEL_13;
    }
    result = STATUS_UNSUCCESSFUL;
  }
  else
  {
    result = 0;
  }
LABEL_16:
  *a1 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = result;
    return WPP_RECORDER_SF_qL(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             6u,
             0x20u,
             (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
             a2,
             *(_QWORD *)v15);
  }
  return result;
}
