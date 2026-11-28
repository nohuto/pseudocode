/*
 * XREFs of TxfRedoCreateBackupFile @ 0x14010D13C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  char TxfDataAttribute; // bl
  _OWORD *v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  _QWORD *v20; // r13
  int v21; // eax
  __int64 v22; // rax
  _QWORD *v23; // rcx
  void *v24; // rcx
  int v25; // [rsp+20h] [rbp-F8h]
  char v26; // [rsp+70h] [rbp-A8h]
  __int64 v27; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD *v28; // [rsp+80h] [rbp-98h]
  _OWORD *v29; // [rsp+88h] [rbp-90h]
  __int64 *v30; // [rsp+90h] [rbp-88h]
  __int64 v31; // [rsp+98h] [rbp-80h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-78h]
  _BYTE v33[16]; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-60h]
  __int64 v35; // [rsp+128h] [rbp+10h] BYREF
  __int64 v36; // [rsp+130h] [rbp+18h] BYREF
  __int64 v37; // [rsp+138h] [rbp+20h]

  v37 = a4;
  v7 = (__int64 *)a2[26];
  v30 = v7;
  v8 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v27 = 0LL;
  v26 = 0;
  v32 = 0LL;
  v34 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v28 = (_QWORD *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7[10] + 184), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v7[10] + 184), v33);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7[10] + 184), 0);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18106, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3146BBu);
    ExRaiseStatus(-1073741566);
  }
  v11 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
  v29 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v32 = 0LL;
  v31 = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId(
              a1,
              (_DWORD)a2,
              a3,
              (unsigned int)&v31,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              (__int64)&v27,
              (__int64)&v35) >= 0 )
  {
    v20 = v28;
  }
  else
  {
    if ( (__int64)v34 >= *(_QWORD *)(a3 + 80) )
      goto LABEL_48;
    v12 = TxfOpenFileCheckId(
            a1,
            (_DWORD)a2,
            a3,
            (int)a3 + 88,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            (__int64)&v27,
            (__int64)&v35);
    v13 = v12;
    if ( v12 == -1072103368 )
      goto LABEL_48;
    if ( v12 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18198, "Status", v12);
      if ( v13 == -1073741801
        || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314717u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314718u);
      ExRaiseStatus(-1073741566);
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v35 + 24) + 184LL);
    NtfsAcquireExclusiveVcb(a1, v7[2], 0LL);
    v26 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x31472Au);
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3229482LL);
    }
    NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, v7[10], 0);
    v35 = 0LL;
    v20 = v28;
    TxfCreateBackupFileInternal(a1, (__int64)&v35, (__int64)&v36);
    if ( !v37 || (v21 = 1, (*(_DWORD *)(v19 + 4) & 0x100000) != 0) )
      v21 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v19, v25, 0, v21, v37, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v8 = v36;
  }
  *((_QWORD *)v11 + 3) = *v20;
  if ( v8 )
  {
    v22 = *(_QWORD *)(v8 + 328);
    if ( v22 )
    {
      *((_QWORD *)v11 + 4) = v22;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6176LL));
      ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6176LL));
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v23 = (_QWORD *)a2[23];
  if ( (_QWORD *)*v23 != a2 + 22 )
    __fastfail(3u);
  *(_QWORD *)v11 = a2 + 22;
  *((_QWORD *)v11 + 1) = v23;
  *v23 = v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  v29 = 0LL;
LABEL_48:
  if ( v26 )
    NtfsReleaseVcb(a1, v7[2]);
  if ( v11 )
  {
    v24 = (void *)*((_QWORD *)v11 + 4);
    if ( v24 )
      TxfDereferenceTxfFcb(v24);
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v11);
  }
}
