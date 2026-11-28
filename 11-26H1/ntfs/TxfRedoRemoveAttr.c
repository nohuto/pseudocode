/*
 * XREFs of TxfRedoRemoveAttr @ 0x14010E964
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, int a2, __int64 a3, const CLFS_LSN *a4)
{
  char v8; // r13
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  const CLFS_LSN *v12; // rbx
  unsigned int i; // eax
  const CLFS_LSN *v14; // rdx
  int v15; // ecx
  unsigned int v16; // esi
  char v17; // si
  int v18; // eax
  UNICODE_STRING *v19; // r9
  int v20; // r8d
  int v21; // r8d
  __int64 v22; // r9
  char v23; // r15
  int v24; // eax
  __int64 Scb; // rax
  int v26; // eax
  int v27; // r8d
  __int64 v28; // r10
  int v29; // [rsp+20h] [rbp-138h]
  int v30; // [rsp+20h] [rbp-138h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-D8h]
  __int64 v33; // [rsp+88h] [rbp-D0h] BYREF
  int v34[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-A8h] BYREF
  UNICODE_STRING v39; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+C8h] [rbp-90h] BYREF
  int v41[24]; // [rsp+D0h] [rbp-88h] BYREF
  int v42; // [rsp+170h] [rbp+18h] BYREF

  v40 = 0LL;
  v33 = 0LL;
  v39 = 0LL;
  memset(v41, 0, 0x58uLL);
  v37 = 0LL;
  *(_QWORD *)v34 = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  v8 = 0;
  v36 = 0LL;
  v42 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v39.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v39.Length = v39.MaximumLength;
  if ( v39.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v9 = 0LL;
  v39.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (int)a3 + 80,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              (__int64)&v40,
              (__int64)&v33) < 0 )
    goto LABEL_66;
  NtfsDecodeFileObject(a1, v33, &v37, v34, &v35, &v38, 0);
  v12 = *(const CLFS_LSN **)v34;
  if ( *(_QWORD *)(*(_QWORD *)v34 + 112LL) )
  {
    LOBYTE(v11) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)v34, v11) )
    {
      v32 = 0;
      for ( i = 0; ; ++i )
      {
        v32 = i;
        if ( i >= 2 )
          break;
        v14 = *(const CLFS_LSN **)(a1 + 8LL * i + 48);
        if ( !v14 || v14 == v12 )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = v12;
          break;
        }
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v12, 0LL, 0);
  v15 = *(_DWORD *)(v35 + 512);
  if ( (v15 & 0x10000) != 0 )
  {
    v16 = -1073741202;
    goto LABEL_19;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    v16 = -1073741816;
LABEL_19:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x31540Cu);
    NtfsRaiseStatusInternal(a1, v16, 0LL, (__int64)v12, 3232780LL);
  }
  if ( ClfsLsnLess(a4, v12 + 30) )
    goto LABEL_66;
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
      goto LABEL_66;
    memset(v41, 0, 0x58uLL);
    v8 = 1;
    v17 = NtfsLookupInFileRecord(a1, (_DWORD)v12, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
    if ( !v17 )
    {
LABEL_32:
      if ( !ClfsLsnEqual(a4, v12 + 30) )
      {
        if ( !a4 || (v18 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
          v18 = 0;
        TxfUpdateTxfDataAttributeMembers(a1, (int)v12, v29, 0, v18, (__int64)a4, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v17 )
      {
        NtfsUpdateFileTimestampsForChange(v12, v38, ~(v12[22].offset.idxRecord >> 6) & 0x400000);
        v19 = (UNICODE_STRING *)&NtfsEmptyString;
        v20 = 192;
        goto LABEL_57;
      }
      goto LABEL_66;
    }
    NtfsMapAttributeValue(a1, v12, &v36, &v42, &Bcb, v41);
    if ( *(_QWORD *)&v41[4] )
    {
      if ( !Bcb )
      {
LABEL_31:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v37 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v41);
        goto LABEL_32;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      *(_QWORD *)&v41[4] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_31;
  }
  memset(v41, 0, 0x58uLL);
  v8 = 1;
  v23 = NtfsLookupInFileRecord(a1, (_DWORD)v12, &v39, 0LL, 1, 0LL, 0, (__int64)v41);
  if ( v23 )
    NtfsDeleteAttributeRecord(a1, (_DWORD)v12);
  if ( !a4 || (v24 = 1, (v12->offset.cidContainer & 0x100000) != 0) )
    v24 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, (int)v12, v30, 0, v24, (__int64)a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v23 )
  {
    v19 = &v39;
    v20 = *(_DWORD *)(a3 + 100);
LABEL_57:
    Scb = NtfsCreateScb(a1, (_DWORD)v12, v20, (_DWORD)v19, 1, 0LL, 0LL);
    v10 = Scb;
    if ( Scb )
    {
      *(_QWORD *)(Scb + 464) = 0LL;
      *(_QWORD *)(Scb + 24) = 0LL;
      v26 = *(_DWORD *)(Scb + 200);
      if ( (v26 & 0x20000) != 0 && *(__int64 *)(v10 + 32) < 0 && *(__int64 *)(v10 + 40) < 0 )
      {
        v27 = *(_DWORD *)(v10 + 200);
        if ( (v27 & 0x20000) != 0 )
        {
          v28 = *(_QWORD *)(v10 + 464);
          if ( v28 < 0 || *(__int64 *)(v10 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) || v28 > 0) )
            *(_QWORD *)(v10 + 464) = 0LL;
        }
        *(_QWORD *)(v10 + 40) = 0LL;
      }
      *(_QWORD *)(v10 + 32) = 0LL;
      v21 = *(_DWORD *)(v10 + 200);
      if ( (v21 & 0x20000) != 0 )
      {
        v22 = *(_QWORD *)(v10 + 464);
        if ( v22 < 0 || *(__int64 *)(v10 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) || v22 > 0) )
          *(_QWORD *)(v10 + 464) = 0LL;
      }
      *(_QWORD *)(v10 + 40) = 0LL;
      *(_DWORD *)(v10 + 256) = 0;
      *(_DWORD *)(v10 + 512) |= 0x40u;
    }
  }
LABEL_66:
  if ( v8 )
    NtfsCleanupAttributeContext(v10, v41);
  if ( Bcb )
    CcUnpinData(Bcb);
}
