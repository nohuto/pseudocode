/*
 * XREFs of VirtualQuery @ 0x180057EE0
 * Callers:
 *     BasepFillUEFInfo @ 0x180057DFC (BasepFillUEFInfo.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
{
  int v3; // eax
  SIZE_T v4; // rbx
  ULONG_PTR ResultLength; // [rsp+58h] [rbp+20h] BYREF

  v3 = NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID)lpAddress,
         MemoryBasicInformation,
         lpBuffer,
         dwLength,
         &ResultLength);
  v4 = 0LL;
  if ( v3 >= 0 )
    return ResultLength;
  BaseSetLastNTError(v3);
  return v4;
}
