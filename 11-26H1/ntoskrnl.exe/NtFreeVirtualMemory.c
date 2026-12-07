/*
 * XREFs of NtFreeVirtualMemory
 * Callers:
 *     DifNtFreeVirtualMemoryWrapper
 *     RtlpInitializeStackTraceDatabase
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MmFreeVirtualMemory
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS __stdcall NtFreeVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG FreeType)
{
  char PreviousMode; // bl
  void *v9; // rax
  ULONG_PTR v10; // rax
  __int64 ULong64FromUser; // rax
  __int64 v12; // rax
  NTSTATUS result; // eax
  NTSTATUS v14; // edi
  ULONG_PTR v15; // [rsp+38h] [rbp-40h] BYREF
  void *v16; // [rsp+40h] [rbp-38h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)BaseAddress);
    RtlWriteULong64ToUser(BaseAddress, ULong64FromUser);
    v12 = RtlReadULong64FromUser((__int64)RegionSize);
    RtlWriteULong64ToUser(RegionSize, v12);
    v9 = (void *)RtlReadULong64FromUser((__int64)BaseAddress);
  }
  else
  {
    v9 = *BaseAddress;
  }
  v16 = v9;
  if ( PreviousMode )
  {
    v10 = RtlReadULong64FromUser((__int64)RegionSize);
  }
  else
  {
    v10 = *RegionSize;
  }
  v15 = v10;
  result = MmFreeVirtualMemory(
             (ULONG_PTR)ProcessHandle,
             (unsigned __int64 *)&v16,
             (__int64 *)&v15,
             FreeType,
             PreviousMode,
             0);
  v14 = result;
  if ( result >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(RegionSize, v15);
    }
    else
    {
      *RegionSize = v15;
    }
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(BaseAddress, (__int64)v16);
    }
    else
    {
      *BaseAddress = v16;
    }
    return v14;
  }
  return result;
}
