/*
 * XREFs of IovAiRemoveIrp
 * Callers:
 *     IovFreeIrpPrivate
 * Callees:
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IovAiCleanDbLockContext
 *     IovAiReleaseDbLockFromDpcLevel
 *     RtlDeleteElementGenericTableAvl
 *     RtlLookupElementGenericTableFullAvl
 *     ViPtRaiseIrqlSafe
 */

__int64 __fastcall IovAiRemoveIrp(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 Buffer; // [rsp+48h] [rbp-18h] BYREF
  __int128 v12; // [rsp+50h] [rbp-10h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+78h] [rbp+18h] BYREF
  PVOID NodeOrParent; // [rsp+80h] [rbp+20h] BYREF

  if ( !IovAiDbInitialized || !IovAiDb )
  {
    return 0LL;
  }
  Buffer = a1;
  v2 = 0LL;
  v8 = 0LL;
  BYTE9(v8) = 4;
  v12 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  ViPtRaiseIrqlSafe((__int64)&v8);
  IovAiAcquireDbLockAtDpcLevelSafe((__int64)&v8);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v3 = RtlLookupElementGenericTableFullAvl(IovAiDb, &Buffer, &NodeOrParent, &SearchResult);
  if ( v3 )
  {
    if ( *v3 == a1 )
    {
      if ( *(_QWORD *)(a1 + 8) )
      {
        *(_QWORD *)&v9 = *(_QWORD *)(a1 + 8);
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        v4 = RtlLookupElementGenericTableFullAvl(IovAiDb, &v9, &NodeOrParent, &SearchResult);
        if ( v4 )
        {
          v5 = *(_QWORD *)(a1 + 8);
          if ( *v4 == v5 && (*(_BYTE *)(v5 + 10) & 0x32) == 2 )
          {
            v2 = *(_QWORD *)(a1 + 8);
          }
        }
      }
    }
  }
  RtlDeleteElementGenericTableAvl(IovAiDb, &Buffer);
  IovAiReleaseDbLockFromDpcLevel((__int64)&v8);
  IovAiCleanDbLockContext((__int64)&v8, v6);
  return v2;
}
