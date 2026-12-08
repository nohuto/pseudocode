/*
 * XREFs of NtfsMapUserBufferNoRaise
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsDecryptBuffers
 *     NtfsEncryptPagingFileBuffer
 *     NtfsFillIrpBuffer
 *     NtfsFixDataError
 *     NtfsNonCachedResidentRead
 *     NtfsNonCachedUsaWrite
 *     NtfsResidentWrite
 *     NtfsVerifyAndRevertUsaBlock
 *     TxfLogPriorToWrite
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(_IRP *a1, int a2)
{
  ULONG Flags; // r8d
  PMDL MdlAddress; // rcx
  int v5; // r8d
  int v7; // eax

  Flags = a1->Flags;
  MdlAddress = a1->MdlAddress;
  v5 = Flags & 2;
  if ( !MdlAddress )
  {
    return a1->UserBuffer;
  }
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    return MdlAddress->MappedSystemVa;
  }
  v7 = 32;
  if ( !v5 )
  {
    v7 = a2;
  }
  return MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
}
