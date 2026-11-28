/*
 * XREFs of UnmapViewOfFileEx @ 0x180055740
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     GetFileVersionInfoByHandle @ 0x1800554D0 (GetFileVersionInfoByHandle.c)
 *     UnmapViewOfFile @ 0x180055730 (UnmapViewOfFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __cdecl UnmapViewOfFileEx(PVOID BaseAddress, ULONG UnmapFlags)
{
  NTSTATUS v4; // eax
  int v5; // ebx

  v4 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
  v5 = v4;
  if ( v4 >= 0 )
    return 1;
  if ( v4 == -1073741755 )
  {
    if ( RtlFlushSecureMemoryCache(BaseAddress, 0LL) )
    {
      v5 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
      if ( v5 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v5);
  return 0;
}
