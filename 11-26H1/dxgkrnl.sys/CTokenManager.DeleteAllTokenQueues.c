/*
 * XREFs of ?DeleteAllTokenQueues@CTokenManager@@IEAAXXZ
 * Callers:
 *     ??1CTokenManager@@AEAA@XZ
 *     ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 * Callees:
 *     ?RemoveTokenQueueTableEntry@CTokenManager@@IEAAXPEAUTokenQueueTableEntry@1@@Z
 */

void __fastcall CTokenManager::DeleteAllTokenQueues(CTokenManager *this)
{
  RTL_GENERIC_TABLE *v2; // rdi
  struct CTokenManager::TokenQueueTableEntry *v3; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_GENERIC_TABLE *)((char *)this + 192);
  while ( 1 )
  {
    RestartKey = 0LL;
    v3 = (struct CTokenManager::TokenQueueTableEntry *)RtlEnumerateGenericTableWithoutSplaying(v2, &RestartKey);
    if ( !v3 )
    {
      break;
    }
    CTokenManager::RemoveTokenQueueTableEntry(this, v3);
  }
}
