/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x14017270C
 * Callers:
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfAttributeToTxfDirectory @ 0x14027E328 (TxfAddTxfAttributeToTxfDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 */

__int64 __fastcall TxfAddTxfDataAttributeInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  __int64 *v9; // rbx
  _DWORD *v10; // r13
  char *v11; // r12
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  int v17; // r8d
  __int64 v18; // r15
  const CLFS_LSN *v19; // r14
  __int64 *v20; // r12
  int v21; // r9d
  __int64 v22; // r8
  LARGE_INTEGER *v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  size_t Size; // [rsp+28h] [rbp-F0h]
  char *v29; // [rsp+70h] [rbp-A8h]
  __int64 v30[19]; // [rsp+80h] [rbp-98h] BYREF
  char v32; // [rsp+130h] [rbp+18h] BYREF
  int v33; // [rsp+138h] [rbp+20h]

  v32 = 1;
  v8 = 0;
  v9 = (__int64 *)(a3 + 8);
  v33 = *(_DWORD *)(a3 + 8);
  v10 = a5;
  LODWORD(a5) = *a5;
  v11 = &v32;
  if ( a4 )
    v11 = a4;
  v29 = v11;
  memset(v30, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( !NtfsLookupInFileRecord(a1, a3, v9, 256, (PCUNICODE_STRING)&TxfDataAttributeName, 0LL, 0, 0LL, 0, (__int64)v30) )
  {
    NtfsCleanupAttributeContext(v12, v30);
    memset(v30, 0, 0x58uLL);
    goto LABEL_5;
  }
  v18 = v30[0];
  v19 = (const CLFS_LSN *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20));
  v20 = v9;
  if ( *(_BYTE *)(v30[0] + 8) )
  {
LABEL_34:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559221, v13, v9, a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v18, (_LIST_ENTRY *)0x10000270CF5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270CF5u);
      v9 = v20;
    }
    NtfsRaiseStatusInternal(a1, 3221225730LL, v9, a3, 2559221LL);
  }
  if ( *(_DWORD *)(v30[0] + 16) < 0x38u )
  {
    v20 = (__int64 *)(a3 + 8);
    goto LABEL_34;
  }
  if ( v19->offset.idxRecord == *(_DWORD *)v9 && v19[2].ullOffset
    || (v19[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v19 + 3) || !ClfsLsnNull(v19 + 4) || !ClfsLsnNull(v19 + 5))
    || (v19[1].offset.idxRecord & 3) == 3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559237, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v18, (_LIST_ENTRY *)0x10100270D05LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D05u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a3 + 8), a3, 2559237LL);
  }
  if ( v19->offset.idxRecord == *(_DWORD *)(a3 + 8) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559254, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D16LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D16u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a3 + 8), a3, 2559254LL);
  }
  if ( v33 != (_DWORD)a5 && v19->offset.idxRecord != *(_DWORD *)(a2 + 88) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559274, v13, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D2ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D2Au);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a3 + 8), a3, 2559274LL);
  }
  v8 = 1;
  v9 = (__int64 *)(a3 + 8);
  v11 = v29;
LABEL_5:
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559311, v21, v9, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D4FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D4Fu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v9, a3, 2559311LL);
    }
    if ( v30[6] )
      v22 = *(unsigned int *)(v30[4] + 16);
    else
      v22 = *(unsigned int *)v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
      v22 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
      &v30[2]);
    v23 = (LARGE_INTEGER *)v30[1];
    if ( v30[6] )
      v24 = *(unsigned int *)(v30[4] + 16);
    else
      v24 = *(unsigned int *)v9;
    v23[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
               (void *)v30[2],
               2,
               (__int64 *)v30[1],
               *(_DWORD *)(v30[1] + 24),
               0,
               0LL,
               0,
               v24 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v25, v30);
    memset(v30, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a3, 0, v10, Length, 1, 1, 0, 0, v30);
  }
  else
  {
    LODWORD(Size) = 56;
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      256,
      (const UNICODE_STRING *)&TxfDataAttributeName,
      v10,
      Size,
      0,
      0LL,
      *v11,
      (char *)v30);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = v10[12];
    v16 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
    v17 = ~v16[9] & 0x340000;
    v16[9] |= v17;
    v16[8] |= *(_DWORD *)(a3 + 4) & v17;
    v16[1] |= 1u;
    v14 = *(_DWORD *)(a3 + 4) | (((v15 & 1) == 0) << 20) | ~(v15 << 20) & 0x200000u;
    LODWORD(v14) = v14 | 0x40000;
    *(_DWORD *)(a3 + 4) = v14;
  }
  return NtfsCleanupAttributeContext(v14, v30);
}
