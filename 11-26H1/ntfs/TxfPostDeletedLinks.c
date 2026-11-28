/*
 * XREFs of TxfPostDeletedLinks @ 0x14028040C
 * Callers:
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1401E9B84 (TxfDeleteTxfScb.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN **a2)
{
  const CLFS_LSN *v4; // rdi
  ULONGLONG *p_ullOffset; // rbp
  const CLFS_LSN **v6; // rax
  _QWORD *v7; // rcx
  const CLFS_LSN *v8; // rcx
  const CLFS_LSN **v9; // rdi
  const CLFS_LSN *v10; // rdx
  const CLFS_LSN *v11; // rax
  const CLFS_LSN ***v12; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v8 = *a2;
    v9 = (const CLFS_LSN **)(a1 + 104);
    v10 = *(const CLFS_LSN **)(a1 + 104);
    if ( v10 != (const CLFS_LSN *)(a1 + 104) )
    {
      if ( ClfsLsnLess(v8 + 2, v10 + 2) )
      {
        if ( *v9 != (const CLFS_LSN *)v9 )
        {
          a2[1]->ullOffset = (ULONGLONG)*v9;
          (*v9)[1].ullOffset = (ULONGLONG)a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN **)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          *v9 = (const CLFS_LSN *)v9;
        }
        v11 = *a2;
        if ( (const CLFS_LSN **)(*a2)[1].ullOffset != a2
          || (*v9 = v11,
              *(_QWORD *)(a1 + 112) = a2,
              v11[1].ullOffset = (ULONGLONG)v9,
              *a2 = (const CLFS_LSN *)v9,
              *(const CLFS_LSN ***)(a1 + 112) != a2)
          || (v12 = (const CLFS_LSN ***)a2[1], *v12 != a2) )
        {
LABEL_18:
          __fastfail(3u);
        }
        *v12 = v9;
        *(_QWORD *)(a1 + 112) = v12;
        goto LABEL_22;
      }
      v8 = *a2;
    }
    if ( v8 == (const CLFS_LSN *)a2 )
    {
LABEL_23:
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      TxfQueueDelayedRmWorkItem(a1);
      return;
    }
    **(_QWORD **)(a1 + 112) = v8;
    (*a2)[1] = *(const CLFS_LSN *)(a1 + 112);
    a2[1]->ullOffset = (ULONGLONG)v9;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_22:
    a2[1] = (const CLFS_LSN *)a2;
    *a2 = (const CLFS_LSN *)a2;
    goto LABEL_23;
  }
  v4 = *a2;
  while ( v4 != (const CLFS_LSN *)a2 )
  {
    p_ullOffset = &v4->ullOffset;
    v4 = (const CLFS_LSN *)v4->ullOffset;
    if ( (ULONGLONG *)v4[1].ullOffset != p_ullOffset )
      goto LABEL_18;
    v6 = (const CLFS_LSN **)p_ullOffset[1];
    if ( *v6 != (const CLFS_LSN *)p_ullOffset )
      goto LABEL_18;
    *v6 = v4;
    v4[1].ullOffset = (ULONGLONG)v6;
    v7 = (_QWORD *)p_ullOffset[4];
    if ( v7 )
      TxfDereferenceTxfFcb(v7, 0);
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, p_ullOffset);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
