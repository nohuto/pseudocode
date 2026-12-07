/*
 * XREFs of NtFlushVirtualMemory
 * Callers:
 *     DifNtFlushVirtualMemoryWrapper
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MmFlushVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtFlushVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, PIO_STATUS_BLOCK IoStatus)
{
  char PreviousMode; // bl
  __int64 ULong64FromUser; // rax
  __int64 v10; // rax
  int ULongFromUser; // eax
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // rax
  unsigned __int64 v14; // rcx
  NTSTATUS result; // eax
  NTSTATUS v16; // edi
  PVOID Object; // [rsp+48h] [rbp-60h] BYREF
  ULONG_PTR v18; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-50h] BYREF
  signed int Source[18]; // [rsp+60h] [rbp-48h] BYREF

  Object = 0LL;
  *(_OWORD *)Source = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)BaseAddress);
    RtlWriteULong64ToUser(BaseAddress, ULong64FromUser);
    v10 = RtlReadULong64FromUser((__int64)RegionSize);
    RtlWriteULong64ToUser(RegionSize, v10);
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatus);
    RtlWriteULongToUser(IoStatus, ULongFromUser);
    v12 = RtlReadULong64FromUser((__int64)BaseAddress);
    v19 = v12;
    v13 = RtlReadULong64FromUser((__int64)RegionSize);
    v18 = v13;
  }
  else
  {
    v12 = (unsigned __int64)*BaseAddress;
    v19 = (unsigned __int64)*BaseAddress;
    v13 = *RegionSize;
    v18 = *RegionSize;
  }
  v14 = v12 + v13;
  if ( v12 + v13 > v12 )
  {
    if ( v14 <= 0x7FFFFFFF0000LL )
    {
      goto LABEL_5;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( v13 || v14 >= 0x7FFFFFFF0000LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_5:
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)ProcessHandle,
             8u,
             (__int64)PsProcessType,
             PreviousMode,
             'lFmM',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v16 = MmFlushVirtualMemory((_KPROCESS *)Object, &v19, (__int64 *)&v18, Source);
    ObfDereferenceObjectWithTag(Object, 'lFmM');
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(RegionSize, v18);
    }
    else
    {
      *RegionSize = v18;
    }
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(BaseAddress, v19 & 0xFFFFFFFFFFFFF000uLL);
    }
    else
    {
      *BaseAddress = (PVOID)(v19 & 0xFFFFFFFFFFFFF000uLL);
    }
    if ( PreviousMode )
    {
      RtlCopyToUser(IoStatus, Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(IoStatus, Source, 0x10uLL);
    }
    return v16;
  }
  return result;
}
