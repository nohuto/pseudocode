/*
 * XREFs of TxfAddLsnPair @ 0x140248DF8
 * Callers:
 *     TxfProcessCancelList @ 0x1400020C0 (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1400367FC (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  unsigned __int16 v5; // bp
  __int16 v6; // cx
  __int64 v7; // rdi
  __int64 v8; // rax
  bool v9; // zf
  CLFS_LSN v10; // rax
  struct _FAST_MUTEX *v11; // rcx
  int v12; // edi
  CLFS_LSN v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 416);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 232LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  v5 = *(_WORD *)(a1 + 8904);
  v6 = *(_WORD *)(a1 + 8906);
  if ( ((v5 + 1) & 0x1FF) == v6 )
  {
    do
    {
      v11 = *(struct _FAST_MUTEX **)(a1 + 8912);
      v13 = *(CLFS_LSN *)(a1 + 16 * ((v5 - 1LL) & 0x1FF) + 720);
      ExReleaseFastMutex(v11);
      v12 = TxfFlushToLsn(a1, v13.ullOffset);
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
      if ( v12 >= 0 )
      {
        ++*(_DWORD *)(a1 + 8932);
        TxfUpdateHighestFlushedLsnWithHint(a1, &v13, (v5 - 1) & 0x1FF);
      }
      v5 = *(_WORD *)(a1 + 8904);
    }
    while ( ((v5 + 1) & 0x1FF) == *(_WORD *)(a1 + 8906) );
    v6 = *(_WORD *)(a1 + 8906);
  }
  if ( !v2 )
    goto LABEL_14;
  if ( v5 == v6 )
  {
LABEL_13:
    *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 712) = LastLsn;
    *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 720) = *(_QWORD *)v2;
    *(_WORD *)(a1 + 8904) = (*(_WORD *)(a1 + 8904) + 1) & 0x1FF;
    goto LABEL_14;
  }
  v7 = 16LL * ((v5 - 1) & 0x1FF);
  v8 = *(_QWORD *)(v7 + a1 + 712);
  if ( v8 > LastLsn )
  {
    LastLsn = *(_QWORD *)(v7 + a1 + 712);
  }
  else if ( v8 != LastLsn )
  {
    v9 = ClfsLsnLess((const CLFS_LSN *)(v7 + a1 + 720), (const CLFS_LSN *)v2) == 0;
    goto LABEL_12;
  }
  if ( ClfsLsnLess((const CLFS_LSN *)(v7 + a1 + 720), (const CLFS_LSN *)v2) )
  {
    v10 = *(CLFS_LSN *)v2;
    v2 = 0LL;
    *(CLFS_LSN *)(v7 + a1 + 720) = v10;
  }
  v9 = v2 == 0;
LABEL_12:
  if ( !v9 )
    goto LABEL_13;
LABEL_14:
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
