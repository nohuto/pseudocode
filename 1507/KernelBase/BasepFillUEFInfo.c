/*
 * XREFs of BasepFillUEFInfo @ 0x180057DFC
 * Callers:
 *     SetUnhandledExceptionFilter @ 0x180057C60 (SetUnhandledExceptionFilter.c)
 *     UnhandledExceptionFilter @ 0x180070590 (UnhandledExceptionFilter.c)
 * Callees:
 *     VirtualQuery @ 0x180057EE0 (VirtualQuery.c)
 */

__int64 __fastcall BasepFillUEFInfo(PVOID Address, __int64 a2)
{
  DWORD Type; // edx
  _BYTE VirtualMemoryInformation[16]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v7; // [rsp+40h] [rbp-48h]
  _MEMORY_BASIC_INFORMATION Buffer; // [rsp+50h] [rbp-38h] BYREF

  if ( VirtualQuery(Address, &Buffer, 0x30uLL) && (Buffer.AllocationProtect & 0xF0) != 0 )
  {
    if ( !a2 )
      return 1LL;
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           Address,
           MemoryRegionInformation,
           VirtualMemoryInformation,
           0x20uLL,
           0LL) >= 0 )
    {
      Type = Buffer.Type;
      *(_QWORD *)a2 = Buffer.AllocationBase;
      *(_QWORD *)(a2 + 8) = v7;
      *(_DWORD *)(a2 + 16) = Type;
      if ( (Type & 0x1040000) != 0
        && NtQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             Address,
             MemoryMappedFilenameInformation,
             (PVOID)(a2 + 24),
             0x21AuLL,
             0LL) < 0 )
      {
        *(_DWORD *)(a2 + 24) = 0;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
