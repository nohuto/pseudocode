/*
 * XREFs of RtlGetExePath
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetCachedPath
 *     RtlpNeedCurrentDirectoryForExePath
 */

NTSTATUS RtlGetExePath(PCWSTR DosPathName, PCWSTR *Path)
{
  bool v3; // al
  __int64 CachedPath; // rax

  v3 = RtlpNeedCurrentDirectoryForExePath(DosPathName);
  CachedPath = RtlpGetCachedPath(
                 (__int64 *)&RtlpExeSearchPath,
                 (__int64 (__fastcall *)(__int64, __int64))RtlpComputeExePath,
                 !v3,
                 0LL);
  if ( CachedPath )
  {
    *Path = (PCWSTR)(CachedPath + 128);
    return 0;
  }
  else
  {
    *Path = 0LL;
    return STATUS_NO_MEMORY;
  }
}
