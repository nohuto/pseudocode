/*
 * XREFs of ?ndisInitializeRWLock@@YAEPEAU_NDIS_RW_LOCK_EX@@PEAX@Z
 * Callers:
 *     ?ndisVerifyNdisAllocateRWLock@@YAPEAU_NDIS_RW_LOCK_EX@@PEAX@Z
 *     NdisAllocateRWLock
 * Callees:
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 */

unsigned __int8 __fastcall ndisInitializeRWLock(struct _NDIS_RW_LOCK_EX *a1, void *a2)
{
  struct PNDIS_PER_PROCESSOR_SLOT__ *PerProcessorSlot; // rax

  PerProcessorSlot = ndisAllocatePerProcessorSlot(2003977294);
  *((_QWORD *)a1 + 4) = PerProcessorSlot;
  if ( PerProcessorSlot )
  {
    *((_QWORD *)a1 + 1) = a2;
    KeInitializeSpinLock((PKSPIN_LOCK)a1 + 2);
    LOBYTE(PerProcessorSlot) = 1;
  }
  return (unsigned __int8)PerProcessorSlot;
}
