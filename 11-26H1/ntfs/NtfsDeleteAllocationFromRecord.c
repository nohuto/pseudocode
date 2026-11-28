/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x140168B40
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  bool v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r14
  __int16 *v11; // rbx
  __int64 v12; // rcx
  int v13; // r9d
  unsigned __int64 v14; // r8
  UNICODE_STRING v15; // [rsp+60h] [rbp-48h] BYREF
  char v17; // [rsp+C0h] [rbp+18h] BYREF

  v15 = 0LL;
  v17 = 0;
  v8 = 0;
  v9 = *a3;
  v15.Length = 2 * *(unsigned __int8 *)(*a3 + 9);
  v15.MaximumLength = v15.Length;
  v15.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v10 = *(_QWORD *)(a2 + 112);
  v11 = NtfsCreateScb(a1, a2, *(_DWORD *)v9, &v15, 0, 0LL, &v17);
  if ( !v10 && *(_QWORD *)(a2 + 112) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 203419LL);
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  if ( (*((_DWORD *)v11 + 50) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v11, v9);
  if ( v17
    && (*(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL)
     || *((_QWORD *)v11 + 2) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v11 + 23) + 112LL)))
    && !*((_QWORD *)v11 + 35) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)v11, 1, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v14 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
    if ( v14 < a3[8] )
      v8 = *(_QWORD *)(v14 + 8) != 0LL;
  }
  NtfsDeleteAllocation(a1, -1, a5, a4);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v12, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v11 + 23),
            (_DWORD *)(*((_QWORD *)v11 + 23) + 8LL),
            *((_DWORD *)v11 + 64),
            (PCUNICODE_STRING)(v11 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)a3)
      && (*((_DWORD *)v11 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        203517,
        v13,
        (_DWORD *)(*((_QWORD *)v11 + 23) + 8LL),
        *((_QWORD *)v11 + 23),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031AFDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31AFDu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*((_QWORD *)v11 + 23) + 8LL),
        *((_QWORD *)v11 + 23),
        203517LL);
    }
  }
  NtfsReleaseFcbEx(a1, *((_QWORD *)v11 + 23), 0);
}
