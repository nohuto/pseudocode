/*
 * XREFs of EtwpAddLastDroppedEvent
 * Callers:
 *     EtwpFinalizeHeader
 * Callees:
 *     EtwpAddEventToBuffer
 *     EtwpQueryUsedProcessorCount
 *     memmove
 */

__int64 __fastcall EtwpAddLastDroppedEvent(__int64 a1, __int64 a2, __int64 a3)
{
  int UsedProcessorCount; // eax
  __int64 v5; // rdx
  unsigned int v6; // r9d
  __int64 v7; // r10
  __int64 v8; // rdx
  unsigned int v10; // eax
  unsigned int *v11; // rdx
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 1584) )
  {
    return 3221225659LL;
  }
  UsedProcessorCount = EtwpQueryUsedProcessorCount(a1, a2, a3, (unsigned int)(a3 - *(_DWORD *)(a2 + 48)));
  v8 = EtwpAddEventToBuffer(
         v7,
         82,
         (_QWORD *)(v5 + 88),
         *(const void **)(a1 + 1584),
         8 * UsedProcessorCount + 8,
         v6,
         &v12);
  if ( !v8 )
  {
    return 3221225990LL;
  }
  v10 = EtwpQueryUsedProcessorCount(a1, v8);
  *v11 = v10;
  memmove(v11 + 2, *(const void **)(a1 + 1584), 8LL * v10);
  return 0LL;
}
