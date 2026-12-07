/*
 * XREFs of ?ndisWdfPostReleaseHardware@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisDeQueueMiniportOnDriver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 */

__int64 __fastcall ndisWdfPostReleaseHardware(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // rax
  _KEVENT Event; // [rsp+20h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  a1->RemoveReadyEvent = &Event;
  ndisDereferenceMiniport(a1, 0x1Eu);
  ndisWaitForKernelObject(&Event);
  MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
  a1->RemoveReadyEvent = 0LL;
  if ( MiniportSGDmaBlock
    && MiniportSGDmaBlock->DmaAdapterRefCount == 1
    && (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x40) != 0 )
  {
    a1->MiniportSGDmaBlock->DmaResourcesReleasedEvent = 0LL;
    ndisDereferenceDmaAdapter(a1->MiniportSGDmaBlock);
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFFFFBF);
  }
  if ( ndisIsMiniportStarted(a1) )
  {
    ndisDeQueueMiniportOnDriver(a1, a1->DriverHandle);
    ndisDereferenceDriver(a1->DriverHandle, 0, 2u);
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x20000) != 0 )
    {
      ndisDereferencePackage((PVOID *)&dword_140122018);
    }
  }
  return 0LL;
}
