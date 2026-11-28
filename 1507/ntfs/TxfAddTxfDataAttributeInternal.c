/*
 * XREFs of TxfAddTxfDataAttributeInternal @ 0x1C01BDED4
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01BD900 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfDataAttribute @ 0x1C01BDE14 (TxfAddTxfDataAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfAddTxfDataAttributeInternal(__int64 a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  _DWORD *v9; // rbx
  _DWORD *v10; // r12
  char *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r15
  const CLFS_LSN *v15; // r14
  __int64 v16; // r9
  __int64 v17; // r8
  LARGE_INTEGER *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  _DWORD *v23; // rax
  int v24; // edx
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  __int64 v26[12]; // [rsp+70h] [rbp-88h] BYREF
  char v28; // [rsp+110h] [rbp+18h] BYREF

  v28 = 1;
  v8 = 0;
  v9 = (_DWORD *)(a3 + 8);
  v10 = a5;
  LOBYTE(a5) = *(_DWORD *)(a3 + 8) == *a5;
  v11 = &v28;
  if ( a4 )
    v11 = a4;
  memset(v26, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( NtfsLookupInFileRecord(a1, a3, v9, 256, (PCUNICODE_STRING)&TxfDataAttributeName, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    v14 = v26[0];
    v15 = (const CLFS_LSN *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20));
    if ( *(_BYTE *)(v26[0] + 8) || *(_DWORD *)(v26[0] + 16) < 0x38u )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559254, v13, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v14, (_LIST_ENTRY *)0x10000270D16LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559254);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559254LL);
    }
    if ( v15->offset.idxRecord == *v9 && v15[2].ullOffset
      || (v15[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v15 + 3) || !ClfsLsnNull(v15 + 4) || !ClfsLsnNull(v15 + 5))
      || (v15[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559270, v13, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, v14, (_LIST_ENTRY *)0x10100270D26LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559270);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559270LL);
    }
    if ( v15->offset.idxRecord == *v9 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559287, v13, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D37LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559287);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559287LL);
    }
    if ( !(_BYTE)a5 && v15->offset.idxRecord != *(_DWORD *)(a2 + 88) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559307, v13, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D4BLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559307);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559307LL);
    }
    v8 = 1;
  }
  else
  {
    NtfsCleanupAttributeContext(v12, v26);
    memset(v26, 0, 0x58uLL);
  }
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, a3, v9, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 2559344, v16, v9, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D70LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559344);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a3, 2559344LL);
    }
    if ( v26[6] )
      v17 = *(unsigned int *)(v26[4] + 16);
    else
      v17 = (unsigned int)*v9;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      (LARGE_INTEGER)(v17 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL)),
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL),
      (PVOID *)&v26[2]);
    v18 = (LARGE_INTEGER *)v26[1];
    if ( v26[6] )
      v19 = *(unsigned int *)(v26[4] + 16);
    else
      v19 = (unsigned int)*v9;
    v18[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
               (void *)v26[2],
               2,
               (__int64 *)v26[1],
               *(_DWORD *)(v26[1] + 24),
               0,
               0LL,
               0,
               v19 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v20, v26);
    memset(v26, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a3, 0, v10, Length, 1, 1, 0, 0, v26);
  }
  else
  {
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      256,
      (const UNICODE_STRING *)&TxfDataAttributeName,
      v10,
      0x38u,
      0,
      0LL,
      *v11,
      v26);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v22 = (((v10[12] & 1) == 0) << 20) | ((~(unsigned __int8)v10[12] & 2) << 20) | 0x40000;
    v23 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
    v24 = ~v23[9] & 0x340000;
    v23[9] |= v24;
    v21 = (unsigned int)v24 & *(_DWORD *)(a3 + 4);
    v23[8] |= v21;
    v23[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v22;
  }
  NtfsCleanupAttributeContext(v21, v26);
}
