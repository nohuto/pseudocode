/*
 * XREFs of NtfsAllocateMftRecord @ 0x1C00AE62C
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C00FD264 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C016394C (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(__int64 a1, __int64 a2, int a3)
{
  int v6; // r9d
  __int64 v7; // rcx
  int v9; // [rsp+28h] [rbp-B0h]
  int v10[30]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v11; // [rsp+F8h] [rbp+20h]

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48));
  memset(v10, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v10) )
  {
    NtfsAttachCorruption_BadFRS(
      a1,
      2,
      1508037,
      v6,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xDE001702C5LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1508037);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508037LL);
  }
  if ( (*(_DWORD *)(a2 + 5256) & 1) == 0 )
    NtfsReserveMftRecord(a1);
  WORD2(v11) = 0;
  if ( a3 )
  {
    LODWORD(v11) = NtfsAllocateMftReservedRecord(a1);
    if ( !(_DWORD)v11 )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1508077, 0, v9);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDF001702EDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1508077);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1508077LL);
    }
  }
  else
  {
    LODWORD(v11) = NtfsAllocateRecord(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL), (int)v10);
  }
  NtfsCleanupAttributeContext(v7, v10);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  return v11;
}
