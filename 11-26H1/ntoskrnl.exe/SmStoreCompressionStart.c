/*
 * XREFs of SmStoreCompressionStart
 * Callers:
 *     MmProcessWorkingSetControl
 * Callees:
 *     MmQueryProcessWorkingSetSwapPages
 *     MmStoreFlushOutstandingEvictions
 *     SmpGetProcessPartition
 *     SmpKeyedStoreEntryGet
 *     SmSwapStore
 */

int SmStoreCompressionStart()
{
  _KPROCESS *Process; // rdi
  __int64 ProcessPartition; // rbx
  __int64 *v2; // rax
  __int64 *v3; // rsi
  _KPROCESS *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v5 = Process;
  ProcessPartition = SmpGetProcessPartition((__int64)Process);
  v2 = SmpKeyedStoreEntryGet(ProcessPartition + 2344, (__int64 *)&v5, 0, 0);
  v3 = v2;
  if ( v2 || *(_DWORD *)(ProcessPartition + 2384) != -1 )
  {
    LODWORD(v2) = MmStoreFlushOutstandingEvictions(*(_QWORD **)(ProcessPartition + 2208));
    if ( v3 )
    {
      LODWORD(v2) = MmQueryProcessWorkingSetSwapPages((__int64)Process, &v6);
      if ( (int)v2 >= 0 )
      {
        LODWORD(v2) = SmSwapStore(*(_QWORD *)(ProcessPartition + 2208), 0);
      }
    }
  }
  return (int)v2;
}
