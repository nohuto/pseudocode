/*
 * XREFs of NdisMAllocateMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 *     NdisWriteErrorLogEntry
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisMAllocateMapRegisters(
        NDIS_HANDLE MiniportAdapterHandle,
        UINT DmaChannel,
        NDIS_DMA_SIZE DmaSize,
        ULONG BaseMapRegistersNeeded,
        ULONG MaximumPhysicalMapping)
{
  char *v6; // rsi
  __int64 v7; // r12
  struct _NDIS_SG_DMA_BLOCK *v8; // rdi
  NDIS_STATUS v9; // ebx
  char v10; // r14
  struct _NDIS_SG_DMA_BLOCK *Pool2; // rax
  _MAP_REGISTER_ENTRY *v12; // r14
  _MAP_REGISTER_ENTRY *v13; // rax
  _INTERFACE_TYPE v14; // eax
  ULONG v15; // r13d
  unsigned __int64 v16; // r12
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v18; // r15
  char v19; // r14
  _DMA_OPERATIONS *DmaOperations; // rax
  int (__fastcall *AllocateAdapterChannel)(_DMA_ADAPTER *, _DEVICE_OBJECT *, unsigned int, _IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *), void *); // rcx
  unsigned __int16 i; // r14
  KIRQL v23; // r12
  __int64 v24; // rcx
  void (__fastcall *v25)(_DMA_ADAPTER *, void *, unsigned int); // r15
  __int64 v26; // rbx
  KIRQL v27; // r14
  char v29[8]; // [rsp+28h] [rbp-89h]
  __int64 v30; // [rsp+30h] [rbp-81h]
  char v31; // [rsp+40h] [rbp-71h]
  char v32; // [rsp+41h] [rbp-70h]
  int v34; // [rsp+44h] [rbp-6Dh]
  ULONG NumberOfMapRegisters; // [rsp+48h] [rbp-69h] BYREF
  int (__fastcall *v36)(_DMA_ADAPTER *, _DEVICE_OBJECT *, unsigned int, _IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *), void *); // [rsp+50h] [rbp-61h]
  void (__fastcall *FreeMapRegisters)(_DMA_ADAPTER *, void *, unsigned int); // [rsp+58h] [rbp-59h]
  char *v38; // [rsp+60h] [rbp-51h]
  _KEVENT Event; // [rsp+68h] [rbp-49h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+80h] [rbp-31h] BYREF

  v38 = (char *)MiniportAdapterHandle;
  v6 = (char *)MiniportAdapterHandle;
  v7 = BaseMapRegistersNeeded;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  NumberOfMapRegisters = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x29u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      v6,
      v7);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (*((_DWORD *)v6 + 922) & 1) != 0 )
  {
    goto LABEL_4;
  }
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v6 + 30) & 8) == 0 )
  {
    goto LABEL_61;
  }
  Pool2 = (struct _NDIS_SG_DMA_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2->Header = (_NDIS_OBJECT_HEADER)11534607;
    v12 = 0LL;
    Pool2->Miniport = (_NDIS_MINIPORT_BLOCK *)v6;
    Pool2->MiniportAdapterContext = (void *)*((_QWORD *)v6 + 3);
    Pool2->MaximumPhysicalMapping = MaximumPhysicalMapping;
    v31 = 1;
    Pool2->BaseMapRegistersNeeded = v7;
    Pool2->MapRegisters = 0LL;
    if ( (_DWORD)v7 )
    {
      v13 = (_MAP_REGISTER_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 16 * v7, 'rmDN');
      v8->MapRegisters = v13;
      v12 = v13;
      if ( !v13 )
      {
        NdisWriteErrorLogEntry(v6, 0xC0001389, 1u, 0xFFFFFFFFLL);
        v9 = -1073741670;
LABEL_10:
        v10 = 1;
        goto LABEL_53;
      }
    }
    v8->AllocationEvent = &Event;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    DeviceDescription.BusNumber = *((_DWORD *)v6 + 931);
    v14 = *((_DWORD *)v6 + 119);
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.DmaChannel = DmaChannel;
    DeviceDescription.InterfaceType = v14;
    if ( v14 == Isa )
    {
      DeviceDescription.DmaSpeed = Compatible;
      DeviceDescription.DmaWidth = DmaChannel > 4;
    }
    else if ( v14 == PCIBus )
    {
      if ( DmaSize == 1 )
      {
        DeviceDescription.Dma32BitAddresses = 1;
      }
      else if ( DmaSize == 2 )
      {
        DeviceDescription.Dma64BitAddresses = 1;
        _InterlockedOr((volatile signed __int32 *)v6 + 30, 0x10u);
      }
    }
    DeviceDescription.MaximumLength = MaximumPhysicalMapping;
    v15 = ((MaximumPhysicalMapping - 2) >> 12) + 2;
    v16 = v15 * (unsigned __int64)(unsigned __int16)v7;
    if ( v16 > 0xFFFFFFFF )
    {
      NdisWriteErrorLogEntry(v6, 0xC0001389, 1u, 4294967294LL);
      goto LABEL_10;
    }
    DmaAdapter = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v6 + 479), &DeviceDescription, &NumberOfMapRegisters);
    v18 = DmaAdapter;
    if ( !DmaAdapter || NumberOfMapRegisters < v15 )
    {
      NdisWriteErrorLogEntry(v6, 0xC0001389, 1u, 0xFFFFFFFFLL);
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        v8->MapRegisters = 0LL;
      }
      v9 = -1073741670;
      if ( v18 )
      {
        v27 = KfRaiseIrql(2u);
        v18->DmaOperations->PutDmaAdapter(v18);
        if ( v27 != 2 )
        {
          KeLowerIrql(v27);
        }
      }
      goto LABEL_52;
    }
    v8->DmaAdapterObject = DmaAdapter;
    v8->SavedDmaAdapterObject = 0LL;
    *((_QWORD *)v6 + 63) = v8;
    _InterlockedAdd(&v8->DmaAdapterRefCount, 1u);
    v19 = 0;
    DmaOperations = DmaAdapter->DmaOperations;
    v31 = 0;
    v32 = 0;
    AllocateAdapterChannel = DmaOperations->AllocateAdapterChannel;
    FreeMapRegisters = DmaOperations->FreeMapRegisters;
    v36 = AllocateAdapterChannel;
    if ( DeviceDescription.InterfaceType == Isa )
    {
      goto LABEL_28;
    }
    if ( HalPrivateDispatchTable[12](v18, v15, v8->BaseMapRegistersNeeded, v8->MapRegisters) < 0 )
    {
      if ( (unsigned int)v16 <= 0x40 )
      {
        v19 = 1;
      }
      else
      {
        ExFreePoolWithTag(v8->MapRegisters, 0);
        v8->MapRegisters = 0LL;
        ndisDereferenceDmaAdapter(v8);
        v32 = 1;
        NdisWriteErrorLogEntry(v6, 0xC0001389, 1u, (unsigned int)v16);
      }
    }
    if ( DeviceDescription.InterfaceType == Isa || v19 )
    {
LABEL_28:
      for ( i = 0; i < v8->BaseMapRegistersNeeded; ++i )
      {
        v8->CurrentMapRegister = i;
        v23 = KfRaiseIrql(2u);
        v34 = v36(
                v18,
                *((_DEVICE_OBJECT **)v6 + 478),
                v15,
                (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))ndisAllocationExecutionRoutine,
                v8);
        v24 = (unsigned int)v34;
        if ( v34 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v29 = v34;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x2Bu,
              (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
              *(_QWORD *)v29);
            v24 = (unsigned int)v34;
          }
          if ( (byte_140123041 & 1) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(v24, &AllocateAdapterChannelFailed, (const GUID *)(v6 + 4008), v24, 2, 0);
          }
          if ( i )
          {
            v25 = FreeMapRegisters;
            v26 = 16LL * i - 16;
            do
            {
              v25(v8->DmaAdapterObject, *(void **)((char *)&v8->MapRegisters->MapRegister + v26), v15);
              v26 -= 16LL;
              --i;
            }
            while ( i );
            v6 = v38;
          }
          if ( v23 != 2 )
          {
            KeLowerIrql(v23);
          }
          NdisWriteErrorLogEntry(v6, 0xC0001389, 1u, 0xFFFFFFFFLL);
          ExFreePoolWithTag(v8->MapRegisters, 0);
          v8->MapRegisters = 0LL;
          ndisDereferenceDmaAdapter(v8);
          goto LABEL_46;
        }
        if ( v23 != 2 )
        {
          KeLowerIrql(v23);
        }
        ndisWaitForKernelObject(&Event);
        KeClearEvent(&Event);
      }
    }
    if ( v32 )
    {
LABEL_46:
      v9 = -1073741670;
LABEL_52:
      v10 = v31;
      goto LABEL_53;
    }
LABEL_61:
    v10 = 0;
    goto LABEL_53;
  }
LABEL_4:
  v9 = -1073741670;
LABEL_53:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( v9 && v10 && v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v30) = v9;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x2Cu,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      v6,
      v30);
  }
  return v9;
}
