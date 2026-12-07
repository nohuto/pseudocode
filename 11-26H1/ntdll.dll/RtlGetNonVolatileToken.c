/*
 * XREFs of RtlGetNonVolatileToken
 * Callers:
 *     <none>
 * Callees:
 *     ZwQueryVirtualMemory
 */

DWORD RtlGetNonVolatileToken(PVOID NvBuffer, SIZE_T Size, PVOID *NvToken)
{
  DWORD result; // eax
  __int64 v5; // rcx
  _DWORD MemoryInformation[14]; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR ReturnLength; // [rsp+88h] [rbp+20h] BYREF

  ReturnLength = 0LL;
  memset(MemoryInformation, 0, 48);
  result = ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             NvBuffer,
             MemoryRegionInformationEx,
             MemoryInformation,
             0x30uLL,
             &ReturnLength);
  if ( (result & 0x80000000) == 0 )
  {
    v5 = 1LL;
    if ( (MemoryInformation[3] & 0x20) != 0 )
    {
      if ( RtlpIsFlushRequired )
      {
        v5 = 3LL;
      }
      result = 0;
      *NvToken = (PVOID)v5;
    }
    else
    {
      return -1073741811;
    }
  }
  return result;
}
