/*
 * XREFs of HalpMcStaging
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     ExAllocatePool2
 *     HalpMcStagePayload
 *     KeQueryLogicalProcessorRelationship
 *     KeSetSystemGroupAffinityThread
 */

__int64 HalpMcStaging()
{
  NTSTATUS i; // ebx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *Pool2; // rax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v2; // rdi
  char v3; // r14
  ULONG v4; // esi
  unsigned __int64 v5; // rcx
  LARGE_INTEGER v6; // rax
  __int64 Size; // rax
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-20h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-10h] BYREF
  ULONG Length; // [rsp+60h] [rbp+20h] BYREF

  Length = 0;
  Affinity = 0LL;
  i = KeQueryLogicalProcessorRelationship(0LL, RelationProcessorPackage, 0LL, &Length);
  if ( i == STATUS_INFO_LENGTH_MISMATCH && Length )
  {
    Pool2 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'claH');
    v2 = Pool2;
    if ( Pool2 )
    {
      v3 = 0;
      v4 = 0;
      for ( i = KeQueryLogicalProcessorRelationship(0LL, RelationProcessorPackage, Pool2, &Length);
            v4 < Length;
            v2 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v2 + Size) )
      {
        _BitScanForward64(&v5, v2->Processor.GroupMask[0].Mask);
        Affinity.Group = v2->Processor.GroupMask[0].Group;
        Affinity.Mask = 1LL << v5;
        if ( v3 )
        {
          KeSetSystemGroupAffinityThread(&Affinity, 0LL);
        }
        else
        {
          KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
          v3 = 1;
        }
        v6.QuadPart = __readmsr(0x7A5u);
        if ( i < 0 )
        {
          break;
        }
        HalpMcStagePayload(v6);
        Size = v2->Size;
        v4 += Size;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)i;
}
