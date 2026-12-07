/*
 * XREFs of ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 * Callers:
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisInitializeRWLock@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAX@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisStackExpansionInitializeSubsystem@@YAJXZ
 *     NdisNblTrackerRegisterComponent
 * Callees:
 *     ndisAllocateFreeSlot
 *     ndisAllocateFreeSlotFromDescriptor
 *     ndisAllocatePerProcessorPageDescriptor
 */

struct PNDIS_PER_PROCESSOR_SLOT__ *__fastcall ndisAllocatePerProcessorSlot(int a1)
{
  KIRQL v2; // si
  __int64 FreeSlot; // rdi
  _DWORD *PerProcessorPageDescriptor; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  if ( (a1 & 0xFE000000) == 0xFE000000 )
  {
    return 0LL;
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&ndisPerProcessorDescriptorLock);
  FreeSlot = (__int64)ndisAllocateFreeSlot(a1);
  if ( !FreeSlot )
  {
    PerProcessorPageDescriptor = ndisAllocatePerProcessorPageDescriptor();
    if ( PerProcessorPageDescriptor )
    {
      FreeSlot = ndisAllocateFreeSlotFromDescriptor((__int64)PerProcessorPageDescriptor, a1);
      v7 = ndisPerProcessorDescriptorList;
      if ( *((void ***)ndisPerProcessorDescriptorList + 1) != &ndisPerProcessorDescriptorList )
      {
        __fastfail(3u);
      }
      *v6 = ndisPerProcessorDescriptorList;
      v6[1] = &ndisPerProcessorDescriptorList;
      v7[1] = v6;
      ndisPerProcessorDescriptorList = v6;
    }
  }
  KeReleaseSpinLock(&ndisPerProcessorDescriptorLock, v2);
  return (struct PNDIS_PER_PROCESSOR_SLOT__ *)FreeSlot;
}
