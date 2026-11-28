/*
 * XREFs of StmReserve @ 0x180073F20
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800735A0 (PerfpEnumerateInstances.c)
 *     PerfpAddQueryItemToStream @ 0x180073C58 (PerfpAddQueryItemToStream.c)
 *     PerfpAddInstanceToStream @ 0x180073D30 (PerfpAddInstanceToStream.c)
 *     PerfpAddCounterToStream @ 0x180073D80 (PerfpAddCounterToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800B93B8 (PerfpAddMultiCountersBlockToStream.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x180074074 (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmReserve(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax

  if ( a3 + *(_DWORD *)(a2 + 28) < a3 )
    return 3221225621LL;
  v6 = *(_QWORD *)(a2 + 16);
  if ( (!v6 || *(_DWORD *)(v6 + 16) < a3) && !(unsigned __int8)StmpStreamAllocateNewChunk(a2) )
    return 3221225495LL;
  *a1 = *(unsigned int *)(*(_QWORD *)(a2 + 16) + 20LL) + *(_QWORD *)(a2 + 16) + 24LL;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 20LL) += a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 16LL) -= a3;
  *(_DWORD *)(a2 + 28) += a3;
  return 0LL;
}
