/*
 * XREFs of NtfsSetAndGetVolumeTimes
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPostVcbIsCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsSetAndGetVolumeTimes(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD v10[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2[24] + 184LL),
          (_DWORD *)(*(_QWORD *)(a2[24] + 184LL) + 8LL),
          16LL,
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
      0xD900461D1BLL,
      v6,
      (_DWORD *)(*(_QWORD *)(a2[24] + 184LL) + 8LL),
      *(_QWORD *)(a2[24] + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xD900461D1BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x461D1Bu);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(a2[24] + 184LL) + 8, *(_QWORD *)(a2[24] + 184LL), 4594971LL);
  }
  v7 = v10[0];
  v8 = *(unsigned __int16 *)(v10[0] + 20LL);
  a2[56] = *(_QWORD *)(v8 + v10[0]);
  a2[57] = *(_QWORD *)(v8 + v7 + 8);
  a2[58] = *(_QWORD *)(v8 + v7 + 16);
  a2[59] = *(_QWORD *)(v8 + v7 + 24);
  NtfsCleanupAttributeContext(v8, v10);
  if ( a3 )
  {
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x900461D4DLL);
  }
  NtfsCleanupAttributeContext(v9, v10);
}
