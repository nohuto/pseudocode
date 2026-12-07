/*
 * XREFs of ExpGetNodeSubQueueConcurrencyCount
 * Callers:
 *     ExpWorkQueueInitialize
 *     ExpWorkQueueManagerThread
 * Callees:
 *     KeQueryNodeActiveProcessorCount
 */

__int64 __fastcall ExpGetNodeSubQueueConcurrencyCount(__int64 a1, unsigned int a2)
{
  ULONG NodeActiveProcessorCount; // eax
  unsigned int v5; // et2
  unsigned int v6; // ecx
  __int64 result; // rax

  NodeActiveProcessorCount = KeQueryNodeActiveProcessorCount(*(_WORD *)a1);
  v5 = NodeActiveProcessorCount % *(_DWORD *)(a1 + 120);
  v6 = NodeActiveProcessorCount / *(_DWORD *)(a1 + 120);
  result = v6 + 1;
  if ( a2 >= v5 )
  {
    return v6;
  }
  return result;
}
