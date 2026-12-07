/*
 * XREFs of IovAiIsInvalidIrpMdlMarking
 * Callers:
 *     IovLogNulledMdl
 * Callees:
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IovAiCleanDbLockContext
 *     IovAiReleaseDbLockFromDpcLevel
 *     RtlLookupElementGenericTableFullAvl
 *     ViPtRaiseIrqlSafe
 */

bool __fastcall IovAiIsInvalidIrpMdlMarking(__int64 a1, __int64 a2)
{
  bool v4; // bl
  _DWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-30h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-18h] BYREF
  __int128 v12; // [rsp+50h] [rbp-10h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp+30h] BYREF
  PVOID NodeOrParent; // [rsp+98h] [rbp+38h] BYREF

  memset(v10, 0, sizeof(v10));
  if ( !IovAiDbInitialized || !IovAiDb )
  {
    return 0;
  }
  Buffer = a1;
  v4 = 0;
  v9 = 0LL;
  BYTE9(v9) = 4;
  v12 = 0LL;
  ViPtRaiseIrqlSafe((__int64)&v9);
  IovAiAcquireDbLockAtDpcLevelSafe((__int64)&v9);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v5 = RtlLookupElementGenericTableFullAvl(IovAiDb, &Buffer, &NodeOrParent, &SearchResult);
  if ( v5 )
  {
    if ( *(_QWORD *)v5 == a1 )
    {
      --v5[2];
      if ( !*(_QWORD *)(a1 + 8) )
      {
        *(_QWORD *)v10 = a2;
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        *(_OWORD *)&v10[8] = 0LL;
        v6 = RtlLookupElementGenericTableFullAvl(IovAiDb, v10, &NodeOrParent, &SearchResult);
        if ( v6 )
        {
          v4 = *v6 == a2;
        }
      }
    }
  }
  IovAiReleaseDbLockFromDpcLevel((__int64)&v9);
  IovAiCleanDbLockContext((__int64)&v9, v7);
  return v4;
}
