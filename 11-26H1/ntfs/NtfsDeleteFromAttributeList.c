/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x140294844
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline @ 0x1400423A8 (Feature_902275386__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x14004260C (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  __int64 v7; // r13
  int v8; // r12d
  __int64 v9; // r14
  int v10; // r9d
  __int16 v11; // r8
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v18[8]; // [rsp+28h] [rbp-100h]
  __int64 v19; // [rsp+30h] [rbp-F8h]
  char v20[8]; // [rsp+38h] [rbp-F0h]
  __int64 v21; // [rsp+50h] [rbp-D8h]
  __int64 v22[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-68h]
  int v24[4]; // [rsp+D0h] [rbp-58h] BYREF

  v21 = *(_QWORD *)(a3 + 8);
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212486, v6, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033E06LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33E06u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 212486LL);
  }
  v7 = v22[0];
  v8 = *(_DWORD *)(v22[0] + 4);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD *)(a3 + 56);
    if ( *(_DWORD *)v9 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212513, v6, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033E21LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33E21u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 212513LL);
    }
    if ( !*(_BYTE *)(v9 + 6) )
    {
      v23 = 0LL;
      *(_OWORD *)v24 = 0LL;
      if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline()
        && *(_WORD *)(*(_QWORD *)(a3 + 56) + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212540, v10, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28E00033E3CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33E3Cu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 212540LL);
      }
      v11 = 0;
      v24[3] = 0;
      HIWORD(v24[2]) = LastCompactedSizeSignature;
      if ( *(_WORD *)(v9 + 26) == LastCompactedSizeSignature )
      {
        v12 = *(_DWORD *)(v9 + 28);
        if ( v12 <= *(_DWORD *)((*(_BYTE *)(v7 + 8) != 0 ? 0x28 : 0) + v7 + 16) )
        {
          v13 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
          if ( v12 > v13 )
          {
            v24[3] = v12 - v13;
            v11 = (v12 - v13) >> 16;
          }
        }
      }
      if ( *(_DWORD *)(v9 + 26) != *(int *)((char *)&v24[2] + 2) || *(_WORD *)(v9 + 30) != v11 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
        {
          *(_DWORD *)v20 = v24[3];
          LODWORD(v19) = *(_DWORD *)(v9 + 28);
          *(_DWORD *)v18 = *(unsigned __int16 *)(v9 + 26);
          McTemplateU0ppiddd_EtwWriteTransfer(
            *(unsigned __int16 *)(v9 + 26),
            &attrsup_c15968,
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            *(_QWORD *)v18,
            v19,
            *(_QWORD *)v20);
        }
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v24[2] + 2, Length, 0, 1, 0, 1, v22);
      }
    }
  }
  v14 = *(_QWORD *)(a3 + 32);
  v15 = *(unsigned __int16 *)(v14 + 4);
  LODWORD(Length) = *(_DWORD *)(a3 + 64) - (v14 + v15);
  NtfsChangeAttributeValue(a1, a2, v14 - *(_DWORD *)(a3 + 56), (void *)(v14 + v15), Length, 1, 1, 0, 1, v22);
  if ( !*(_QWORD *)(v21 + 32) )
    *(_QWORD *)a3 += *(_DWORD *)(v22[0] + 4) - v8;
  *(_QWORD *)(a3 + 64) += -(int)v15;
  NtfsCleanupAttributeContext(v16, v22);
}
