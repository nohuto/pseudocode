/*
 * XREFs of SmpEnableCachingOnDedicatedMemoryWorker
 * Callers:
 *     SmpAsyncMemoryConfiguration
 *     SmpDedicatedMemoryCachingCallback
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 SmpEnableCachingOnDedicatedMemoryWorker()
{
  NTSTATUS v0; // ebx
  HANDLE v1; // r14
  unsigned int *Heap; // rax
  unsigned int *v3; // rsi
  NTSTATUS v4; // eax
  unsigned int *v5; // r15
  unsigned int *v6; // rdi
  unsigned __int64 v7; // r12
  ULONG PartitionInformation; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-B8h]
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v18; // [rsp+B0h] [rbp-50h]

  ResultLength = 0;
  memset_0(v16, 0, 0xF8uLL);
  *(_QWORD *)&ValueName.Length = 3932218LL;
  TargetHandle = 0LL;
  v13 = 0LL;
  PartitionInformation = 0;
  ValueName.Buffer = L"DisableDedicatedMemoryCaching";
  v10 = 0LL;
  KeyValueInformation = 0LL;
  if ( NtQueryValueKey(
         SmpMmKey,
         &ValueName,
         KeyValuePartialInformationAlign64,
         &KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && (_DWORD)KeyValueInformation == 4
    && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x100000004LL )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v1 = 0LL;
    while ( 1 )
    {
      v0 = NtManagePartition(
             (HANDLE)0xFFFFFFFFFFFFFFFELL,
             0LL,
             SystemMemoryPartitionDedicatedMemoryInformation,
             &PartitionInformation,
             4u);
      if ( v0 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      Heap = (unsigned int *)RtlAllocateHeap(
                               *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                               0,
                               PartitionInformation);
      v3 = Heap;
      if ( !Heap )
      {
        return (unsigned int)-1073741670;
      }
      v4 = NtManagePartition(
             (HANDLE)0xFFFFFFFFFFFFFFFELL,
             0LL,
             SystemMemoryPartitionDedicatedMemoryInformation,
             Heap,
             PartitionInformation);
      v0 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0LL;
        v6 = v3;
        v7 = 0LL;
        while ( *v6 )
        {
          TargetHandle = 0LL;
          v10 = 0LL;
          *(_QWORD *)&v10 = *((_QWORD *)v6 + 3);
          HIDWORD(v10) = 2031619;
          if ( NtManagePartition(
                 (HANDLE)0xFFFFFFFFFFFFFFFELL,
                 0LL,
                 SystemMemoryPartitionOpenDedicatedMemory,
                 &v10,
                 0x18u) >= 0 )
          {
            memset_0(v16, 0, 0xF8uLL);
            v17 = -1LL;
            v0 = NtManagePartition(TargetHandle, 0LL, SystemMemoryPartitionInformation, v16, 0xF8u);
            NtClose(TargetHandle);
            if ( v0 < 0 )
            {
              goto LABEL_23;
            }
            if ( v18 > v7 )
            {
              v7 = v18;
              v5 = v6;
            }
          }
          v6 = (unsigned int *)((char *)v6 + *v6);
        }
        if ( v5 )
        {
          TargetHandle = 0LL;
          v10 = 0LL;
          *(_QWORD *)&v10 = *((_QWORD *)v5 + 3);
          HIDWORD(v10) = 2031619;
          v0 = NtManagePartition(
                 (HANDLE)0xFFFFFFFFFFFFFFFELL,
                 0LL,
                 SystemMemoryPartitionOpenDedicatedMemory,
                 &v10,
                 0x18u);
          if ( v0 >= 0 )
          {
            v1 = TargetHandle;
            v13 = 4LL;
            v0 = NtManagePartition(TargetHandle, 0LL, SystemMemoryPartitionSetAttributes, &v13, 8u);
            if ( v0 >= 0 )
            {
              v0 = 0;
            }
          }
        }
        else
        {
          v0 = STATUS_NOT_FOUND;
        }
LABEL_23:
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v3);
        if ( v1 )
        {
          NtClose(v1);
        }
        return (unsigned int)v0;
      }
      if ( v4 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_23;
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v3);
    }
  }
  return (unsigned int)v0;
}
