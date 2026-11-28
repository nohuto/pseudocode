/*
 * XREFs of StmAlignSize @ 0x180073E30
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800735A0 (PerfpEnumerateInstances.c)
 *     PerfpAddInstanceToStream @ 0x180073D30 (PerfpAddInstanceToStream.c)
 *     PerfpAddCounterToStream @ 0x180073D80 (PerfpAddCounterToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800B93B8 (PerfpAddMultiCountersBlockToStream.c)
 * Callees:
 *     StmWrite @ 0x180073E70 (StmWrite.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  int v1; // eax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 28) & 7;
  if ( !v1 )
    return 0LL;
  v3 = 0LL;
  return StmWrite(a1, &v3, (unsigned int)(8 - v1));
}
