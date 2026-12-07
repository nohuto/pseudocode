/*
 * XREFs of ExAcquireSharedStarveExclusive
 * Callers:
 *     CcPinFileData
 *     CcPinMappedData
 *     DifExAcquireSharedStarveExclusiveWrapper
 * Callees:
 *     ExpAcquireSharedStarveExclusive
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 */

BOOLEAN __stdcall ExAcquireSharedStarveExclusive(PERESOURCE Resource, BOOLEAN Wait)
{
  unsigned __int8 CurrentIrql; // dl
  struct _KTHREAD *CurrentThread; // r8

  if ( (Resource->ReservedLowFlags & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > (unsigned __int8)(2 - (Wait != 0)) )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2LL - (Wait != 0), 0LL);
    }
    if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
    {
      KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
    }
    if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
    {
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    return ExpFastResourceLegacyAcquireSharedStarveExclusive((ULONG_PTR)Resource, Wait);
  }
  else
  {
    return ExpAcquireSharedStarveExclusive((__int64)Resource, Wait);
  }
}
