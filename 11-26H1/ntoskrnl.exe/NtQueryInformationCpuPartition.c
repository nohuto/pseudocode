/*
 * XREFs of NtQueryInformationCpuPartition
 * Callers:
 *     DifNtQueryInformationCpuPartitionWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryCpuPartitionAffinity
 *     KeQueryMaximumGroupCount
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ProbeForWrite
 *     PspReferenceCpuPartitionByHandle
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PULONG ReturnLength)
{
  SIZE_T v5; // r12
  struct _KTHREAD *CurrentThread; // r15
  char PreviousMode; // r15
  int ULongFromUser; // eax
  volatile void *v12; // rdi
  unsigned int v13; // r14d
  NTSTATUS CpuPartitionAffinity; // esi
  USHORT v15; // r12
  USHORT MaximumGroupCount; // si
  PVOID Pool2; // rax
  unsigned int v18[4]; // [rsp+30h] [rbp-48h] BYREF
  PVOID v19; // [rsp+40h] [rbp-38h]
  PVOID Object; // [rsp+48h] [rbp-30h] BYREF

  v5 = CpuPartitionInformationLength;
  Object = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( CpuPartitionInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(ReturnLength);
    RtlWriteULongToUser(ReturnLength, ULongFromUser);
    ProbeForWrite(CpuPartitionInformation, v5, 8u);
  }
  v12 = 0LL;
  v19 = 0LL;
  v13 = 0;
  CpuPartitionAffinity = PspReferenceCpuPartitionByHandle(
                           (ULONG_PTR)CpuPartitionHandle,
                           1u,
                           PreviousMode,
                           0x50707350u,
                           &Object);
  if ( CpuPartitionAffinity >= 0 )
  {
    if ( (unsigned int)v5 < 0x10 || (v5 & 0xF) != 0 )
    {
      CpuPartitionAffinity = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v15 = (unsigned __int16)v5 >> 4;
      MaximumGroupCount = KeQueryMaximumGroupCount();
      if ( v15 < MaximumGroupCount )
      {
        MaximumGroupCount = v15;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 16LL * MaximumGroupCount, 'PpsP');
      v12 = Pool2;
      v19 = Pool2;
      if ( Pool2 )
      {
        LOWORD(v18[0]) = 0;
        CpuPartitionAffinity = KeQueryCpuPartitionAffinity(
                                 *(struct _KAFFINITY_EX ***)Object,
                                 Pool2,
                                 MaximumGroupCount,
                                 (unsigned __int16 *)v18);
        v13 = 16 * LOWORD(v18[0]);
        v18[0] = v13;
        if ( CpuPartitionAffinity >= 0 )
        {
          if ( PreviousMode )
          {
            RtlCopyToUser(CpuPartitionInformation, v12, v13);
          }
          else
          {
            memmove(CpuPartitionInformation, (const void *)v12, v13);
          }
        }
      }
      else
      {
        CpuPartitionAffinity = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser(ReturnLength, v13);
  }
  else
  {
    *ReturnLength = v13;
  }
  if ( v12 )
  {
    ExFreePoolWithTag((PVOID)v12, 0);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'PpsP');
  }
  return CpuPartitionAffinity;
}
