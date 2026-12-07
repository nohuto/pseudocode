/*
 * XREFs of TcpGetLowestEfficiencyClassMask
 * Callers:
 *     TcpStartPartitionModule
 * Callees:
 *     <none>
 */

__int64 TcpGetLowestEfficiencyClassMask()
{
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *Pool2; // rax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v1; // rbx
  NTSTATUS v2; // eax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v3; // rcx
  __int64 v5; // rdi
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v6; // rdx
  int v7; // esi
  ULONG Length; // [rsp+50h] [rbp+8h] BYREF

  Length = 0;
  KeQueryLogicalProcessorRelationship(0LL, RelationProcessorCore, 0LL, &Length);
  Pool2 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(
                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                                        Length,
                                                        'tpcT');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v2 = KeQueryLogicalProcessorRelationship(0LL, RelationProcessorCore, Pool2, &Length);
  v3 = v1;
  if ( v2 < 0 )
  {
    ExFreePoolWithTag(v1, 0);
    return 0LL;
  }
  v5 = 0LL;
  v6 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v1 + Length);
  v7 = 0;
  if ( v1 < v6 )
  {
    do
    {
      if ( v3->Relationship == RelationProcessorCore && !v3->Processor.GroupMask[0].Group )
      {
        if ( v3->Processor.EfficiencyClass )
        {
          v7 = 1;
        }
        else
        {
          v5 |= v3->Processor.GroupMask[0].Mask;
        }
      }
      v3 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v3 + v3->Size);
    }
    while ( v3 < v6 );
  }
  ExFreePoolWithTag(v1, 0);
  return v5 & -(__int64)(v7 != 0);
}
