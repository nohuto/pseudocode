/*
 * XREFs of SepAdtCopyToLsaSharedMemory
 * Callers:
 *     SepRmDispatchDataToLsa
 * Callees:
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwWriteVirtualMemory
 */

__int64 __fastcall SepAdtCopyToLsaSharedMemory(
        HANDLE ProcessHandle,
        PVOID Buffer,
        SIZE_T NumberOfBytesToWrite,
        PVOID *a4)
{
  __int64 v4; // rdi
  NTSTATUS v8; // ebx
  PVOID BaseAddress; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-20h] BYREF
  ULONG_PTR NumberOfBytesWritten[3]; // [rsp+40h] [rbp-18h] BYREF

  v4 = (unsigned int)NumberOfBytesToWrite;
  RegionSize = (unsigned int)NumberOfBytesToWrite;
  BaseAddress = 0LL;
  NumberOfBytesWritten[0] = 0LL;
  v8 = ZwAllocateVirtualMemory(ProcessHandle, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v8 >= 0 )
  {
    v8 = ZwWriteVirtualMemory(ProcessHandle, BaseAddress, Buffer, (unsigned int)v4, NumberOfBytesWritten);
    if ( v8 >= 0 )
    {
      if ( v4 == NumberOfBytesWritten[0] )
      {
        *a4 = BaseAddress;
        return (unsigned int)v8;
      }
      v8 = STATUS_UNSUCCESSFUL;
    }
    RegionSize = 0LL;
    ZwFreeVirtualMemory(ProcessHandle, &BaseAddress, &RegionSize, 0x8000u);
  }
  return (unsigned int)v8;
}
