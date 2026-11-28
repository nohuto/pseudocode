/*
 * XREFs of WriteProcessMemory @ 0x18005C200
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  NTSTATUS v9; // eax
  NTSTATUS v11; // ecx
  NTSTATUS v12; // r14d
  PVOID BaseAddress; // [rsp+30h] [rbp-10h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+38h] [rbp-8h] BYREF
  ULONG NewAccessProtection; // [rsp+68h] [rbp+28h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+78h] [rbp+38h] BYREF

  NumberOfBytesToProtect = nSize;
  BaseAddress = lpBaseAddress;
  if ( NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, 0x40u, &NewAccessProtection) < 0 )
  {
    v9 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, 4u, &NewAccessProtection);
    if ( v9 < 0 )
    {
LABEL_7:
      v11 = v9;
      goto LABEL_17;
    }
  }
  if ( (NewAccessProtection & 0xCC) != 0 )
  {
    NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, NewAccessProtection, &NewAccessProtection);
    v9 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
    if ( lpNumberOfBytesWritten )
      *lpNumberOfBytesWritten = NumberOfBytesWritten;
    if ( v9 >= 0 )
    {
LABEL_6:
      NtFlushInstructionCache(hProcess, lpBaseAddress, nSize);
      return 1;
    }
    goto LABEL_7;
  }
  if ( (NewAccessProtection & 3) != 0 )
  {
    NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, NewAccessProtection, &NewAccessProtection);
  }
  else
  {
    v12 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
    if ( lpNumberOfBytesWritten )
      *lpNumberOfBytesWritten = NumberOfBytesWritten;
    NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, NewAccessProtection, &NewAccessProtection);
    if ( v12 >= 0 )
      goto LABEL_6;
  }
  v11 = -1073741819;
LABEL_17:
  BaseSetLastNTError(v11);
  return 0;
}
