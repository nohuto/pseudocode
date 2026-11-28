/*
 * XREFs of VirtualAlloc @ 0x180054A80
 * Callers:
 *     UnhandledExceptionFilter @ 0x180070590 (UnhandledExceptionFilter.c)
 *     OfferVirtualMemoryInternal @ 0x1800BBB50 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800BBE50 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x1800BC090 (VirtualAllocFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
{
  void *v4; // rbx
  int v5; // eax
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v5 = NtAllocateVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           &RegionSize,
           flAllocationType & 0xFFFFFFC0,
           flProtect);
    if ( v5 < 0 )
      BaseSetLastNTError(v5);
    else
      return BaseAddress;
  }
  return v4;
}
