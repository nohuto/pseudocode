/*
 * XREFs of NtAllocateLocallyUniqueId
 * Callers:
 *     DifNtAllocateLocallyUniqueIdWrapper
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAllocateLocallyUniqueId(PLUID Luid)
{
  __int64 Source; // [rsp+50h] [rbp+18h] BYREF

  Source = _InterlockedIncrement64(&ExpLuid);
  if ( KeGetCurrentThread()->PreviousMode )
  {
    if ( ((unsigned __int8)Luid & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlWriteULong64ToUser(Luid, Source);
  }
  else
  {
    RtlCopyVolatileMemory(Luid, &Source, 8uLL);
  }
  return 0;
}
