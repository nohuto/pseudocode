/*
 * XREFs of NtfsAllocateMftRecord @ 0x140156E20
 * Callers:
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAllocateMftReservedRecord @ 0x1400C2354 (NtfsAllocateMftReservedRecord.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1401587D8 (NtfsReserveMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(__int64 a1, __int64 a2, int a3)
{
  int v6; // r9d
  PVOID v8[15]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v9; // [rsp+F8h] [rbp+20h]

  HIWORD(v9) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v8, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v8) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508324,
      v6,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xDE001703E4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1703E4u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      1508324LL);
  }
  if ( (*(_DWORD *)(a2 + 1396) & 1) == 0 )
    NtfsReserveMftRecord(a1);
  WORD2(v9) = 0;
  if ( a3 )
  {
    LODWORD(v9) = NtfsAllocateMftReservedRecord(a1, a2, a3, (int)v8);
    if ( !(_DWORD)v9 )
    {
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 1508364, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDF0017040CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x17040Cu);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1508364LL);
    }
  }
  else
  {
    LODWORD(v9) = NtfsAllocateRecord(a1, *(_QWORD *)(a2 + 48) + 592LL, (unsigned int)v8);
  }
  if ( v8[2] )
  {
    CcUnpinData(v8[2]);
    v8[2] = 0LL;
  }
  if ( v8[5] )
  {
    CcUnpinData(v8[5]);
    v8[5] = 0LL;
  }
  if ( v8[9] )
  {
    CcUnpinData(v8[9]);
    v8[9] = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  return v9;
}
