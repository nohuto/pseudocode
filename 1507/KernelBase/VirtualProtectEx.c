/*
 * XREFs of VirtualProtectEx @ 0x180057AE0
 * Callers:
 *     VirtualProtect @ 0x180057AB0 (VirtualProtect.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualProtectEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flNewProtect,
        PDWORD lpflOldProtect)
{
  ULONG *OldAccessProtection; // rbp
  NTSTATUS v8; // eax
  int v9; // ebx
  PVOID MemoryCache; // [rsp+58h] [rbp+10h] BYREF
  SIZE_T MemoryLength; // [rsp+60h] [rbp+18h] BYREF

  MemoryLength = dwSize;
  MemoryCache = lpAddress;
  OldAccessProtection = lpflOldProtect;
  v8 = NtProtectVirtualMemory(hProcess, &MemoryCache, &MemoryLength, flNewProtect, lpflOldProtect);
  v9 = v8;
  if ( v8 >= 0 )
    return 1;
  if ( v8 == -1073741755 && hProcess == (HANDLE)-1LL )
  {
    if ( RtlFlushSecureMemoryCache(MemoryCache, MemoryLength) )
    {
      v9 = NtProtectVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &MemoryCache,
             &MemoryLength,
             flNewProtect,
             OldAccessProtection);
      if ( v9 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v9);
  return 0;
}
