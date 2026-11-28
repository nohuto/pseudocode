/*
 * XREFs of TxfIsFileDeletable @ 0x14020B73C
 * Callers:
 *     NtfsIsFileDeleteable @ 0x14020B594 (NtfsIsFileDeleteable.c)
 * Callees:
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1401035BC (TxfCheckIfIsoNamesForOtherTransaction.c)
 *     TxfSearchNoRenameList @ 0x140247560 (TxfSearchNoRenameList.c)
 */

char __fastcall TxfIsFileDeletable(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 i; // rdi
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx

  v4 = 1;
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    for ( i = *(_QWORD *)(*(_QWORD *)(a2 + 328) + 32LL); i; i = *(_QWORD *)(i + 72) )
    {
      if ( *(_DWORD *)(i + 4) == 160 )
      {
        v7 = *(_QWORD *)(a1 + 400);
        if ( v7 )
        {
          if ( (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(i, v7) )
            goto LABEL_15;
        }
        else if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(i + 120)) )
        {
          goto LABEL_15;
        }
      }
    }
    v8 = *(_DWORD *)(*(_QWORD *)(a2 + 328) + 128LL);
    if ( v8 )
    {
      v9 = *(_QWORD *)(a1 + 400);
      if ( !v9 || v8 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v9) )
LABEL_15:
        v4 = 0;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  return v4;
}
