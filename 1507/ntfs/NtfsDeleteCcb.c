/*
 * XREFs of NtfsDeleteCcb @ 0x1C00DBE24
 * Callers:
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     TxfDeleteTxfFo @ 0x1C01AEDD4 (TxfDeleteTxfFo.c)
 */

void __fastcall NtfsDeleteCcb(__int64 a1, PVOID *a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _WORD *v9; // rcx
  bool v10; // zf
  struct _NPAGED_LOOKASIDE_LIST *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx

  v3 = *a2;
  if ( *(_WORD *)*a2 == 1800 )
  {
    v12 = (void *)v3[19];
    if ( v12 )
    {
      if ( (*((_DWORD *)v3 + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v12, a2, a3);
      else
        ExFreePoolWithTag(v12, 0);
      *((_QWORD *)*a2 + 19) = 0LL;
      *((_DWORD *)*a2 + 1) &= ~0x1000000u;
    }
    v13 = (void *)*((_QWORD *)*a2 + 21);
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    v14 = *((_QWORD *)*a2 + 17);
    if ( v14 )
    {
      v15 = *(void **)(v14 + 96);
      if ( v15 != (void *)(v14 + 112) )
        ExFreePoolWithTag(v15, 0);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *((PVOID *)*a2 + 17));
    }
  }
  if ( (*((_DWORD *)*a2 + 1) & 0x4000) != 0 )
    ExFreePoolWithTag(*((PVOID *)*a2 + 3), 0);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  v6 = (__int64)*a2 + 40;
  v7 = *(_QWORD *)v6;
  v8 = (_QWORD *)*((_QWORD *)*a2 + 6);
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || *v8 != v6 )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *((_QWORD *)*a2 + 6) = 2989LL;
  *((_QWORD *)*a2 + 5) = 2989LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  if ( *((_QWORD *)*a2 + 10) )
    TxfDeleteTxfFo(*(_QWORD *)(a1 + 280));
  v9 = *a2;
  if ( *a2 == (PVOID)(a1 + 904) || v9 == (_WORD *)(a1 + 1032) )
  {
    *v9 = 0;
  }
  else
  {
    v10 = *v9 == 1800;
    *v9 = 0;
    if ( v10 )
      v11 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbLookasideList;
    else
      v11 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbDataLookasideList;
    ExFreeToNPagedLookasideList(v11, *a2);
  }
  *a2 = 0LL;
}
