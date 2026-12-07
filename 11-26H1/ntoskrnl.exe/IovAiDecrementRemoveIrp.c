/*
 * XREFs of IovAiDecrementRemoveIrp
 * Callers:
 *     IovpLocalCompletionRoutine
 * Callees:
 *     IovAiAcquireDbLockAtDpcLevelSafe
 *     IovAiCleanDbLockContext
 *     IovAiReleaseDbLockFromDpcLevel
 *     RtlDeleteElementGenericTableAvl
 *     RtlLookupElementGenericTableFullAvl
 *     ViPtRaiseIrqlSafe
 */

bool __fastcall IovAiDecrementRemoveIrp(__int64 a1, __int64 a2)
{
  bool v4; // di
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-30h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-18h] BYREF
  __int128 v13; // [rsp+50h] [rbp-10h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp+30h] BYREF
  PVOID NodeOrParent; // [rsp+98h] [rbp+38h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( !IovAiDbInitialized || !IovAiDb )
  {
    return 0;
  }
  Buffer = a1;
  v4 = 0;
  v10 = 0LL;
  BYTE9(v10) = 4;
  v13 = 0LL;
  ViPtRaiseIrqlSafe((__int64)&v10);
  IovAiAcquireDbLockAtDpcLevelSafe((__int64)&v10);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v5 = RtlLookupElementGenericTableFullAvl(IovAiDb, &Buffer, &NodeOrParent, &SearchResult);
  v6 = v5;
  if ( v5 && *(_QWORD *)v5 == a1 )
  {
    --v5[2];
    if ( !*(_QWORD *)(a1 + 8) )
    {
      *(_QWORD *)v11 = a2;
      NodeOrParent = 0LL;
      SearchResult = TableEmptyTree;
      *(_OWORD *)&v11[8] = 0LL;
      v7 = RtlLookupElementGenericTableFullAvl(IovAiDb, v11, &NodeOrParent, &SearchResult);
      if ( v7 )
      {
        v4 = *v7 == *(_QWORD *)v11;
      }
    }
    if ( !v6[2] )
    {
      RtlDeleteElementGenericTableAvl(IovAiDb, &Buffer);
    }
  }
  IovAiReleaseDbLockFromDpcLevel((__int64)&v10);
  IovAiCleanDbLockContext((__int64)&v10, v8);
  return v4;
}
