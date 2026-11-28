/*
 * XREFs of IppUpdateDiscoveryContextHashValue @ 0x1401218E4
 * Callers:
 *     IppRemoveAllDiscoveryContexts @ 0x140121808 (IppRemoveAllDiscoveryContexts.c)
 *     IppInsertDiscoveryContext @ 0x140196B68 (IppInsertDiscoveryContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdateDiscoveryContextHashValue(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 i; // r9
  __int64 v5; // rdx

  result = *(_QWORD *)(a3 + 48);
  for ( i = 0LL; i != 8; ++i )
  {
    v5 = *(unsigned __int8 *)(a1 + i);
    result = v5 + 37 * result;
    *(_QWORD *)(a3 + 48) = result;
  }
  return result;
}
