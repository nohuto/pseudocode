/*
 * XREFs of NtfsQueryStandardInfo @ 0x140127C90
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFillStandardInfo @ 0x1401276D0 (NtfsFillStandardInfo.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v10; // si
  __int64 v11; // r9
  PVOID v12[12]; // [rsp+60h] [rbp-78h] BYREF

  v10 = 0;
  memset(v12, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    v10 = 1;
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(a3 + 184),
                            (PCUNICODE_STRING)(a3 + 264),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v12) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v12[0], v11);
    }
    else if ( *(_DWORD *)(a3 + 256) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 986991, v11, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0F6FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF0F6Fu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        986991LL);
    }
  }
  NtfsFillStandardInfo(a1, a2, a4, a3, a6);
  if ( v10 )
  {
    if ( v12[2] )
    {
      CcUnpinData(v12[2]);
      v12[2] = 0LL;
    }
    if ( v12[5] )
    {
      CcUnpinData(v12[5]);
      v12[5] = 0LL;
    }
    if ( v12[9] )
      CcUnpinData(v12[9]);
  }
}
