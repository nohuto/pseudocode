/*
 * XREFs of NtfsDeleteCcb @ 0x1401912F0
 * Callers:
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 * Callees:
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 */

void __fastcall NtfsDeleteCcb(__int64 a1, __int16 **a2)
{
  __int16 *v2; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  __int16 *v10; // rcx
  __int16 v11; // ax
  __int16 *v12; // rdx
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rbp
  bool v18; // r12
  __int64 v19; // rax
  __int64 v20; // r15
  char v21; // cl
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a2;
  if ( **a2 == 1800 )
  {
    v13 = (void *)*((_QWORD *)v2 + 19);
    if ( v13 )
    {
      if ( (*((_DWORD *)v2 + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v13);
      else
        ExFreePoolWithTag(v13, 0);
      *((_QWORD *)*a2 + 19) = 0LL;
      if ( (*((_DWORD *)*a2 + 1) & 0x1000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)*a2 + 1, 0xFEFFFFFF);
    }
    v14 = (void *)*((_QWORD *)*a2 + 21);
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
    v15 = *((_QWORD *)*a2 + 17);
    if ( v15 )
    {
      v16 = *(void **)(v15 + 96);
      if ( v16 != (void *)(v15 + 112) )
        ExFreePoolWithTag(v16, 0);
      ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *((PVOID *)*a2 + 17));
    }
  }
  if ( (*((_DWORD *)*a2 + 1) & 0x4000) != 0 )
    ExFreePoolWithTag(*((PVOID *)*a2 + 3), 0);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v5 = (__int64)(*a2 + 20);
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = (_QWORD *)*((_QWORD *)*a2 + 6), *v7 != v5) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)*a2 + 6) = 2989LL;
  *((_QWORD *)*a2 + 5) = 2989LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v8 = *((_QWORD *)*a2 + 10);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 4);
    v25 = 0LL;
    if ( (v9 & 0x20) != 0 )
    {
      TxfTransMgrSearchAddTrans(*(_QWORD *)(a1 + 320), 0LL, *(struct _KTRANSACTION **)(v8 + 56), 84, 0LL, &v25);
      if ( v25 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 24) + 80LL), 1u);
        v23 = v25;
        if ( *(_QWORD *)(v8 + 64) == *(_QWORD *)(v25 + 304) && *(_DWORD *)(v25 + 12) >= 2u )
        {
          --*(_DWORD *)(v25 + 4);
          *(_DWORD *)(v25 + 12) = *(_DWORD *)(v25 + 12) & 1 | (2 * (*(_DWORD *)(v25 + 12) >> 1) - 2);
          v23 = v25;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
        LOBYTE(v24) = 1;
        TxfDereferenceTransaction(&v25, v24);
      }
    }
    if ( (*(_DWORD *)(v8 + 4) & 2) == 0 )
    {
      ObDereferenceObjectDeferDelete(*(PVOID *)(v8 + 56));
      v17 = *(_QWORD *)(v8 + 8);
      v18 = *(_DWORD *)(v8 + 36) != 0;
      v19 = *(_QWORD *)(v17 + 16);
      if ( v19 )
        v20 = *(_QWORD *)(v19 + 64);
      else
        v20 = 0LL;
      v21 = 0;
      do
      {
        v22 = 0LL;
        if ( v20 && !v21 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
          v21 = 1;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 4));
        if ( v18 )
          --*(_DWORD *)(*(_QWORD *)(v17 + 16) + 32LL);
        if ( !*(_DWORD *)(v17 + 4) )
        {
          v22 = *(_QWORD *)(v17 + 40);
          TxfDeleteTxfVscb((PVOID)v17);
          v21 = 0;
          v18 = 0;
        }
        v17 = v22;
      }
      while ( v22 );
      if ( v21 && v20 )
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    }
    ExFreePoolWithTag(*(PVOID *)(v8 + 40), 0);
    ExFreeToLookasideListEx(&TxfFoLookasideList, (PVOID)v8);
  }
  v10 = *a2;
  if ( *a2 == (__int16 *)(a1 + 1008) || v10 == (__int16 *)(a1 + 1144) )
  {
    *v10 = 0;
    *a2 = 0LL;
  }
  else
  {
    v11 = *v10;
    *v10 = 0;
    v12 = *a2;
    if ( v11 == 1800 )
      ExFreeToLookasideListEx(&NtfsCcbLookasideList, v12);
    else
      ExFreeToLookasideListEx(&NtfsCcbDataLookasideList, v12);
    *a2 = 0LL;
  }
}
