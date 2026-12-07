/*
 * XREFs of NdisMRegisterDmaChannel
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisMRegisterDmaChannel(
        PNDIS_HANDLE MiniportDmaHandle,
        NDIS_HANDLE MiniportAdapterHandle,
        UINT DmaChannel,
        BOOLEAN Dma32BitAddresses,
        PNDIS_DMA_DESCRIPTION DmaDescription,
        ULONG MaximumLength)
{
  _INTERFACE_TYPE v9; // r14d
  _QWORD *Pool2; // rax
  PVOID v11; // rsi
  NDIS_STATUS v12; // ebx
  unsigned int *v13; // rcx
  char No; // al
  ULONG DmaPort; // eax
  _DEVICE_OBJECT *v16; // rcx
  ULONG v17; // r15d
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v19; // r14
  char *v20; // rax
  _QWORD *v21; // rbx
  _KEVENT *v22; // r12
  KIRQL v23; // r13
  int v24; // r15d
  __int64 v25; // rcx
  _QWORD *v26; // rax
  KIRQL v27; // r15
  char v29[8]; // [rsp+28h] [rbp-71h]
  ULONG NumberOfMapRegisters; // [rsp+40h] [rbp-59h] BYREF
  PNDIS_HANDLE v31; // [rsp+48h] [rbp-51h]
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+50h] [rbp-49h] BYREF

  v31 = MiniportDmaHandle;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  NumberOfMapRegisters = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x24u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      MiniportAdapterHandle);
  }
  v9 = *((_DWORD *)MiniportAdapterHandle + 930);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
  v11 = Pool2;
  if ( !Pool2 )
  {
    v12 = -1073741670;
    goto LABEL_21;
  }
  *(_DWORD *)Pool2 = 11534607;
  Pool2[1] = MiniportAdapterHandle;
  Pool2[4] = *((_QWORD *)MiniportAdapterHandle + 3);
  DeviceDescription.Master = (mem::ReadNoFence<unsigned long,void>((unsigned int *)MiniportAdapterHandle + 30) & 8) != 0;
  No = mem::ReadNoFence<unsigned long,void>(v13);
  DeviceDescription.DmaChannel = DmaChannel;
  DeviceDescription.ScatterGather = (No & 8) != 0;
  DeviceDescription.DemandMode = DmaDescription->DemandMode;
  DeviceDescription.AutoInitialize = DmaDescription->AutoInitialize;
  DeviceDescription.BusNumber = *((_DWORD *)MiniportAdapterHandle + 931);
  DeviceDescription.DmaWidth = DmaDescription->DmaWidth;
  DeviceDescription.DmaSpeed = DmaDescription->DmaSpeed;
  DmaPort = DmaDescription->DmaPort;
  DeviceDescription.MaximumLength = MaximumLength;
  v16 = (_DEVICE_OBJECT *)*((_QWORD *)MiniportAdapterHandle + 479);
  DeviceDescription.DmaPort = DmaPort;
  v17 = ((MaximumLength - 2) >> 12) + 2;
  DeviceDescription.Dma32BitAddresses = Dma32BitAddresses;
  DeviceDescription.InterfaceType = v9;
  DmaAdapter = IoGetDmaAdapter(v16, &DeviceDescription, &NumberOfMapRegisters);
  v19 = DmaAdapter;
  if ( DmaAdapter && NumberOfMapRegisters >= v17 )
  {
    v20 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'bdDN');
    v21 = v20;
    if ( v20 )
    {
      v22 = (_KEVENT *)(v20 + 8);
      KeInitializeEvent((PRKEVENT)(v20 + 8), NotificationEvent, 0);
      v21[5] = MiniportAdapterHandle;
      v21[4] = v19;
      ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
      v23 = KfRaiseIrql(2u);
      v24 = v19->DmaOperations->AllocateAdapterChannel(
              v19,
              *((_DEVICE_OBJECT **)MiniportAdapterHandle + 478),
              v17,
              (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))ndisDmaExecutionRoutine,
              v21);
      if ( v23 != 2 )
      {
        KeLowerIrql(v23);
      }
      ndisDereferencePackage((PVOID *)&ndisPkgs);
      if ( v24 >= 0 )
      {
        ndisWaitForKernelObject(v22);
        KeClearEvent(v22);
        v26 = v31;
        *((_BYTE *)v21 + 48) = 0;
        *((_QWORD *)v11 + 5) = v19;
        *v26 = v21;
        v12 = 0;
        _InterlockedIncrement((volatile signed __int32 *)v11 + 22);
        *((_QWORD *)MiniportAdapterHandle + 63) = v11;
        goto LABEL_21;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v29 = v24;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x25u,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          *(_QWORD *)v29);
      }
      ExFreePoolWithTag(v21, 0);
      v12 = -1073741670;
      if ( (byte_140123041 & 1) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          v25,
          &AllocateAdapterChannelFailed,
          (const GUID *)((char *)MiniportAdapterHandle + 4008),
          v24,
          1,
          0);
      }
    }
    else
    {
      v12 = -1073741670;
    }
    goto LABEL_18;
  }
  v12 = -1073741670;
  if ( DmaAdapter )
  {
LABEL_18:
    v27 = KfRaiseIrql(2u);
    v19->DmaOperations->PutDmaAdapter(v19);
    if ( v27 != 2 )
    {
      KeLowerIrql(v27);
    }
  }
  *((_QWORD *)MiniportAdapterHandle + 63) = 0LL;
  ExFreePoolWithTag(v11, 0);
LABEL_21:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x26u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      MiniportAdapterHandle,
      v12);
  }
  return v12;
}
