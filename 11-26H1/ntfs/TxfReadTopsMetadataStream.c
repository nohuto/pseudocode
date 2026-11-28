/*
 * XREFs of TxfReadTopsMetadataStream @ 0x14026E9AC
 * Callers:
 *     TxfRedoZeroFlushTops @ 0x140110E10 (TxfRedoZeroFlushTops.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1401E4BE4 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall TxfReadTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16)
{
  int v18; // r9d
  _QWORD *v19; // rcx
  PVOID v20; // rcx
  _QWORD v21[12]; // [rsp+50h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp+18h] BYREF
  int v23; // [rsp+D8h] [rbp+20h] BYREF
  int v24; // [rsp+DCh] [rbp+24h]

  v24 = HIDWORD(a4);
  memset(v21, 0, 0x58uLL);
  v23 = 0;
  a5 = 0LL;
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v21)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3345279,
      v18,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330B7FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330B7Fu);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      3345279LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 184), (PVOID *)&a5, &v23, &Bcb, (LARGE_INTEGER)v21);
  v19 = a5;
  if ( a9 )
    *a9 = a5[9];
  if ( a10 )
    *a10 = v19[8];
  if ( a11 )
    *a11 = *((_DWORD *)v19 + 20);
  if ( a12 )
    *a12 = *((_DWORD *)v19 + 21);
  if ( a13 )
    *a13 = *((_DWORD *)v19 + 22);
  if ( a14 )
    *a14 = *((_WORD *)v19 + 48);
  if ( a15 )
    *a15 = *((_WORD *)v19 + 49);
  if ( a16 )
    *a16 = *((_DWORD *)v19 + 6);
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v20, v21);
}
