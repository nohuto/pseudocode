/*
 * XREFs of TxfIsFileDeletable
 * Callers:
 *     NtfsIsFileDeleteable
 * Callees:
 *     TxfCheckIfIsoNamesForOtherTransaction
 *     TxfSearchNoRenameList
 */

char __fastcall TxfIsFileDeletable(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 i; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx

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
          {
            goto LABEL_15;
          }
        }
        else if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(i + 120)) )
        {
          goto LABEL_15;
        }
      }
    }
    v8 = *(_QWORD *)(a2 + 328);
    v9 = *(_DWORD *)(v8 + 128);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 400);
      if ( !v10 || v9 != 1 || !TxfSearchNoRenameList(v10, v8) )
      {
LABEL_15:
        v4 = 0;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  return v4;
}
