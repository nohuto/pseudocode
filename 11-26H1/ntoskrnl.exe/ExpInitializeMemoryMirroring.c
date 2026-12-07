/*
 * XREFs of ExpInitializeMemoryMirroring
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpAddNonMirroredRanges
 *     RtlInitUnicodeString
 *     ZwCreatePartition
 */

NTSTATUS ExpInitializeMemoryMirroring()
{
  NTSTATUS result; // eax
  __int64 v1; // rbx
  unsigned int v2; // edx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE PartitionHandle; // [rsp+70h] [rbp+10h] BYREF

  PartitionHandle = 0LL;
  result = KeLoaderBlock_0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3752LL) )
  {
    RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\NonMirroredMemory");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwCreatePartition(0LL, &PartitionHandle, 0x1F0003u, &ObjectAttributes);
    if ( result >= 0 )
    {
      v1 = *(_QWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3752LL);
      if ( *(_DWORD *)v1 )
      {
        ExpAddNonMirroredRanges(PartitionHandle, *(_DWORD *)v1, *(_QWORD *)(v1 + 8), 0);
      }
      v2 = *(_DWORD *)(v1 + 4);
      if ( v2 )
      {
        ExpAddNonMirroredRanges(PartitionHandle, v2, *(_QWORD *)(v1 + 16), 1);
      }
      result = xmmword_140F03BC0;
      if ( (_QWORD)xmmword_140F03BC0 )
      {
        return guard_dispatch_icall_no_overrides((__int64)PartitionHandle);
      }
    }
  }
  return result;
}
