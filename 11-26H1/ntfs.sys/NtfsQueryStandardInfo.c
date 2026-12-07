/*
 * XREFs of NtfsQueryStandardInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsFillStandardInfo
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v10; // si
  __int64 v11; // r9
  __int64 v12[12]; // [rsp+60h] [rbp-78h] BYREF

  v10 = 0;
  memset(v12, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    v10 = 1;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 184),
           (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
           *(unsigned int *)(a3 + 256),
           (PCUNICODE_STRING)(a3 + 264),
           0LL,
           0,
           0LL,
           0,
           (__int64)v12) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v12[0]);
    }
    else if ( *(_DWORD *)(a3 + 256) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x147000F0F6FLL,
        v11,
        (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x147000F0F6FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF0F6Fu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 986991LL);
    }
  }
  NtfsFillStandardInfo(a1, a2, a4, a3, a6);
  if ( v10 )
  {
    if ( v12[2] )
    {
      CcUnpinData((PVOID)v12[2]);
      v12[2] = 0LL;
    }
    if ( v12[5] )
    {
      CcUnpinData((PVOID)v12[5]);
      v12[5] = 0LL;
    }
    if ( v12[9] )
    {
      CcUnpinData((PVOID)v12[9]);
    }
  }
}
