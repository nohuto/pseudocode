/*
 * XREFs of TxfCreateBackupAttr
 * Callers:
 *     TxfOverwriteAttribute
 * Callees:
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateScb
 *     NtfsFlushFcb
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAttachBackupAttributeToTxfVscb
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfMoveAttrInternal
 *     TxfPrepareToMoveAttribute
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteMoveAttrLogRecord
 */

char __fastcall TxfCreateBackupAttr(
        _QWORD *a1,
        LONGLONG a2,
        LARGE_INTEGER *a3,
        _QWORD *a4,
        LARGE_INTEGER *a5,
        int a6,
        int a7)
{
  __int64 v10; // rbx
  char v11; // r13
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int16 *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r9
  LARGE_INTEGER *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // r12d
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v28; // [rsp+20h] [rbp-98h]
  int v29; // [rsp+20h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-48h] BYREF
  __int64 v31; // [rsp+78h] [rbp-40h]
  UNICODE_STRING v32; // [rsp+80h] [rbp-38h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+20h] BYREF

  v10 = 0LL;
  v34 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v13 = *a4;
  v32.Buffer = (PWCH)(*a4 + *(unsigned __int16 *)(*a4 + 10LL));
  v32.Length = 2 * *(unsigned __int8 *)(v13 + 9);
  v32.MaximumLength = v32.Length;
  v14 = 128LL;
  if ( *(_DWORD *)v13 == 128 )
  {
    v15 = NtfsCreateScb((__int64)a1, (__int64)a3, 128, &v32, a6 == 0, 0LL, 0LL);
    v11 = 1;
    v12 = TxfCurrentWritableVersion(*((_QWORD *)v15 + 66), 0, 1);
    v31 = v12;
    NtfsCleanupAttributeContext(v16, a4);
    NtfsFlushFcb(a1, (__int64)a3, 0);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *((_QWORD *)v15 + 23),
            (_DWORD *)(*((_QWORD *)v15 + 23) + 8LL),
            *((unsigned int *)v15 + 64),
            (PCUNICODE_STRING)(v15 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*((_DWORD *)v15 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900285888LL,
        v17,
        (_DWORD *)(*((_QWORD *)v15 + 23) + 8LL),
        *((_QWORD *)v15 + 23),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900285888LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x285888u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v15 + 23) + 8, *((_QWORD *)v15 + 23), 2644104LL);
    }
    v18 = a5;
    TxfPrepareToMoveAttribute(a1, (__int64)a3, (__int64)a5, (PVOID *)a4, a7);
    v19 = *a4;
    v32.Buffer = (PWCH)(*a4 + *(unsigned __int16 *)(*a4 + 10LL));
    v30 = TxfWriteMoveAttrLogRecord((__int64)a1, a2, a3, (LARGE_INTEGER *)&v18[39].QuadPart, v19, 0LL);
    if ( a6 )
    {
      NtfsAcquireQuotaControl((__int64)a1, a3[15].QuadPart);
    }
    TxfMoveAttrInternal((__int64)a1, a3, v20, v18, (PVOID *)a4, a7, &v34);
    v23 = a6;
    if ( a6 )
    {
      NtfsConditionallyFixupQuota((__int64)a1, (__int64 *)v18);
      NtfsConditionallyFixupQuota((__int64)a1, (__int64 *)a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v18,
      v21,
      v22,
      v28,
      0,
      (((unsigned __int32)v18->HighPart >> 20) & 1) == 0,
      &v30,
      &v30,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v24,
      v25,
      v29,
      0,
      (((unsigned __int32)a3->HighPart >> 20) & 1) == 0,
      &v30,
      &v30,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseExclusiveScbIfOwned((__int64)a1, *(_QWORD *)(a1[13] + 48LL));
    if ( v23 )
    {
      NtfsReleaseQuotaControlIfOwned((__int64)a1);
    }
    if ( *(_QWORD *)(v12 + 112) )
    {
      v10 = v34;
    }
    else
    {
      TxfAttachBackupAttributeToTxfVscb(v12, v34);
      v10 = 0LL;
      v34 = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v12 + 8), 4u);
    if ( !v15[132] )
    {
      if ( v15[230] < 0 )
      {
        *(_DWORD *)(a3[41].QuadPart + 4) |= 0x20u;
      }
      if ( *((_BYTE *)v15 + 460) )
      {
        *(_DWORD *)(a3[41].QuadPart + 4) |= 0x10u;
      }
      if ( (v15[230] & 0x4000) != 0 )
      {
        *(_DWORD *)(a3[41].QuadPart + 4) |= 0x40u;
      }
    }
  }
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 48) )
    {
      CcUninitializeCacheMap((PFILE_OBJECT)v10, 0LL, 0LL);
    }
    v26 = *(_QWORD *)(v10 + 24);
    if ( v26 && (*(_DWORD *)(v26 + 200) & 0x4000) == 0 )
    {
      *(_DWORD *)(v10 + 88) = 0;
      *(_QWORD *)(v10 + 96) = 0LL;
    }
    ObfDereferenceObject((PVOID)v10);
  }
  if ( v12 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v12, 0, v14, 0);
  }
  return v11;
}
