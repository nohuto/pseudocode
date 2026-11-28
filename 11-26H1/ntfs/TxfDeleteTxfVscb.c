/*
 * XREFs of TxfDeleteTxfVscb @ 0x1401918CC
 * Callers:
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsFillStandardLinkInfo @ 0x140161F40 (NtfsFillStandardLinkInfo.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteCcb @ 0x1401912F0 (NtfsDeleteCcb.c)
 *     TxfCheckForLockConflict @ 0x1401B5E30 (TxfCheckForLockConflict.c)
 *     NtfsCompleteMdl @ 0x140225604 (NtfsCompleteMdl.c)
 *     TxfDeleteTxfFo @ 0x14022767C (TxfDeleteTxfFo.c)
 * Callees:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x140053304 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDeleteTxfScb @ 0x1401E9B84 (TxfDeleteTxfScb.c)
 *     TxfFreeVersionInTopsStream @ 0x140292470 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfDeleteTxfVscb(char *Entry)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  void *v14; // rdx
  void *v15; // rcx
  char *v16; // rdx
  char v17; // al
  struct _ERESOURCE *v18; // rcx
  __int64 v20; // [rsp+30h] [rbp-28h]
  __int64 v21; // [rsp+38h] [rbp-20h]

  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v5 = *((_QWORD *)Entry + 2);
  if ( v5 )
  {
    ++*(_DWORD *)(v5 + 28);
    v2 = *((_QWORD *)Entry + 2);
    v21 = v2;
    v3 = *(_QWORD *)(v2 + 64);
    v20 = v3;
    v4 = *(_QWORD *)(v3 + 40);
    v6 = *((_QWORD *)Entry + 5);
    if ( v6 )
    {
      *(_QWORD *)(v6 + 32) = 0LL;
    }
    else
    {
      *(_QWORD *)(v2 + 56) = 0LL;
      *(_DWORD *)(v2 + 40) = 0;
    }
    *((_QWORD *)Entry + 5) = 0LL;
    *((_QWORD *)Entry + 2) = 0LL;
  }
  v7 = *((_QWORD *)Entry + 13);
  if ( v7 )
  {
    --*(_WORD *)(v7 + 76);
    v8 = *((_QWORD *)Entry + 13);
    if ( !*(_WORD *)(v8 + 76) )
    {
      if ( !v2 )
      {
LABEL_11:
        v11 = (_QWORD *)*((_QWORD *)Entry + 13);
        v12 = *v11;
        v13 = (_QWORD *)v11[1];
        if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v13 != v11 )
          __fastfail(3u);
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        ExFreeToLookasideListEx(&TxfFcbInfoLookasideList, *((PVOID *)Entry + 13));
        goto LABEL_14;
      }
      v9 = *(_QWORD *)(v2 + 64);
      if ( !*(_QWORD *)(v9 + 24) || (*(_DWORD *)(v9 + 4) & 8) == 0 || *(_QWORD *)(v8 + 8) != v9 + 88 )
      {
        v10 = *(_QWORD *)(v2 + 64);
        if ( *(_QWORD *)(v8 + 8) == v10 + 88 )
          *(_DWORD *)(v10 + 4) &= ~8u;
        goto LABEL_11;
      }
    }
LABEL_14:
    *((_QWORD *)Entry + 13) = 0LL;
  }
  if ( v3 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
    v3 = 0LL;
    v20 = 0LL;
  }
  if ( *((_QWORD *)Entry + 15) )
    TxfDetachBackupAttributeFromTxfVscb((__int64)Entry);
  v14 = (void *)*((_QWORD *)Entry + 3);
  if ( v14 )
  {
    ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v14);
    *((_QWORD *)Entry + 3) = 0LL;
  }
  v15 = (void *)*((_QWORD *)Entry + 18);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    *((_QWORD *)Entry + 18) = 0LL;
  }
  v16 = (char *)*((_QWORD *)Entry + 33);
  if ( v16 && v16 != Entry + 80 )
  {
    ExFreeToLookasideListEx(&TxfVscbFileSizesLookasideList, v16);
    *((_QWORD *)Entry + 33) = 0LL;
  }
  if ( (!RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(Entry + 152)) || *((_QWORD *)Entry + 36)) && v4 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 1176LL), 1u);
    v17 = TxfFreeVersionInTopsStream(v4, v2, (_DWORD)Entry, 1, 0, 0, v20, v21);
    v18 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 24) + 1176LL);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_38;
    }
    ExReleaseResourceLite(v18);
  }
  ExFreePoolWithTag(*((PVOID *)Entry + 32), 0);
  ExFreeToLookasideListEx(&TxfVscbLookasideList, Entry);
LABEL_38:
  if ( v2 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    v3 = *(_QWORD *)(v2 + 64);
    if ( (*(_DWORD *)(v2 + 28))-- == 1 && !*(_QWORD *)(v2 + 56) )
    {
      v3 = 0LL;
      TxfDeleteTxfScb((PVOID)v2);
    }
  }
  if ( v3 )
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
}
