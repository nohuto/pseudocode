/*
 * XREFs of TxfDeleteTxfFcb @ 0x140257244
 * Callers:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1400395E4 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfScb @ 0x1401E9B84 (TxfDeleteTxfScb.c)
 * Callees:
 *     NtfsFreeEresource @ 0x1400247E0 (NtfsFreeEresource.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1400353F0 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfDeleteTxfFcb(char *Entry)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  struct _LOOKASIDE_LIST_EX *v5; // rcx
  __int128 Buffer; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(*((_QWORD *)Entry + 5) + 16LL);
  Buffer = 0LL;
  if ( *((char **)Entry + 13) == Entry + 104 )
  {
    *(_QWORD *)&Buffer = Entry;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 6072), &Buffer);
    v3 = *((_QWORD *)Entry + 5);
    if ( v3 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 32));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)Entry + 5) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*((PVOID *)Entry + 5));
    }
    *((_QWORD *)Entry + 5) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6176));
    ExReleaseResourceLite(*((PERESOURCE *)Entry + 17));
    NtfsFreeEresource(*((struct _ERESOURCE **)Entry + 17));
    v4 = *((_QWORD *)Entry + 6);
    if ( v4 )
    {
      if ( (*((_DWORD *)Entry + 1) & 0x100000) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v4 + 56), 0);
      TxfDeleteSavedDeletedLinkList((__int64)Entry);
      if ( (*((_DWORD *)Entry + 1) & 2) != 0 )
      {
        v5 = &TxfLargeFcbLookasideList;
        goto LABEL_11;
      }
      ExFreeToLookasideListEx(&TxfFcbExtensionLookasideList, *((PVOID *)Entry + 6));
    }
    v5 = &TxfFcbLookasideList;
LABEL_11:
    ExFreeToLookasideListEx(v5, Entry);
    return;
  }
  *((CLFS_LSN *)Entry + 15) = CLFS_LSN_INVALID_EXT;
  ExReleaseResourceLite(*((PERESOURCE *)Entry + 17));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6176));
}
