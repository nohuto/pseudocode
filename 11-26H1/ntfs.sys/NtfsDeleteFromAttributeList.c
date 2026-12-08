/*
 * XREFs of NtfsDeleteFromAttributeList
 * Callers:
 *     NtfsDeleteAttributeRecord
 * Callees:
 *     __security_check_cookie
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline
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

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  _BYTE *v7; // r13
  int v8; // r12d
  __int64 v9; // r14
  __int64 v10; // r9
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
  PVOID v22[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-68h]
  int v24[4]; // [rsp+D0h] [rbp-58h] BYREF

  v21 = *(_QWORD *)(a3 + 8);
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, (CLFS_LSN *)a2, (_DWORD *)(a2 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4900033E06LL, v6, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x4900033E06LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33E06u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212486LL);
  }
  v7 = v22[0];
  v8 = *((_DWORD *)v22[0] + 1);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD *)(a3 + 56);
    if ( *(_DWORD *)v9 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18600033E21LL, v6, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x18600033E21LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33E21u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212513LL);
    }
    if ( !*(_BYTE *)(v9 + 6) )
    {
      v23 = 0LL;
      *(_OWORD *)v24 = 0LL;
      if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline()
        && *(_WORD *)(*(_QWORD *)(a3 + 56) + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x28E00033E3CLL, v10, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x28E00033E3CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33E3Cu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212540LL);
      }
      v11 = 0;
      v24[3] = 0;
      HIWORD(v24[2]) = LastCompactedSizeSignature;
      if ( *(_WORD *)(v9 + 26) == LastCompactedSizeSignature )
      {
        v12 = *(_DWORD *)(v9 + 28);
        if ( v12 <= *(_DWORD *)&v7[(v7[8] != 0 ? 0x28 : 0) + 16] )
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
        NtfsChangeAttributeValue((_DWORD *)a1, (LARGE_INTEGER *)a2, 0x1Au, (char *)&v24[2] + 2, Length, 0, 1, 0, 1, v22);
      }
    }
  }
  v14 = *(_QWORD *)(a3 + 32);
  v15 = *(unsigned __int16 *)(v14 + 4);
  LODWORD(Length) = *(_DWORD *)(a3 + 64) - (v14 + v15);
  NtfsChangeAttributeValue(
    (_DWORD *)a1,
    (LARGE_INTEGER *)a2,
    v14 - *(_DWORD *)(a3 + 56),
    (void *)(v14 + v15),
    Length,
    1,
    1,
    0,
    1,
    v22);
  if ( !*(_QWORD *)(v21 + 32) )
  {
    *(_QWORD *)a3 += *((_DWORD *)v22[0] + 1) - v8;
  }
  *(_QWORD *)(a3 + 64) += -(int)v15;
  NtfsCleanupAttributeContext(v16, v22);
}
