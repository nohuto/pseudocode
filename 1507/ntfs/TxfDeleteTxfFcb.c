/*
 * XREFs of TxfDeleteTxfFcb @ 0x1C01AECBC
 * Callers:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C00440AC (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfDeleteTxfScb @ 0x1C01AF038 (TxfDeleteTxfScb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 * Callees:
 *     NtfsFreeEresource @ 0x1C0001420 (NtfsFreeEresource.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C00408A4 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfDeleteTxfFcb(char *Entry)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  struct _PAGED_LOOKASIDE_LIST *v5; // rcx
  char *Buffer; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(*((_QWORD *)Entry + 5) + 16LL);
  if ( *((char **)Entry + 13) != Entry + 104 )
  {
    *((CLFS_LSN *)Entry + 15) = CLFS_LSN_INVALID_EXT;
    ExReleaseResourceLite(*((PERESOURCE *)Entry + 17));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6240));
    return;
  }
  Buffer = Entry;
  v7 = 0;
  RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 6136), &Buffer);
  v3 = *((_QWORD *)Entry + 5);
  if ( v3 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 32));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)Entry + 5) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*((PVOID *)Entry + 5));
  }
  *((_QWORD *)Entry + 5) = 0LL;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6240));
  ExReleaseResourceLite(*((PERESOURCE *)Entry + 17));
  NtfsFreeEresource(*((struct _ERESOURCE **)Entry + 17));
  v4 = *((_QWORD *)Entry + 6);
  if ( !v4 )
    goto LABEL_12;
  if ( (*((_DWORD *)Entry + 1) & 0x100000) != 0 )
    ExFreePoolWithTag(*(PVOID *)(v4 + 56), 0);
  TxfDeleteSavedDeletedLinkList((__int64)Entry);
  if ( (*((_DWORD *)Entry + 1) & 2) == 0 )
  {
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbExtensionLookasideList, *((PVOID *)Entry + 6));
LABEL_12:
    v5 = &TxfFcbLookasideList;
    goto LABEL_13;
  }
  v5 = &TxfLargeFcbLookasideList;
LABEL_13:
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)v5, Entry);
}
