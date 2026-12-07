/*
 * XREFs of ExEnterCriticalRegionAndAcquireResourceShared
 * Callers:
 *     DifExEnterCriticalRegionAndAcquireResourceSharedWrapper
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAllocateOwnerEntryForLegacyShim
 */

PVOID __stdcall ExEnterCriticalRegionAndAcquireResourceShared(PERESOURCE Resource)
{
  struct _KTHREAD *CurrentThread; // rax
  UCHAR ReservedLowFlags; // cl
  _OWORD *OwnerEntryForLegacyShim; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v7; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ReservedLowFlags = Resource->ReservedLowFlags;
  if ( (ReservedLowFlags & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (ReservedLowFlags & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v7 = KeGetCurrentThread();
    if ( CurrentIrql > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
    }
    if ( (v7->ApcState.InProgressFlags & 2) != 0 )
    {
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
    if ( !CurrentIrql && (v7->MiscFlags & 0x400) == 0 && !v7->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
    if ( !ExAcquireFastResourceShared((__int64 *)Resource, (ULONG_PTR)OwnerEntryForLegacyShim, 1)
      || ExIsFastResourceHeldExclusive((ULONG_PTR)Resource) )
    {
      ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
    }
  }
  else
  {
    ExpAcquireResourceSharedLite((__int64)Resource, 1);
  }
  return KeGetCurrentThread()->WaitBlock[2].SparePtr;
}
