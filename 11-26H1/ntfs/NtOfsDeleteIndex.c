/*
 * XREFs of NtOfsDeleteIndex @ 0x140116B98
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtOfsDeleteIndex(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // edi
  char v9; // al
  __int64 v10; // rcx
  size_t v11; // [rsp+38h] [rbp-B0h]
  _QWORD v12[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    NtfsDeleteAllocation(a1, -1, 1, 1);
  }
  NtfsCleanupAttributeContext(v6, v12);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v12, 0, 0x58uLL);
    v9 = NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, 0, (__int64)v12);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord(a1, a2);
      if ( v12[5] )
      {
        LODWORD(v11) = 0;
        v9 = NtfsLookupExternalAttribute(a1, a2, i, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, v11, (__int64)v12);
      }
      else
      {
        v9 = NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, 0, (__int64)v12);
      }
    }
    NtfsCleanupAttributeContext(v10, v12);
  }
  *(_DWORD *)(a3 + 512) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v12);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
}
