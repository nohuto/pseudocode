/*
 * XREFs of NtOfsAddRecords @ 0x14018A870
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1400EA168 (NtfsUpdateSecurityIndexes.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x14018A5C8 (NtfsCreateReparsePointInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x140194FE8 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  __int128 v8; // [rsp+58h] [rbp-1D0h] BYREF
  __int128 v9; // [rsp+68h] [rbp-1C0h]
  __int64 v10[46]; // [rsp+80h] [rbp-1A8h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v10);
    if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v10, 0, 0LL) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BD, 0x2D048Bu);
      NtfsRaiseStatusInternal((__int64)a1, 3221225661LL, 0LL, 0LL, 2950283LL);
    }
    WORD5(v8) = *(_WORD *)a4;
    LOWORD(v8) = ((*(_WORD *)a4 + 3) & 0xFFFC) + 16;
    WORD1(v8) = *(_WORD *)(a4 + 16);
    DWORD1(v8) = 0;
    WORD4(v8) = (*(_WORD *)(a4 + 16) + v8 + 7) & 0xFFF8;
    HIDWORD(v8) = 0x8000;
    *(_QWORD *)&v9 = *(_QWORD *)(a4 + 8);
    *((_QWORD *)&v9 + 1) = *(_QWORD *)(a4 + 24);
    v10[38] = v10[13];
    AddToIndex((__int64)a1, a2, &v8, (__int64)v10, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v10);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext(a1, v10);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
}
