/*
 * XREFs of NtfsIsCompressionUnitFullySparse @ 0x1400321C4
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsIsCompressionUnitFullySparse(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rcx
  char v5; // bl
  signed __int64 v7; // rsi
  unsigned __int64 v8; // r14
  char v9; // cl
  signed __int64 v10; // rax
  int v12; // r9d
  signed __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a2 + 192);
  v5 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v7 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 452) + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488);
  v8 = -(int)v7 & a3;
  v9 = NtfsLookupAllocation(a1, a2, v8, &v14, &v13);
  v10 = v13;
  while ( !v9 )
  {
    if ( v10 >= v7 )
      return 1;
    v8 += v10;
    v7 -= v10;
    v9 = NtfsLookupAllocation(a1, a2, v8, &v14, &v13);
    v10 = v13;
    if ( !v13 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 789998, v12, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1A7000C0DEELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC0DEEu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        789998LL);
    }
  }
  return v5;
}
