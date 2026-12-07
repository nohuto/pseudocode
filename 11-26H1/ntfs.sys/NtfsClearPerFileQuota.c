/*
 * XREFs of NtfsClearPerFileQuota
 * Callers:
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfSystemDirectory
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsClearPerFileQuota(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v7; // r9
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-B8h]
  PVOID v10[12]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v11; // [rsp+E8h] [rbp+10h] BYREF

  v11 = 0LL;
  memset(v10, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 120);
  v5 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x8D002A0342LL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x8D002A0342LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2A0342u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2753346LL);
    }
    v11 = 0LL;
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, (LARGE_INTEGER *)a2, 0x38u, &v11, Length, 0, 0, 0, 0, v10);
    if ( v4 )
    {
      NtfsDereferenceQuotaControlBlock(v5, (PVOID **)(a2 + 120), 0);
    }
    NtfsCleanupAttributeContext(v8, v10);
  }
  return 0LL;
}
