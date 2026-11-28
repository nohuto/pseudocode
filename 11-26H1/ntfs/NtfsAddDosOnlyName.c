/*
 * XREFs of NtfsAddDosOnlyName @ 0x140136250
 * Callers:
 *     TxfResolveShortNameConflict @ 0x1401115B8 (TxfResolveShortNameConflict.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsGenerateDosName @ 0x140136400 (NtfsGenerateDosName.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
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
  size_t Size; // [rsp+28h] [rbp-A0h]
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  PVOID v13[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v13, 0, 0x58uLL);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x4146744Eu);
  NtfsGenerateDosName(a1, a2, (_DWORD)PoolWithTag, a6, a7, a8);
  LODWORD(Size) = 2 * PoolWithTag[64] + 66;
  NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, PoolWithTag, Size, 0, (__int64)PoolWithTag, a5, (char *)v13);
  NtfsAddIndexEntry(a1, a2, (__int64)PoolWithTag, 2 * PoolWithTag[64] + 66, (_QWORD *)(a3 + 8), 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( v13[2] )
  {
    CcUnpinData(v13[2]);
    v13[2] = 0LL;
  }
  if ( v13[5] )
  {
    CcUnpinData(v13[5]);
    v13[5] = 0LL;
  }
  if ( v13[9] )
    CcUnpinData(v13[9]);
}
