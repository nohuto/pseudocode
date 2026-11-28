/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C01D1198
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C015E478 (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  WCHAR *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  const CLFS_LSN *v10; // rbx
  unsigned int i; // ecx
  const CLFS_LSN *v12; // rdx
  int v13; // ecx
  char v14; // si
  unsigned int v15; // r12d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rcx
  int *v20; // roff
  int v21; // edx
  PSLIST_ENTRY Scb; // rax
  int v23; // r8d
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // r15
  int v27; // eax
  PSLIST_ENTRY v28; // rax
  PSLIST_ENTRY v29; // rax
  int v30; // [rsp+20h] [rbp-148h]
  int v31; // [rsp+20h] [rbp-148h]
  char v32; // [rsp+70h] [rbp-F8h]
  PVOID Bcb; // [rsp+78h] [rbp-F0h] BYREF
  int v34[2]; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int v35; // [rsp+88h] [rbp-E0h]
  PSLIST_ENTRY v36; // [rsp+90h] [rbp-D8h]
  __int64 v37; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-C0h] BYREF
  UNICODE_STRING v40; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-A8h] BYREF
  int v42; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned int *v43; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-90h] BYREF
  int v45[24]; // [rsp+E0h] [rbp-88h] BYREF
  NTSTATUS v46; // [rsp+180h] [rbp+18h]

  v38 = 0LL;
  *(_QWORD *)v34 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v32 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v40.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v40.Length = v40.MaximumLength;
  if ( v40.MaximumLength )
    v7 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v7 = 0LL;
  v40.Buffer = v7;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v44, &v41) < 0 )
    goto LABEL_53;
  NtfsDecodeFileObject(a1, v41, (__int64)&v38, v34, (__int64)&v37, (__int64)&v39, 0);
  v10 = *(const CLFS_LSN **)v34;
  if ( *(_QWORD *)(*(_QWORD *)v34 + 104LL) )
  {
    NtfsAcquirePagingResourceExclusive(v9, *(__int64 *)v34, 1u);
    for ( i = 0; ; ++i )
    {
      v35 = i;
      if ( i >= 2 )
        break;
      v12 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v12 || v12 == v10 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v10;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 0);
  v13 = *(_DWORD *)(v37 + 496);
  if ( (v13 & 0x10000) != 0 )
  {
    v46 = -1073741202;
    goto LABEL_18;
  }
  if ( (v13 & 0x1000000) != 0 )
  {
    v46 = -1073741816;
LABEL_18:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v46, 3232695);
    NtfsRaiseStatusInternal(a1, v46, 0, v34[0], 3232695LL);
  }
  if ( ClfsLsnLess(a4, v10 + 27) )
    goto LABEL_53;
  v8 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
      goto LABEL_53;
    memset(v45, 0, 0x58uLL);
    v32 = 1;
    v14 = NtfsLookupInFileRecord(a1, (__int64)v10, &v10[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v45);
    if ( !v14 )
    {
LABEL_31:
      if ( !ClfsLsnEqual(a4, v10 + 27) )
      {
        if ( !a4 || (v18 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
          v18 = 0;
        TxfUpdateTxfDataAttributeMembers(a1, (__int64)v10, v16, v17, v30, 0, v18, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v14 )
      {
        v19 = v39;
        v20 = (int *)(v39 + 4);
        *(_DWORD *)(v39 + 4) |= 0x200000u;
        v21 = *v20;
        if ( (v10[20].offset.idxRecord & 0x10000000) == 0 )
          *(_DWORD *)(v19 + 4) = v21 | 0x400000;
        Scb = NtfsCreateScb(a1, (__int64)v10, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v36 = Scb;
        if ( Scb )
        {
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          Scb[2].Next = 0LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v23 = 3232876;
LABEL_51:
            NtfsStatusTraceAndDebugInternal(0LL, -4, v23);
            goto LABEL_52;
          }
          goto LABEL_52;
        }
      }
      goto LABEL_53;
    }
    NtfsMapAttributeValue(a1, (int)v10, &v43, &v42, &Bcb, (int **)v45);
    v15 = *v43;
    if ( *(_QWORD *)&v45[4] )
    {
      if ( !Bcb )
      {
LABEL_30:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v38 + 152));
        NtfsDeleteReparsePointInternal(a1, (__int64)v10, v15, 1, (int **)v45);
        goto LABEL_31;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      *(_QWORD *)&v45[4] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_30;
  }
  memset(v45, 0, 0x58uLL);
  v32 = 1;
  v26 = NtfsLookupInFileRecord(a1, (__int64)v10, &v10[1], 128, &v40, 0LL, 1, 0LL, 0, (__int64)v45);
  if ( v26 )
    NtfsDeleteAttributeRecord(a1, (__int64)v10, 7, (int **)v45);
  if ( !a4 || (v27 = 1, (v10->offset.cidContainer & 0x100000) != 0) )
    v27 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, (__int64)v10, v24, v25, v31, 0, v27, a4, 0LL, 0LL, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v26 )
  {
    v28 = NtfsCreateScb(a1, (__int64)v10, *(_DWORD *)(a3 + 100), (const void **)&v40, 1, 0LL, 0LL);
    v36 = v28;
    if ( v28 )
    {
      v28[28].Next = 0LL;
      *((_QWORD *)&v28[1].Next + 1) = 0LL;
      v28[2].Next = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 3232772;
        goto LABEL_51;
      }
LABEL_52:
      v29 = v36;
      *((_QWORD *)&v36[2].Next + 1) = 0LL;
      LODWORD(v29[15].Next) = 0;
      LODWORD(v29[31].Next) |= 0x40u;
    }
  }
LABEL_53:
  if ( v32 )
    NtfsCleanupAttributeContext(v8, v45);
  if ( Bcb )
    CcUnpinData(Bcb);
}
