/*
 * XREFs of TxfPostDeletedLinks
 * Callers:
 *     TxfDeleteTxfScb
 *     TxfDereferenceTxfFcb
 *     TxfTransCleanupOnTransEnd
 * Callees:
 *     TxfDereferenceTxfFcb
 *     TxfQueueDelayedRmWorkItem
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN **a2)
{
  const CLFS_LSN *v4; // rdi
  CLFS_LSN *v5; // rbp
  const CLFS_LSN **Internal; // rax
  CLFS_LSN *v7; // rcx
  const CLFS_LSN *v8; // rcx
  CLFS_LSN *v9; // rdi
  const CLFS_LSN *v10; // rdx
  const CLFS_LSN *v11; // rax
  const CLFS_LSN ***v12; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v8 = *a2;
    v9 = (CLFS_LSN *)(a1 + 104);
    v10 = *(const CLFS_LSN **)(a1 + 104);
    if ( v10 != (const CLFS_LSN *)(a1 + 104) )
    {
      if ( ClfsLsnLess(v8 + 2, v10 + 2) )
      {
        if ( (CLFS_LSN *)v9->Internal != v9 )
        {
          a2[1]->Internal = v9->Internal;
          *(_QWORD *)(v9->Internal + 8) = a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN **)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          v9->Internal = (ULONGLONG)v9;
        }
        v11 = *a2;
        if ( (const CLFS_LSN **)(*a2)[1].Internal != a2
          || (v9->Internal = (ULONGLONG)v11,
              *(_QWORD *)(a1 + 112) = a2,
              v11[1].Internal = (ULONGLONG)v9,
              *a2 = v9,
              *(const CLFS_LSN ***)(a1 + 112) != a2)
          || (v12 = (const CLFS_LSN ***)a2[1], *v12 != a2) )
        {
LABEL_18:
          __fastfail(3u);
        }
        *v12 = (const CLFS_LSN **)v9;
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
    (*a2)[1].Internal = *(ULONGLONG *)(a1 + 112);
    a2[1]->Internal = (ULONGLONG)v9;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_22:
    a2[1] = (const CLFS_LSN *)a2;
    *a2 = (const CLFS_LSN *)a2;
    goto LABEL_23;
  }
  v4 = *a2;
  while ( v4 != (const CLFS_LSN *)a2 )
  {
    v5 = (CLFS_LSN *)v4;
    v4 = (const CLFS_LSN *)v4->Internal;
    if ( (CLFS_LSN *)v4[1].Internal != v5 )
    {
      goto LABEL_18;
    }
    Internal = (const CLFS_LSN **)v5[1].Internal;
    if ( *Internal != v5 )
    {
      goto LABEL_18;
    }
    *Internal = v4;
    v4[1].Internal = (ULONGLONG)Internal;
    v7 = (CLFS_LSN *)v5[4].Internal;
    if ( v7 )
    {
      TxfDereferenceTxfFcb(v7, 0);
    }
    ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v5);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
