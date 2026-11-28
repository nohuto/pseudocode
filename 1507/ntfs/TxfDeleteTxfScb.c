/*
 * XREFs of TxfDeleteTxfScb @ 0x1C01AF038
 * Callers:
 *     TxfDeleteTxfVscb @ 0x1C01AF1A8 (TxfDeleteTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C01AF614 (TxfDereferenceTxfScb.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C01AECBC (TxfDeleteTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C01B275C (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDeleteTxfScb(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // cx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  _QWORD *v12; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v13; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 72);
  if ( v3 )
    *(_QWORD *)(v3 + 72) = v4;
  else
    *(_QWORD *)(v1 + 32) = v4;
  v5 = *(_QWORD *)(a1 + 72);
  if ( v5 )
    *(_QWORD *)(v5 + 80) = *(_QWORD *)(a1 + 80);
  if ( !*(_QWORD *)(v1 + 32) )
  {
    v6 = *(_WORD *)(v1 + 16);
    if ( v6 == 1 && (v7 = *(_QWORD *)(v1 + 48)) != 0 && (v8 = *(_QWORD **)(v7 + 32)) != 0LL )
    {
      v13 = &v12;
      v12 = &v12;
      *v8 = &v12;
      v8[1] = &v12;
      if ( v12 != &v12 )
        __fastfail(3u);
      v12 = v8;
      v13 = (_QWORD **)v8;
      *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL) = 0LL;
      v9 = *(_QWORD *)(v1 + 40);
      ++*(_WORD *)(v1 + 16);
      TxfPostDeletedLinks(v9, &v12);
      TxfDereferenceTxfFcb((PVOID)v1);
      v1 = 0LL;
    }
    else if ( !v6 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6240LL));
      if ( *(_WORD *)(v1 + 16) )
      {
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6240LL));
      }
      else
      {
        v1 = 0LL;
        TxfDeleteTxfFcb(*(char **)(a1 + 64));
      }
    }
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v1 + 136));
  v10 = *(void **)(a1 + 16);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( *(_DWORD *)(a1 + 4) == 128 )
  {
    v11 = *(void **)(a1 + 120);
    if ( v11 )
      ExFreePoolWithTag(v11, 0);
  }
  ExFreePoolWithTag((PVOID)a1, 0);
}
