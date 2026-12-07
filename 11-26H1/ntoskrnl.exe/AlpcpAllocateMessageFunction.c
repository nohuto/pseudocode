/*
 * XREFs of AlpcpAllocateMessageFunction
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpAllocateMessageFromExtendedTables
 *     ExAllocatePool2
 *     ExCreateHandleEx
 *     ExFreePoolWithTag
 *     memset_0
 */

_DWORD *__fastcall AlpcpAllocateMessageFunction(__int64 a1, SIZE_T a2, ULONG a3)
{
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 Handle; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a2, a3);
  v4 = Pool2;
  if ( !Pool2 )
  {
    return v4;
  }
  v5 = (__int64)(Pool2 + 12);
  memset_0(Pool2 + 12, 0, 0x118uLL);
  Handle = ExCreateHandleEx((unsigned int *)AlpcMessageTable, v5, 0, 0, 0LL);
  if ( Handle || (Handle = AlpcpAllocateMessageFromExtendedTables(v5)) != 0 )
  {
    v4[78] = Handle | 0x80000000;
    return v4;
  }
  ExFreePoolWithTag(v4, 0);
  return 0LL;
}
