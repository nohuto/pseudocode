/*
 * XREFs of NtfsPinMappedData
 * Callers:
 *     InsertWithBufferSplit
 *     NtfsAddAttributeAllocation
 *     NtfsAddNameToParent
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsChangeAttributeValue
 *     NtfsCreateAttribute
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsEncryptStream
 *     NtfsMergeFileRecords
 *     NtfsModifyAttributeFlags
 *     NtfsMountVolume
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsReadMftRecord
 *     NtfsRedoAttribute
 *     NtfsResidentWrite
 *     NtfsSetEncryption
 *     NtfsSetTotalAllocatedField
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateVolumeInfo
 *     NtOfsUpdateRecord
 *     PruneIndex
 *     TxfAddTxfDataAttributeInternal
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, PVOID *Bcb)
{
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart + (unsigned int)a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6300050589LL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329097LL);
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, a4, *(_DWORD *)(a1 + 12) & 1, Bcb);
  if ( !result )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  }
  return result;
}
