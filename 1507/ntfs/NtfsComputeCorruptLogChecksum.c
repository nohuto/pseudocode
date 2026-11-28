/*
 * XREFs of NtfsComputeCorruptLogChecksum @ 0x1C01666E8
 * Callers:
 *     NtfsCorruptLogWriteRecordHeader @ 0x1C0167EAC (NtfsCorruptLogWriteRecordHeader.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01688C4 (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsComputeCorruptLogChecksum(PUCHAR Buffer, ULONG Length, int a3, ULONG *a4)
{
  if ( !a3 )
    return 0LL;
  if ( a3 != 2 )
    return 0xFFFFFFFFLL;
  *a4 = RtlComputeCrc32(*a4, Buffer, Length);
  return 4LL;
}
