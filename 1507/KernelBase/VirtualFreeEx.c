/*
 * XREFs of VirtualFreeEx @ 0x180061290
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualFreeEx(HANDLE hProcess, LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  NTSTATUS v9; // ecx
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( (dwFreeType & 0x8000) != 0 && dwSize )
  {
    v9 = -1073741811;
  }
  else
  {
    v6 = NtFreeVirtualMemory(hProcess, &BaseAddress, &RegionSize, dwFreeType);
    v7 = v6;
    if ( v6 >= 0 )
      return 1;
    if ( v6 == -1073741755 && hProcess == (HANDLE)-1LL )
    {
      if ( RtlFlushSecureMemoryCache(BaseAddress, RegionSize) )
      {
        v7 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
        if ( v7 >= 0 )
          return 1;
      }
    }
    v9 = v7;
  }
  BaseSetLastNTError(v9);
  return 0;
}
