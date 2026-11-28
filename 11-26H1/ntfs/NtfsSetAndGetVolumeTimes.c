/*
 * XREFs of NtfsSetAndGetVolumeTimes @ 0x14025E12C
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsSetAndGetVolumeTimes(__int64 a1, _QWORD *a2, char a3)
{
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD v10[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2[24] + 184LL),
          (_DWORD *)(*(_QWORD *)(a2[24] + 184LL) + 8LL),
          16,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v10) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      4594971,
      v6,
      (_DWORD *)(*(_QWORD *)(a2[24] + 184LL) + 8LL),
      *(_QWORD *)(a2[24] + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD900461D1BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x461D1Bu);
    NtfsRaiseStatusInternal(
      a1,
      3221225522LL,
      (__int64 *)(*(_QWORD *)(a2[24] + 184LL) + 8LL),
      *(_QWORD *)(a2[24] + 184LL),
      4594971LL);
  }
  v7 = v10[0];
  v8 = *(unsigned __int16 *)(v10[0] + 20LL);
  a2[56] = *(_QWORD *)(v8 + v10[0]);
  a2[57] = *(_QWORD *)(v8 + v7 + 8);
  a2[58] = *(_QWORD *)(v8 + v7 + 16);
  a2[59] = *(_QWORD *)(v8 + v7 + 24);
  NtfsCleanupAttributeContext(v8, v10);
  if ( a3 )
    NtfsPostVcbIsCorrupt(a1, 0xC0000032, 0LL, 0LL, 0x900461D4DLL);
  NtfsCleanupAttributeContext(v9, v10);
}
