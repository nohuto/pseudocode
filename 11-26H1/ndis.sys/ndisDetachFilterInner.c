/*
 * XREFs of ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisDetachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EthFreeFilterBuffers@@YAXPEAU_X_FILTER@@_N@Z
 *     ?FILTER_CLEAR_ALL_STATE_FLAGS@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?FILTER_CLEAR_FLAG@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?FILTER_SET_FLAG@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?FILTER_TEST_FLAG@@YAEPEBU_NDIS_FILTER_BLOCK@@K@Z
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?ndisCloseRef@@YAEPEAU_REFERENCE_EX@@@Z
 *     ?ndisDereferenceFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@W4_NDIS_LWF_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisFilterAttachCleanUp@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisFilterWaitForPnPComplete@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisFInvokeDetach@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisFNotifyDetach@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisHandleFilterHandlersChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisReferenceFilterByHandle@@YAEPEAU_NDIS_FILTER_BLOCK@@W4_NDIS_LWF_REFTAG@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     McTemplateK0juqjzzz_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     NdisMSleep
 *     PktMonClientComponentUnregister
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqZZ
 */

void __fastcall ndisDetachFilterInner(struct _NDIS_MINIPORT_BLOCK *a1, _NDIS_FILTER_BLOCK *this)
{
  char v4; // di
  char v5; // bp
  enum _NDIS_LWF_REFTAG v6; // dl
  _NDIS_BIND_PATHS *BindPaths; // rax
  PVOID v8; // r14
  char *v9; // rdi
  __int64 v10; // rcx
  NTSTATUS v11; // edi
  KIRQL v12; // dl
  __int64 v13; // rdx
  __int64 v14; // r8
  _NDIS_FILTER_BLOCK *LowerFilter; // rax
  _NDIS_PHYSICAL_MEDIUM PhysicalMediaType; // ecx
  struct _NDIS_FILTER_BLOCK *v17; // rcx
  struct _NDIS_FILTER_BLOCK *v18; // rcx
  KIRQL v19; // dl
  __int64 v20; // rdx
  _NDIS_FILTER_BLOCK *v21; // rcx
  unsigned __int8 v22; // [rsp+A0h] [rbp+18h] BYREF
  PVOID WnodeEventItem; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v22 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x23u,
      (LPGUID)&WPP_d11d07a9d83e3d19ec640ad3c4235626_Traceguids,
      this);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( ndisReferenceFilterByHandle(this, v6) && (v4 = 1, (unsigned __int8)ndisReferenceMiniportByHandle(a1, 0, 0x29u)) )
  {
    v5 = 1;
    ndisFNotifyDetach(this);
    ndisCloseRef(&this->PnPRef.SpinLock);
    BindPaths = a1->BindPaths;
    WnodeEventItem = 0LL;
    ndisSetupWmiNode(
      a1,
      this->FilterFriendlyName,
      BindPaths->Paths[0].Length + 4 + this->FilterDriver->DefaultFilterCharacteristics.UniqueName.Length,
      (__int128 *)&GUID_NDIS_NOTIFY_FILTER_REMOVAL,
      (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
    v8 = WnodeEventItem;
    if ( WnodeEventItem )
    {
      v9 = (char *)WnodeEventItem + *((unsigned int *)WnodeEventItem + 14);
      memmove(
        v9,
        this->FilterDriver->DefaultFilterCharacteristics.UniqueName.Buffer,
        this->FilterDriver->DefaultFilterCharacteristics.UniqueName.Length);
      memmove(
        &v9[this->FilterDriver->DefaultFilterCharacteristics.UniqueName.Length + 2],
        a1->BindPaths->Paths[0].Buffer,
        a1->BindPaths->Paths[0].Length);
      v11 = IoWMIWriteEvent(v8);
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0x24u,
            (LPGUID)&WPP_d11d07a9d83e3d19ec640ad3c4235626_Traceguids);
        }
        if ( (byte_140123041 & 1) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(v10, &FilterRemovalIndicationFailed, &this->InterfaceGuid, v11, 1, 0);
        }
        ExFreePoolWithTag(v8, 0);
      }
    }
    NDIS_ACQUIRE_FILTER_SPIN_LOCK(this, &v22);
    FILTER_SET_FLAG(this, 256);
    v12 = v22;
    this->LockThread = 0LL;
    KeReleaseSpinLock(&this->Lock, v12);
    this->State = NdisFilterDetaching;
    if ( (byte_140123043 & 1) != 0 )
    {
      McTemplateK0juqjzzz_EtwWriteTransfer(
        (__int64)&this->Miniport->InterfaceGuid,
        (__int64)this->FilterInstanceName.__ptr_.__value_,
        &this->InterfaceGuid,
        (__int64)&this->InterfaceGuid,
        6,
        8,
        (__int64)&this->Miniport->InterfaceGuid,
        this->Miniport->pAdapterInstanceName->Buffer,
        this->FilterInstanceName.__ptr_.__value_->Buffer,
        this->FilterFriendlyName->Buffer);
    }
    ndisFilterWaitForPnPComplete(this);
    PktMonClientComponentUnregister((__int64 *)&this->PktMonComp);
    ndisMakeWatchdog(
      (struct NDISWATCHDOG__ **)&WnodeEventItem,
      (unsigned int *)&this->Header.Type,
      20,
      this->FilterDriver->DefaultFilterCharacteristics.DetachHandler,
      ndisWatchdogPnPTimeout,
      0LL);
    ndisFInvokeDetach(this);
    wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>((struct NDISWATCHDOG__ **)&WnodeEventItem);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        v14,
        0x25u,
        (LPGUID)&WPP_d11d07a9d83e3d19ec640ad3c4235626_Traceguids,
        (char)a1,
        (char)this,
        &this->FilterDriver->DefaultFilterCharacteristics.FriendlyName.Length,
        &a1->pAdapterInstanceName->Length);
    }
    while ( this->StatusIndicationsQueued )
    {
      NdisMSleep(0x3E8u);
    }
    if ( FILTER_TEST_FLAG(this, 0x8000) )
    {
      LowerFilter = this->LowerFilter;
      if ( LowerFilter )
      {
        a1->MediaType = LowerFilter->MediaType;
        PhysicalMediaType = this->LowerFilter->PhysicalMediaType;
      }
      else
      {
        PhysicalMediaType = a1->MiniportPhysicalMediumType;
        a1->MediaType = a1->MiniportMediaType;
      }
      a1->PhysicalMediumType = PhysicalMediaType;
      if ( a1->HasConversionFilter )
      {
        EthFreeFilterBuffers(a1->EthDB, 0);
        a1->HasConversionFilter = 0;
      }
    }
    NDIS_ACQUIRE_FILTER_SPIN_LOCK(this, &v22);
    FILTER_CLEAR_FLAG(this, 256);
    FILTER_CLEAR_ALL_STATE_FLAGS(v17);
    FILTER_SET_FLAG(v18, 8);
    v19 = v22;
    this->LockThread = 0LL;
    KeReleaseSpinLock(&this->Lock, v19);
    this->State = NdisFilterDetached;
    if ( (byte_140123043 & 1) != 0 )
    {
      McTemplateK0juqjzzz_EtwWriteTransfer(
        (__int64)&this->Miniport->InterfaceGuid,
        v20,
        &this->InterfaceGuid,
        (__int64)&this->InterfaceGuid,
        0,
        9,
        (__int64)&this->Miniport->InterfaceGuid,
        this->Miniport->pAdapterInstanceName->Buffer,
        this->FilterInstanceName.__ptr_.__value_->Buffer,
        this->FilterFriendlyName->Buffer);
    }
    if ( FILTER_TEST_FLAG(this, 0x8000) )
    {
      --a1->MediaChangeFilters;
    }
    ndisFilterAttachCleanUp(v21, a1, 1);
    ndisDereferenceMiniport(a1, 0x28u);
    ndisHandleFilterHandlersChange(a1);
  }
  else
  {
    ndisHandleFilterHandlersChange(a1);
    if ( !v4 )
    {
      goto LABEL_32;
    }
  }
  this->Miniport = 0LL;
  ndisDereferenceFilter(this, 0);
  if ( v5 )
  {
    ndisDereferenceMiniport(a1, 0x29u);
  }
LABEL_32:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x26u,
      (LPGUID)&WPP_d11d07a9d83e3d19ec640ad3c4235626_Traceguids,
      this);
  }
}
