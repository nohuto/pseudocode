/*
 * XREFs of PspValidateJobAssignmentCpuPartition
 * Callers:
 *     PspAssignProcessToJob
 * Callees:
 *     <none>
 */

bool __fastcall PspValidateJobAssignmentCpuPartition(_EJOB *a1, __int64 a2, __int64 a3, int a4)
{
  void *v5; // rax
  void *CpuPartitionObject; // rcx
  void *v8; // rax
  void *v9; // rdx

  if ( a4 == 6 )
  {
    return 1;
  }
  if ( a4 == 7 )
  {
LABEL_6:
    CpuPartitionObject = a1->CpuPartitionObject;
    if ( CpuPartitionObject )
    {
      v8 = *(void **)(a2 + 1832);
      if ( v8 )
      {
        return CpuPartitionObject == v8;
      }
    }
    return 1;
  }
  v5 = a1->CpuPartitionObject;
  if ( !v5 || (v9 = *(void **)(a3 + 2056)) == 0LL || v9 == v5 )
  {
    if ( ((a4 - 4) & 0xFFFFFFFC) != 0 )
    {
      return 1;
    }
    goto LABEL_6;
  }
  return 0;
}
