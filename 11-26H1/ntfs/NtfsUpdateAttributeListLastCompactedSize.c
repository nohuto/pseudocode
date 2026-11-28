/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1950
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x14004260C (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4)
{
  unsigned int v8; // edx
  unsigned int v9; // esi
  __int64 v10; // r14
  __int64 *v11; // r15
  __int64 v12; // rcx
  int v13; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  char v15[8]; // [rsp+28h] [rbp-F0h]
  __int64 v16; // [rsp+30h] [rbp-E8h]
  char v17[8]; // [rsp+38h] [rbp-E0h]
  _BYTE v18[96]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+B0h] [rbp-68h]
  int v20[4]; // [rsp+C0h] [rbp-58h] BYREF

  if ( !a3[5] )
    return 0LL;
  v8 = *(_DWORD *)((*(_BYTE *)(a3[6] + 8LL) != 0 ? 0x28 : 0) + a3[6] + 16LL);
  v9 = a4 < v8 ? v8 - a4 : 0;
  v10 = a3[7];
  if ( *(_DWORD *)v10 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226339, a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18700037423LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37423u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 226339LL);
  }
  if ( *(_WORD *)(v10 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v10 + 28) != v9 )
  {
    memset(v18, 0, 0x58uLL);
    v11 = (__int64 *)(a2 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226373, v13, (__int64)v11, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18900037445LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37445u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v11, a2, 226373LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v19 = 0LL;
      *(_OWORD *)v20 = 0LL;
      HIWORD(v20[2]) = LastCompactedSizeSignature;
      v20[3] = v9;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        *(_DWORD *)v17 = v9;
        LODWORD(v16) = *(_DWORD *)(v10 + 28);
        *(_DWORD *)v15 = *(unsigned __int16 *)(v10 + 26);
        McTemplateU0ppiddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v10 + 26),
          &attrsup_c29780,
          *(_QWORD *)(a2 + 96),
          a1,
          *v11,
          *(_QWORD *)v15,
          v16,
          *(_QWORD *)v17);
      }
      LODWORD(Length) = 6;
      NtfsChangeAttributeValue(a1, a2, 26, (int)&v20[2] + 2, Length, 0, 1, 0, 1, v18);
    }
    NtfsCleanupAttributeContext(v12, v18);
  }
  return v9;
}
