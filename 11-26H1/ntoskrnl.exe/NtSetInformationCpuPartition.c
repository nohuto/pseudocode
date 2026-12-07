/*
 * XREFs of NtSetInformationCpuPartition
 * Callers:
 *     DifNtSetInformationCpuPartitionWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeCpuPartitionMoveCpus
 *     KeQueryActiveGroupCount
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ProbeForRead
 *     PspReferenceCpuPartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PVOID a5,
        ULONG a6,
        ULONG a7)
{
  SIZE_T v7; // rbx
  char PreviousMode; // r12
  int ULongFromUser; // eax
  NTSTATUS v12; // ebx
  struct _KAFFINITY_EX *v13; // r14
  _QWORD *Pool2; // rax
  _QWORD *v15; // rsi
  unsigned int v16; // edx
  USHORT v17; // bx
  unsigned __int16 i; // r8
  USHORT v19; // cx
  __int64 v20; // rbx
  struct _KAFFINITY_EX *v21; // rax
  unsigned __int16 v22; // dx
  __int64 v23; // r8
  __int64 v24; // rcx
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  PVOID v26[3]; // [rsp+48h] [rbp-40h] BYREF

  v7 = CpuPartitionInformationLength;
  Object = 0LL;
  v26[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( CpuPartitionInformationClass )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    ProbeForRead(CpuPartitionInformation, CpuPartitionInformationLength, 8u);
    ULongFromUser = RtlReadULongFromUser(*(unsigned int **)&a7);
    RtlWriteULongToUser(*(_DWORD **)&a7, ULongFromUser);
  }
  if ( !CpuPartitionInformationClass )
  {
    if ( (unsigned int)v7 < 0x20 || (v7 & 0xF) != 0 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v13 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v7, 'PpsP');
    v15 = Pool2;
    v26[2] = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_10;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(Pool2, CpuPartitionInformation, v7);
    }
    else
    {
      RtlCopyVolatileMemory(Pool2, CpuPartitionInformation, v7);
    }
    v16 = *((unsigned __int16 *)v15 + 6);
    if ( (unsigned int)(v7 - 16) >> 4 < v16 || *((_DWORD *)v15 + 2) )
    {
      goto LABEL_15;
    }
    v17 = 0;
    for ( i = 0; i < (unsigned __int16)v16; ++i )
    {
      v19 = v15[2 * i + 3];
      if ( v19 <= v17 )
      {
        v19 = v17;
      }
      v17 = v19;
    }
    if ( v17 >= KeQueryActiveGroupCount() )
    {
LABEL_15:
      v12 = STATUS_INVALID_PARAMETER;
      goto LABEL_32;
    }
    v20 = (unsigned __int16)(v17 + 1);
    v21 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 8 * v20 + 8, 'PpsP');
    v13 = v21;
    if ( !v21 )
    {
LABEL_10:
      v12 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_32:
      if ( Object )
      {
        ObfDereferenceObjectWithTag(Object, 'PpsP');
      }
      if ( v26[0] )
      {
        ObfDereferenceObjectWithTag(v26[0], 'PpsP');
      }
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 'PpsP');
      }
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 'PpsP');
      }
      goto LABEL_40;
    }
    v21->Count = 1;
    v21->Size = v20;
    v21->Reserved = 0;
    memset_0(&v21->8, 0, 8 * v20);
    v22 = 0;
    if ( !*((_WORD *)v15 + 6) )
    {
LABEL_29:
      v12 = PspReferenceCpuPartitionByHandle(*v15, 2u, PreviousMode, 0x50707350u, v26);
      if ( v12 >= 0 )
      {
        v12 = PspReferenceCpuPartitionByHandle((ULONG_PTR)CpuPartitionHandle, 2u, PreviousMode, 0x50707350u, &Object);
        if ( v12 >= 0 )
        {
          v12 = KeCpuPartitionMoveCpus(*(_QWORD *)Object, *(_WORD ***)v26[0], v13, 0);
        }
      }
      goto LABEL_32;
    }
    while ( 1 )
    {
      v23 = v15[2 * v22 + 2];
      v24 = LOWORD(v15[2 * v22 + 3]);
      if ( v13->Count > (unsigned __int16)v24 )
      {
        goto LABEL_27;
      }
      if ( v13->Size > (unsigned __int16)v24 )
      {
        break;
      }
LABEL_28:
      if ( ++v22 >= *((_WORD *)v15 + 6) )
      {
        goto LABEL_29;
      }
    }
    v13->Count = v24 + 1;
LABEL_27:
    v13->Bitmap[v24] |= v23;
    goto LABEL_28;
  }
  v12 = STATUS_INVALID_INFO_CLASS;
LABEL_40:
  if ( PreviousMode )
  {
    RtlWriteULongToUser(*(_DWORD **)&a7, 0);
  }
  else
  {
    **(_DWORD **)&a7 = 0;
  }
  return v12;
}
