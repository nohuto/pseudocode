/*
 * XREFs of NtOfsDeleteAttribute @ 0x140115838
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1400B86D8 (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x14011A658 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v9[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v9, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( *(_DWORD *)(a3 + 256) == 256 )
  {
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 0, 0LL, 0, (__int64)v9)
      && *(_BYTE *)(v9[0] + 8LL) )
    {
      NtfsDeleteAllocation(a1, -1, 1, 1);
    }
    NtfsCleanupAttributeContext(v6, v9);
    memset(v9, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, 0, (__int64)v9);
    NtfsDeleteAttributeRecord(a1, a2);
    *(_DWORD *)(a3 + 512) |= 0x40u;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return NtfsCleanupAttributeContext(v7, v9);
}
