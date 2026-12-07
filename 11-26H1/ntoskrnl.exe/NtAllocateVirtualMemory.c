/*
 * XREFs of NtAllocateVirtualMemory
 * Callers:
 *     DifNtAllocateVirtualMemoryWrapper
 * Callees:
 *     memset_0
 *     MiAllocateVirtualMemory
 *     MiAllocateVirtualMemoryPrepare
 *     MiModeCopyExceptionFilterEx
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS __stdcall NtAllocateVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG Protect)
{
  char PreviousMode; // di
  void *v10; // r14
  ULONG_PTR v11; // rsi
  __int64 ULong64FromUser; // rax
  __int64 v13; // rax
  NTSTATUS VirtualMemory; // ebx
  unsigned __int64 v16; // [rsp+78h] [rbp-120h] BYREF
  void *v17; // [rsp+80h] [rbp-118h] BYREF
  unsigned __int64 v18; // [rsp+88h] [rbp-110h]
  ULONG_PTR v19; // [rsp+90h] [rbp-108h]
  PVOID Object; // [rsp+98h] [rbp-100h] BYREF
  _BYTE v21[24]; // [rsp+A0h] [rbp-F8h] BYREF
  ULONG_PTR v22; // [rsp+B8h] [rbp-E0h]
  ULONG v23; // [rsp+C0h] [rbp-D8h]
  char v24; // [rsp+D0h] [rbp-C8h]
  _QWORD v25[3]; // [rsp+F0h] [rbp-A8h] BYREF
  ULONG_PTR v26; // [rsp+108h] [rbp-90h]

  v18 = 0LL;
  v19 = 0LL;
  memset_0(v21, 0, 0x48uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)BaseAddress);
    RtlWriteULong64ToUser(BaseAddress, ULong64FromUser);
    v13 = RtlReadULong64FromUser((__int64)RegionSize);
    RtlWriteULong64ToUser(RegionSize, v13);
    v10 = (void *)RtlReadULong64FromUser((__int64)BaseAddress);
  }
  else
  {
    v10 = *BaseAddress;
  }
  v18 = (unsigned __int64)v10;
  if ( PreviousMode )
  {
    v11 = RtlReadULong64FromUser((__int64)RegionSize);
  }
  else
  {
    v11 = *RegionSize;
  }
  v19 = v11;
  v23 = AllocationType & 0x7F;
  if ( (AllocationType & 0x44000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_0(v25, 0, 0x80uLL);
  v17 = 0LL;
  Object = 0LL;
  v16 = 0LL;
  VirtualMemory = MiAllocateVirtualMemoryPrepare(
                    (ULONG_PTR)ProcessHandle,
                    (unsigned __int64)v10,
                    ZeroBits,
                    v11,
                    AllocationType & 0xFFFFFF80,
                    Protect,
                    v21,
                    PreviousMode,
                    0,
                    0,
                    0LL,
                    v25,
                    &Object);
  if ( VirtualMemory >= 0 )
  {
    if ( v22 )
    {
      if ( v22 == -3LL )
      {
        v16 = 1LL;
      }
      else
      {
        VirtualMemory = PsReferencePartitionByHandle(v22, 2u, PreviousMode, 'aVmM', &v16);
        if ( VirtualMemory < 0 )
        {
          goto LABEL_13;
        }
      }
    }
    if ( v24 && (AllocationType & 0x20400000) != 0x400000 )
    {
      VirtualMemory = STATUS_INVALID_PARAMETER;
LABEL_29:
      if ( v25[0] )
      {
        ++dword_140E2F20C;
      }
      else
      {
        ++dword_140E2F208;
      }
      goto LABEL_14;
    }
    VirtualMemory = MiAllocateVirtualMemory((__int64)v25, v16, 0LL, 0LL, (unsigned __int64 *)&v17);
    if ( VirtualMemory >= 0 )
    {
      v10 = v17;
      v18 = (unsigned __int64)v17;
      v11 = v26;
      v19 = v26;
    }
  }
LABEL_13:
  if ( VirtualMemory < 0 )
  {
    goto LABEL_29;
  }
LABEL_14:
  if ( v16 >= 2 )
  {
    PsDereferencePartition(v16);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
  }
  if ( VirtualMemory >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(BaseAddress, (__int64)v10);
    }
    else
    {
      *BaseAddress = v10;
    }
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(RegionSize, v11);
    }
    else
    {
      *RegionSize = v11;
    }
  }
  return VirtualMemory;
}
