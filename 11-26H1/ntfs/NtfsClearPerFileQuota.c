/*
 * XREFs of NtfsClearPerFileQuota @ 0x1400E5C60
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r15
  int v7; // r9d
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-B8h]
  _BYTE v10[96]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v11; // [rsp+E8h] [rbp+10h] BYREF

  v11 = 0LL;
  memset(v10, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 120);
  v5 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2753346, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A0342LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0342u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2753346LL);
    }
    v11 = 0LL;
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 56, (int)&v11, Length, 0, 0, 0, 0, v10);
    if ( v4 )
      NtfsDereferenceQuotaControlBlock(v5, a2 + 120, 0LL);
    NtfsCleanupAttributeContext(v8, v10);
  }
  return 0LL;
}
