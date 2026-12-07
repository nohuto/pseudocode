/*
 * XREFs of PspAssignCpuPartitionsToProcessByHandle
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PspAssignCpuPartitionsToProcess
 *     PspLockProcessShared
 *     PspReferenceCpuPartitionByHandle
 *     PspUnlockProcessShared
 */

__int64 __fastcall PspAssignCpuPartitionsToProcessByHandle(__int64 a1, char a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v8; // rbp
  _QWORD *Pool2; // r14
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  int v12; // edi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 i; // rbx

  v5 = a4;
  v6 = a3;
  if ( a4 - 1 > 0x7FF )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a4, 'PpsP');
  v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v5, 'PpsP');
  v11 = v10;
  if ( Pool2 && v10 )
  {
    while ( (unsigned int)v8 < (unsigned int)v5 )
    {
      v12 = PspReferenceCpuPartitionByHandle(*(_QWORD *)(v6 + 8 * v8), 4u, a2, 0x50707350u, &Pool2[v8]);
      if ( v12 < 0 )
      {
        goto LABEL_9;
      }
      v6 = a3;
      v11[v8] = *(_QWORD *)Pool2[v8];
      v8 = (unsigned int)(v8 + 1);
    }
    CurrentThread = KeGetCurrentThread();
    PspLockProcessShared(a1, (__int64)CurrentThread);
    v12 = PspAssignCpuPartitionsToProcess(a1, (__int64)v11, v5, a5);
    PspUnlockProcessShared(a1, (__int64)CurrentThread);
    goto LABEL_9;
  }
  v12 = -1073741670;
  if ( Pool2 )
  {
LABEL_9:
    for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
    {
      ObfDereferenceObjectWithTag((PVOID)Pool2[i], 'PpsP');
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)v12;
}
