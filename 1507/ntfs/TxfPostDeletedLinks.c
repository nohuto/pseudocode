/*
 * XREFs of TxfPostDeletedLinks @ 0x1C01B275C
 * Callers:
 *     TxfDeleteTxfScb @ 0x1C01AF038 (TxfDeleteTxfScb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0023DF0 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfPostDeletedLinks(__int64 a1, const CLFS_LSN ***a2)
{
  const CLFS_LSN *v4; // r14
  ULONGLONG *p_ullOffset; // rdi
  ULONGLONG v6; // rcx
  ULONGLONG **v7; // rax
  PERESOURCE *v8; // rcx
  const CLFS_LSN *v9; // rcx
  const CLFS_LSN **v10; // rdi
  const CLFS_LSN *v11; // rax
  const CLFS_LSN ***v12; // rax

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) == 0 )
  {
    v9 = (const CLFS_LSN *)*a2;
    v10 = (const CLFS_LSN **)(a1 + 104);
    if ( *v10 != (const CLFS_LSN *)v10 )
    {
      if ( ClfsLsnLess(v9 + 2, *v10 + 2) )
      {
        if ( *v10 != (const CLFS_LSN *)v10 )
        {
          *a2[1] = *v10;
          (*v10)[1].ullOffset = (ULONGLONG)a2[1];
          **(_QWORD **)(a1 + 112) = a2;
          a2[1] = *(const CLFS_LSN ***)(a1 + 112);
          *(_QWORD *)(a1 + 112) = a1 + 104;
          *v10 = (const CLFS_LSN *)v10;
        }
        v11 = (const CLFS_LSN *)*a2;
        *v10 = (const CLFS_LSN *)*a2;
        *(_QWORD *)(a1 + 112) = a2;
        if ( (const CLFS_LSN ***)v11[1].ullOffset != a2 )
          __fastfail(3u);
        v11[1].ullOffset = (ULONGLONG)v10;
        v12 = (const CLFS_LSN ***)a2[1];
        *a2 = v10;
        if ( *(const CLFS_LSN ****)(a1 + 112) != a2 || *v12 != (const CLFS_LSN **)a2 )
          __fastfail(3u);
        *v12 = v10;
        *(_QWORD *)(a1 + 112) = v12;
        goto LABEL_24;
      }
      v9 = (const CLFS_LSN *)*a2;
    }
    if ( v9 == (const CLFS_LSN *)a2 )
    {
LABEL_25:
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      TxfQueueDelayedRmWorkItem(a1);
      return;
    }
    **(_QWORD **)(a1 + 112) = v9;
    (*a2)[1] = *(const CLFS_LSN **)(a1 + 112);
    *a2[1] = (const CLFS_LSN *)v10;
    *(_QWORD *)(a1 + 112) = a2[1];
LABEL_24:
    a2[1] = (const CLFS_LSN **)a2;
    *a2 = (const CLFS_LSN **)a2;
    goto LABEL_25;
  }
  v4 = (const CLFS_LSN *)*a2;
  while ( v4 != (const CLFS_LSN *)a2 )
  {
    p_ullOffset = &v4->ullOffset;
    v4 = (const CLFS_LSN *)v4->ullOffset;
    v6 = *p_ullOffset;
    v7 = (ULONGLONG **)p_ullOffset[1];
    if ( *(ULONGLONG **)(*p_ullOffset + 8) != p_ullOffset || *v7 != p_ullOffset )
      __fastfail(3u);
    *v7 = (ULONGLONG *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    v8 = (PERESOURCE *)p_ullOffset[4];
    if ( v8 )
      TxfDereferenceTxfFcb(v8, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, p_ullOffset);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
}
