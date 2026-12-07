/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize
 * Callers:
 *     NtfsConsolidateAllFileRecords
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppiddd_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(_DWORD *a1, LARGE_INTEGER *a2, _QWORD *a3, __int64 a4)
{
  unsigned int v8; // edx
  unsigned int v9; // esi
  __int64 v10; // r14
  LARGE_INTEGER *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r9
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  char v15[8]; // [rsp+28h] [rbp-F0h]
  __int64 v16; // [rsp+30h] [rbp-E8h]
  char v17[8]; // [rsp+38h] [rbp-E0h]
  PVOID v18[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+B0h] [rbp-68h]
  int v20[4]; // [rsp+C0h] [rbp-58h] BYREF

  if ( !a3[5] )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)((*(_BYTE *)(a3[6] + 8LL) != 0 ? 0x28 : 0) + a3[6] + 16LL);
  v9 = (unsigned int)a4 < v8 ? v8 - a4 : 0;
  v10 = a3[7];
  if ( *(_DWORD *)v10 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18700037423LL, a4, &a2[1], (__int64)a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x18700037423LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x37423u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 226339LL);
  }
  if ( *(_WORD *)(v10 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v10 + 28) != v9 )
  {
    memset(v18, 0, 0x58uLL);
    v11 = a2 + 1;
    if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)a2, &a2[1], 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18900037445LL, v13, v11, (__int64)a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x18900037445LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x37445u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v11, (int)a2, 226373LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v19 = 0LL;
      *(_OWORD *)v20 = 0LL;
      HIWORD(v20[2]) = LastCompactedSizeSignature;
      v20[3] = v9;
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        *(_DWORD *)v17 = v9;
        LODWORD(v16) = *(_DWORD *)(v10 + 28);
        *(_DWORD *)v15 = *(unsigned __int16 *)(v10 + 26);
        McTemplateU0ppiddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v10 + 26),
          &attrsup_c29780,
          a2[12].QuadPart,
          a1,
          v11->QuadPart,
          *(_QWORD *)v15,
          v16,
          *(_QWORD *)v17);
      }
      LODWORD(Length) = 6;
      NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v20[2] + 2, Length, 0, 1, 0, 1, v18);
    }
    NtfsCleanupAttributeContext(v12, v18);
  }
  return v9;
}
