/*
 * XREFs of PspSetJobMemoryPartition
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     ObfReferenceObjectWithTag
 *     PsAssignProcessToJobObject
 *     PsDereferencePartition
 *     PsIsServerSilo
 *     PspConvertJobToMixed
 *     PsReferencePartitionByHandle
 *     SmCreatePartition
 *     SmPartitionJobPaired
 */

__int64 __fastcall PspSetJobMemoryPartition(_EJOB *a1, char a2, ULONG_PTR a3)
{
  char v4; // r14
  int v5; // eax
  PVOID v6; // rsi
  int Partition; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  Object = 0LL;
  v4 = 0;
  v5 = PsReferencePartitionByHandle(a3, 1u, a2, 'bJsP', &Object);
  v6 = Object;
  Partition = v5;
  if ( v5 < 0 )
  {
    goto LABEL_14;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)Object + 34, 0) )
  {
    Partition = -1073741637;
    goto LABEL_14;
  }
  v4 = 1;
  ExAcquireFastResourceExclusive((ULONG_PTR)&a1->JobLock, 0LL, 1);
  if ( PsIsServerSilo((__int64)a1)
    || a1->PartitionObject
    || a1->ChildJobListHead.Flink != &a1->ChildJobListHead
    || a1->ActiveProcesses )
  {
    Partition = -1073741637;
    goto LABEL_13;
  }
  Partition = PspConvertJobToMixed(v8, 1);
  if ( Partition < 0 )
  {
LABEL_13:
    ExReleaseFastResourceExclusive((ULONG_PTR)&a1->JobLock);
    goto LABEL_14;
  }
  a1->PartitionObject = (void *)-1LL;
  ExReleaseFastResourceExclusive((ULONG_PTR)&a1->JobLock);
  Partition = SmCreatePartition((__int64)v6);
  if ( Partition >= 0 )
  {
    Partition = PsAssignProcessToJobObject(a1, *((PEPROCESS *)v6 + 15), 0LL);
    if ( Partition >= 0 )
    {
      ObfReferenceObjectWithTag(v6, 'bJsP');
      ExAcquireFastResourceExclusive((ULONG_PTR)&a1->JobLock, 0LL, 1);
      a1->PartitionObject = v6;
      a1->PartitionOwnerJob = a1;
      ExReleaseFastResourceExclusive((ULONG_PTR)&a1->JobLock);
      SmPartitionJobPaired((__int64)v6, (__int64)a1, v9, v10);
      v4 = 0;
      Partition = 0;
    }
  }
LABEL_14:
  if ( v6 )
  {
    if ( a1->PartitionObject == (void *)-1LL )
    {
      a1->PartitionObject = 0LL;
    }
    if ( v4 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)v6 + 34, 0);
    }
    PsDereferencePartition((__int64)v6);
  }
  return (unsigned int)Partition;
}
