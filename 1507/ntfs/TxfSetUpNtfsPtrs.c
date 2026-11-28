/*
 * XREFs of TxfSetUpNtfsPtrs @ 0x1C01B5C7C
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMoveAttrInternal @ 0x1C01B1414 (TxfMoveAttrInternal.c)
 * Callees:
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     TxfCreateTxfScb @ 0x1C01AD9C4 (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfSetUpNtfsPtrs(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx

  if ( !*(_QWORD *)(a1 + 512) )
  {
    v6 = *(_QWORD *)(a1 + 168);
    if ( !*(_QWORD *)(v6 + 296) )
      *(_QWORD *)(v6 + 296) = TxfCreateTxfFcb(
                                *(_QWORD *)(v6 + 88),
                                *(volatile signed __int32 **)(v6 + 280),
                                (_QWORD *)(v6 + 8),
                                *(_WORD *)(v6 + 4) & 0x400,
                                0,
                                a3);
    v7 = *(_QWORD *)(v6 + 296);
    if ( v7 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      if ( !*(_QWORD *)(v6 + 280) )
      {
        v8 = *(_QWORD *)(v7 + 40);
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 40) + 36LL));
          v9 = *(_QWORD *)(v6 + 280);
          if ( v9 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 280) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(char **)(v6 + 280));
          }
          *(_QWORD *)(v6 + 280) = *(_QWORD *)(v7 + 40);
        }
      }
      if ( a2 )
      {
        *(_QWORD *)(a1 + 512) = a2;
        ++*(_DWORD *)(a2 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
        *(_QWORD *)(a1 + 512) = TxfCreateTxfScb(
                                  *(_QWORD *)(a1 + 176),
                                  v7,
                                  *(_DWORD *)(a1 + 240),
                                  (UNICODE_STRING *)(a1 + 248),
                                  a3,
                                  0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      }
      if ( *(_DWORD *)(a1 + 240) == 128 )
      {
        v10 = *(_QWORD *)(a1 + 512);
        if ( v10 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x100) != 0 )
            *(_DWORD *)(v10 + 24) |= 1u;
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 512) + 24LL) & 6) != 0 )
            *(_DWORD *)(a1 + 496) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
    }
  }
}
