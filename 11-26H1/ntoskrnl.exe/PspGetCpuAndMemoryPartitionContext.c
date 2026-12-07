/*
 * XREFs of PspGetCpuAndMemoryPartitionContext
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 * Callees:
 *     PspDeleteCpuAndMemoryPartitionContext
 *     PspGetCpuAndMemoryPartitionFromJobList
 *     PspGetCpuAndMemoryPartitionImplicit
 */

__int64 __fastcall PspGetCpuAndMemoryPartitionContext(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  void *v6; // r11
  void *v7; // r10
  int CpuAndMemoryPartitionImplicit; // ebx
  void **v11; // r9
  void **v12; // r8
  void *v13; // rcx
  void *v14; // rdx
  void *v16[3]; // [rsp+20h] [rbp-18h] BYREF
  void *v17; // [rsp+60h] [rbp+28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  CpuAndMemoryPartitionImplicit = 0;
  v16[0] = 0LL;
  v17 = 0LL;
  if ( a1 && *(_QWORD *)(a1 + 672) )
  {
    CpuAndMemoryPartitionImplicit = PspGetCpuAndMemoryPartitionImplicit(*(PESILO *)(a1 + 672), a2, v16, &v17);
    if ( CpuAndMemoryPartitionImplicit < 0 )
    {
      goto LABEL_15;
    }
    v6 = v16[0];
    v7 = v17;
    if ( v16[0] && v17 )
    {
      goto LABEL_13;
    }
  }
  if ( a4 )
  {
    v11 = &v17;
    v12 = v16;
    if ( v7 )
    {
      v11 = 0LL;
    }
    if ( v6 )
    {
      v12 = 0LL;
    }
    CpuAndMemoryPartitionImplicit = PspGetCpuAndMemoryPartitionFromJobList(a3, a4, v12, v11);
    if ( CpuAndMemoryPartitionImplicit >= 0 )
    {
      v6 = v16[0];
      v7 = v17;
      goto LABEL_13;
    }
LABEL_15:
    v13 = v16[0];
    v14 = v17;
    goto LABEL_14;
  }
LABEL_13:
  v13 = 0LL;
  v14 = 0LL;
  *a5 = v6;
  *a6 = v7;
LABEL_14:
  PspDeleteCpuAndMemoryPartitionContext(v13, v14);
  return (unsigned int)CpuAndMemoryPartitionImplicit;
}
