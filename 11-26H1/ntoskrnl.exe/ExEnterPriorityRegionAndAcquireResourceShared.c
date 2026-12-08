/*
 * XREFs of ExEnterPriorityRegionAndAcquireResourceShared
 * Callers:
 *     DifExEnterPriorityRegionAndAcquireResourceSharedWrapper
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAllocateOwnerEntryForLegacyShim
 *     PsBoostThreadIo
 */

PVOID __fastcall ExEnterPriorityRegionAndAcquireResourceShared(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  char v6; // cl
  _OWORD *OwnerEntryForLegacyShim; // rsi
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v10; // rdx

  CurrentThread = KeGetCurrentThread();
  PsBoostThreadIo((LegacyAutoBoost *)CurrentThread, 0, a3, a4);
  --CurrentThread->KernelApcDisable;
  v6 = *(_BYTE *)(BugCheckParameter2 + 26);
  if ( (v6 & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (v6 & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v10 = KeGetCurrentThread();
    if ( CurrentIrql > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
    }
    if ( (v10->ApcState.InProgressFlags & 2) != 0 )
    {
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
    if ( !CurrentIrql && (v10->MiscFlags & 0x400) == 0 && !v10->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) != 0 )
  {
    OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
    if ( !ExAcquireFastResourceShared((__int64 *)BugCheckParameter2, (ULONG_PTR)OwnerEntryForLegacyShim, 1)
      || ExIsFastResourceHeldExclusive(BugCheckParameter2) )
    {
      ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
    }
  }
  else
  {
    ExpAcquireResourceSharedLite((PERESOURCE)BugCheckParameter2, 1);
  }
  return CurrentThread->WaitBlock[2].SparePtr;
}
