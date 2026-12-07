/*
 * XREFs of IovAiIrpHasUnlockedMdl
 * Callers:
 *     IoAllocateMdl
 *     IopAllocateMdl
 * Callees:
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IovAiCleanDbLockContext
 *     IovAiReleaseDbLockFromDpcLevel
 *     RtlLookupElementGenericTableFullAvl
 *     ViPtRaiseIrqlSafe
 */

bool __fastcall IovAiIrpHasUnlockedMdl(__int64 a1)
{
  bool v2; // bl
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-30h] BYREF
  __int64 Buffer; // [rsp+30h] [rbp-20h] BYREF
  __int128 v8; // [rsp+38h] [rbp-18h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp+18h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp+20h] BYREF

  if ( !IovAiDbInitialized || !IovAiDb || !a1 )
  {
    return 0;
  }
  Buffer = a1;
  v6 = 0LL;
  BYTE9(v6) = 4;
  v2 = 0;
  v8 = 0LL;
  ViPtRaiseIrqlSafe((__int64)&v6);
  IovAiAcquireDbLockAtDpcLevelSafe((__int64)&v6);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v3 = RtlLookupElementGenericTableFullAvl(IovAiDb, &Buffer, &NodeOrParent, &SearchResult);
  if ( v3 )
  {
    if ( *v3 == a1 )
    {
      v2 = (*(_BYTE *)(a1 + 10) & 0x32) == 2;
    }
  }
  IovAiReleaseDbLockFromDpcLevel((__int64)&v6);
  IovAiCleanDbLockContext((__int64)&v6, v4);
  return v2;
}
