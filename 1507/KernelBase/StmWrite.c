/*
 * XREFs of StmWrite @ 0x180073E70
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800735A0 (PerfpEnumerateInstances.c)
 *     PerfpAddInstanceToStream @ 0x180073D30 (PerfpAddInstanceToStream.c)
 *     PerfpAddCounterToStream @ 0x180073D80 (PerfpAddCounterToStream.c)
 *     StmAlignSize @ 0x180073E30 (StmAlignSize.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800B93B8 (PerfpAddMultiCountersBlockToStream.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x180074074 (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall StmWrite(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edi

  v3 = a3;
  if ( a3 + *(_DWORD *)(a1 + 28) < a3 )
    return 3221225621LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( (!v6 || !*(_DWORD *)(v6 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      break;
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_DWORD *)(v7 + 16);
    if ( v3 < v8 )
      v8 = v3;
    memcpy_0((void *)(*(unsigned int *)(v7 + 20) + v7 + 24), a2, v8);
    a2 += v8;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v8;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v8;
    *(_DWORD *)(a1 + 28) += v8;
    v3 -= v8;
    if ( !v3 )
      return 0LL;
  }
  return 3221225495LL;
}
