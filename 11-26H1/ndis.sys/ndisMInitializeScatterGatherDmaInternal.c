/*
 * XREFs of ?ndisMInitializeScatterGatherDmaInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@EEKK@Z
 * Callers:
 *     NdisMInitializeScatterGatherDma
 *     ndisRegisterScatterGatherDmaForMiniport
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     NdisWriteErrorLogEntry
 *     PplpCreateLookasideListEx
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 */

__int64 __fastcall ndisMInitializeScatterGatherDmaInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        PDEVICE_OBJECT PhysicalDeviceObject,
        unsigned __int8 a3,
        char a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // ebx
  __int64 v10; // rdx
  _DWORD *LookasideList; // r15
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // rax
  unsigned int v14; // ebx
  _NDIS_SG_DMA_BLOCK *Pool2; // rax
  _NDIS_SG_DMA_BLOCK *v16; // rsi
  unsigned int SGMapRegistersNeeded; // ecx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  unsigned int v20; // eax
  SIZE_T v21; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  struct _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  _NDIS_MINIPORT_BLOCK *v27; // rcx
  KIRQL v28; // dl
  SIZE_T v29; // [rsp+30h] [rbp-69h]
  KIRQL NewIrql[4]; // [rsp+50h] [rbp-49h] BYREF
  ULONG NumberOfMapRegisters; // [rsp+54h] [rbp-45h] BYREF
  SIZE_T v32; // [rsp+58h] [rbp-41h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+60h] [rbp-39h] BYREF

  v7 = a3;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  NumberOfMapRegisters = 0;
  LookasideList = 0LL;
  v32 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      1u,
      0x13u,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
      a1,
      v7,
      a6);
  }
  if ( a1->DriverHandle->MajorNdisVersion >= 5u && (a1->Flags & 8) != 0 )
  {
    DriverHandle = a1->DriverHandle;
    if ( DriverHandle->MajorNdisVersion == 5
      && DriverHandle->MinorNdisVersion == 2
      && (MiniportSGDmaBlock = a1->MiniportSGDmaBlock) != 0LL )
    {
      v14 = 0;
      _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x40u);
      a1->InfoFlags |= 4u;
      _InterlockedIncrement(&MiniportSGDmaBlock->DmaAdapterRefCount);
    }
    else if ( (a1->DriverVerifyFlags & 0x100) != 0 )
    {
      v14 = -1073741670;
    }
    else
    {
      Pool2 = (_NDIS_SG_DMA_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
      v16 = Pool2;
      if ( Pool2 )
      {
        Pool2->Header = (_NDIS_OBJECT_HEADER)11534607;
        Pool2->Miniport = a1;
        Pool2->PhysicalDeviceObject = PhysicalDeviceObject;
        Pool2->MiniportAdapterContext = a1->MiniportAdapterContext;
        DeviceDescription.BusNumber = a1->BusNumber;
        DeviceDescription.InterfaceType = a1->AdapterType;
        Pool2->MaximumPhysicalMapping = a6;
        *(_WORD *)&DeviceDescription.Master = 257;
        DeviceDescription.DmaChannel = 0;
        if ( (_BYTE)v7 )
        {
          DeviceDescription.Dma32BitAddresses = 0;
          DeviceDescription.Dma64BitAddresses = 1;
          _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x10u);
        }
        else
        {
          DeviceDescription.Dma32BitAddresses = 1;
          DeviceDescription.Dma64BitAddresses = 0;
        }
        if ( a4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              1u,
              0x14u,
              (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids);
          }
          DeviceDescription.Reserved1 = 1;
        }
        SGMapRegistersNeeded = a1->SGMapRegistersNeeded;
        if ( ((2 * a6 - 2) >> 12) + 2 >= SGMapRegistersNeeded )
        {
          DeviceDescription.MaximumLength = 2 * a6;
        }
        else
        {
          DeviceDescription.MaximumLength = (SGMapRegistersNeeded << 12) - 4096;
        }
        DeviceDescription.Version = a5;
        if ( a5 >= 3 )
        {
          DeviceDescription.DmaAddressWidth = (_BYTE)v7 != 0 ? 64 : 32;
        }
        if ( v16->DmaAdapterObject
          || (DmaAdapter = IoGetDmaAdapter(PhysicalDeviceObject, &DeviceDescription, &NumberOfMapRegisters),
              (v16->DmaAdapterObject = DmaAdapter) != 0LL) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v29) = NumberOfMapRegisters;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              1u,
              0x16u,
              (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
              a1,
              v29);
          }
          _InterlockedIncrement(&v16->DmaAdapterRefCount);
          a1->MiniportSGDmaBlock = v16;
          if ( (a1->Flags & 0x40000) == 0 )
          {
            a1->SendCompleteHandler = (void (__fastcall *)(void *, _NDIS_PACKET *, int))ndisMSendCompleteSG;
          }
          if ( ((int (__fastcall *)(_DMA_ADAPTER *, _QWORD, _QWORD, _QWORD))v16->DmaAdapterObject->DmaOperations->CalculateScatterGatherList)(
                 v16->DmaAdapterObject,
                 0LL,
                 0LL,
                 NumberOfMapRegisters << 12) >= 0
            && ((v20 = v32, v16->ScatterGatherListSize = v32, v16->SGListLookasideList)
             || (v21 = v20,
                 MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu),
                 (LookasideList = PplpCreateLookasideListEx(
                                    MaximumProcessorCount,
                                    v23,
                                    v24,
                                    v25,
                                    (int)&v32,
                                    (int)&v32 + 4,
                                    v21)) != 0LL)) )
          {
            _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x40u);
            a1->InfoFlags |= 4u;
            v14 = 0;
            if ( LookasideList )
            {
              Miniport = v16->Miniport;
              NewIrql[0] = 0;
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(Miniport, NewIrql);
              v27 = v16->Miniport;
              v28 = NewIrql[0];
              v16->SGListLookasideList = LookasideList;
              v27->MiniportThread = 0LL;
              KeReleaseSpinLock(&v27->Lock, v28);
            }
          }
          else
          {
            v14 = -1073741670;
            ndisDereferenceDmaAdapter(v16);
          }
        }
        else
        {
          NdisWriteErrorLogEntry(a1, 0xC0001389, 1u, 0xFFFFFFFFLL);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x15u,
              (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
              a1);
          }
          v14 = -1073741670;
          ExFreePoolWithTag(v16, 0);
          a1->MiniportSGDmaBlock = 0LL;
        }
      }
      else
      {
        v14 = -1073741670;
      }
    }
  }
  else
  {
    v14 = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v29) = v14;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x17u,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
      a1,
      v29);
  }
  return v14;
}
