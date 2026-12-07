/*
 * XREFs of NtOfsDeleteIndex
 * Callers:
 *     NtfsInitializeQuotaIndex
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 */

void __fastcall NtOfsDeleteIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // edi
  char v9; // al
  __int64 v10; // rcx
  size_t v11; // [rsp+38h] [rbp-B0h]
  int *v12[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         a2,
         (_DWORD *)(a2 + 8),
         160LL,
         (PCUNICODE_STRING)(a3 + 264),
         0LL,
         0,
         0LL,
         0,
         (__int64)v12) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation((__int64)a1, 0LL, (_CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  }
  NtfsCleanupAttributeContext(v6, v12);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v12, 0, 0x58uLL);
    v9 = NtfsLookupInFileRecord(
           (__int64)a1,
           a2,
           (_DWORD *)(a2 + 8),
           i,
           (PCUNICODE_STRING)(a3 + 264),
           0LL,
           1u,
           0LL,
           0,
           (__int64)v12);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord((__int64)a1, a2, 7, v12);
      if ( v12[5] )
      {
        LODWORD(v11) = 0;
        v9 = NtfsLookupExternalAttribute((__int64)a1, a2, i, a3 + 264, 0LL, 1u, 0LL, v11, (__int64)v12);
      }
      else
      {
        v9 = NtfsLookupInFileRecord(
               (__int64)a1,
               a2,
               0LL,
               i,
               (PCUNICODE_STRING)(a3 + 264),
               0LL,
               1u,
               0LL,
               0,
               (__int64)v12);
      }
    }
    NtfsCleanupAttributeContext(v10, v12);
  }
  *(_DWORD *)(a3 + 512) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v12);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 184), 0);
}
