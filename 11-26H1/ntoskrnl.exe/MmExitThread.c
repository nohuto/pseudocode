/*
 * XREFs of MmExitThread
 * Callers:
 *     PspExitThread
 *     PspInsertThread
 * Callees:
 *     MiFreeThreadFaultClusterContext
 *     MiPerformFaultClusterMaintenance
 */

__int64 __fastcall MmExitThread(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( !a2 )
  {
    MiPerformFaultClusterMaintenance(0LL, a1, 0LL);
  }
  v3 = *(_QWORD *)(a1 + 1928);
  MiFreeThreadFaultClusterContext((struct _KTHREAD *)(*(_QWORD *)(*(_QWORD *)(a1 + 544) + 1040LL) + 832LL), v3);
  result = v3 + 1;
  *(_QWORD *)(a1 + 1928) = v3 + 1;
  return result;
}
