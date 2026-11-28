/*
 * XREFs of NtOfsDeleteRecords @ 0x14018A738
 * Callers:
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1400EA168 (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400EF5F0 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1402A22F4 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsDeleteRecords(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  int v8; // r9d
  __int64 v9[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v9);
    if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v9, 0, 0LL) >= 0 )
      DeleteFromIndex((__int64)a1, a2, (__int64)v9, v8);
    NtfsReinitializeIndexContext(a1, v9);
    a4 += 16LL;
  }
  NtfsCleanupIndexContext(a1, v9);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
}
