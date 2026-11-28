/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C00FBA50
 * Callers:
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsGenerateDosName @ 0x1C00FBB8C (NtfsGenerateDosName.c)
 */

void __fastcall NtfsAddDosOnlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rcx
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  __int64 v13[12]; // [rsp+60h] [rbp-68h] BYREF

  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x4146744Eu);
  memset(v13, 0, 0x58uLL);
  NtfsGenerateDosName(a1, (int)PoolWithTag, a6, a7, a8);
  NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, PoolWithTag, 2 * PoolWithTag[64] + 66, 0, (__int64)PoolWithTag, a5, v13);
  NtfsAddIndexEntry(a1, a2, (int)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v11, v13);
}
