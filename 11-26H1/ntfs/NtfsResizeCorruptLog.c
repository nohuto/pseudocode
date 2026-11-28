/*
 * XREFs of NtfsResizeCorruptLog @ 0x1400C88F8
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1402436B0 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsResizeCorruptLog(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // r9
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  _QWORD v11[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v11, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v11)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4391305, v7, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900430189LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x430189u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      4391305LL);
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 184), v11);
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    LODWORD(Length) = a3;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 184), 0, 0, Length, 1, 0, 1, 1, v11);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, v11[0], v8);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184));
      *(_DWORD *)(a2 + 512) |= 0x40u;
      *(_DWORD *)(a2 + 256) = 0;
    }
  }
  return NtfsCleanupAttributeContext(v6, v11);
}
