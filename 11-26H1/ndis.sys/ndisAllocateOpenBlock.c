/*
 * XREFs of ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisFreePerProcessorSlot@@YAXPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     NdisAllocateRefCount
 *     NdisNblTrackerRegisterComponent
 */

struct _NDIS_OPEN_BLOCK *__fastcall ndisAllocateOpenBlock(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PROTOCOL_BLOCK *a2,
        char a3)
{
  struct PNDIS_PER_PROCESSOR_SLOT__ *PerProcessorSlot; // rsi
  int v8; // edi
  struct _NDIS_OPEN_BLOCK *Pool2; // rax
  struct _NDIS_OPEN_BLOCK *v10; // rbx
  _LIST_ENTRY *p_ReceiveQueueList; // rax

  PerProcessorSlot = ndisAllocatePerProcessorSlot(1869431886);
  if ( !PerProcessorSlot )
  {
    return 0LL;
  }
  v8 = (a1->Flags & 0x20000) != 0 ? 1176 : 1032;
  Pool2 = (struct _NDIS_OPEN_BLOCK *)ExAllocatePool2(
                                       POOL_FLAG_NON_PAGED,
                                       (a1->Flags & 0x20000) != 0 ? 1176LL : 1032LL,
                                       'omDN');
  v10 = Pool2;
  if ( !Pool2 )
  {
    ndisFreePerProcessorSlot((ULONG_PTR)PerProcessorSlot, 0x6F6D444EuLL);
    return 0LL;
  }
  Pool2->ReceivedAPacketSlot = PerProcessorSlot;
  if ( a3 )
  {
    LOWORD(Pool2->MacHandle) = 274;
    Pool2->Header.Size = v8;
  }
  p_ReceiveQueueList = &Pool2->ReceiveQueueList;
  p_ReceiveQueueList->Blink = p_ReceiveQueueList;
  p_ReceiveQueueList->Flink = p_ReceiveQueueList;
  v10->SharedMemoryBlockList.Blink = &v10->SharedMemoryBlockList;
  v10->SharedMemoryBlockList.Flink = &v10->SharedMemoryBlockList;
  v10->VFList.Blink = &v10->VFList;
  v10->VFList.Flink = &v10->VFList;
  v10->VPortList.Blink = &v10->VPortList;
  v10->VPortList.Flink = &v10->VPortList;
  KeInitializeSpinLock(&v10->RefCountLock);
  v10->NblTracker = (NDIS_NBL_TRACKER_HANDLE__ *)NdisNblTrackerRegisterComponent(2, (__int64)v10, (__int64)&a2->Name);
  v10->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)NdisAllocateRefCount(0x14u, 0);
  v10->UnsolicitedUnbindComplete.WorkerRoutine = (void (__fastcall *)(void *))ndisCompleteUnsolicitedUnbind;
  v10->UnsolicitedUnbindComplete.Parameter = v10;
  v10->UnsolicitedUnbindComplete.List.Flink = 0LL;
  if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline() )
  {
    v10->Triage = 0LL;
  }
  return v10;
}
