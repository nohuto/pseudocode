/*
 * XREFs of NtfsAllocateMftRecord
 * Callers:
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReserveMftRecord
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAllocateMftRecord(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // r9
  __int64 v8[15]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v9; // [rsp+F8h] [rbp+20h]

  HIWORD(v9) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v8, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v8) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xDE001703E4LL,
      v6,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0xDE001703E4LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1703E4u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      1508324LL);
  }
  if ( (*(_DWORD *)(a2 + 1396) & 1) == 0 )
  {
    NtfsReserveMftRecord((__int64)a1, a2, v8);
  }
  WORD2(v9) = 0;
  if ( a3 )
  {
    LODWORD(v9) = NtfsAllocateMftReservedRecord((__int64)a1, a2, a3, v8);
    if ( !(_DWORD)v9 )
    {
      NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xDF0017040CLL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, 0xDF0017040CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x17040Cu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 1508364LL);
    }
  }
  else
  {
    LODWORD(v9) = NtfsAllocateRecord((__int64)a1, *(_QWORD *)(a2 + 48) + 592LL, v8);
  }
  if ( v8[2] )
  {
    CcUnpinData((PVOID)v8[2]);
    v8[2] = 0LL;
  }
  if ( v8[5] )
  {
    CcUnpinData((PVOID)v8[5]);
    v8[5] = 0LL;
  }
  if ( v8[9] )
  {
    CcUnpinData((PVOID)v8[9]);
    v8[9] = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  return v9;
}
