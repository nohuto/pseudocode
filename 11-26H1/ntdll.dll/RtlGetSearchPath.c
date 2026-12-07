/*
 * XREFs of RtlGetSearchPath
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetCachedPath
 */

NTSTATUS RtlGetSearchPath(PCWSTR *Path)
{
  __int64 CachedPath; // rax

  CachedPath = RtlpGetCachedPath(
                 (__int64 *)&RtlpSearchPath,
                 (__int64 (__fastcall *)(__int64, __int64))RtlpComputeSearchPath,
                 0LL,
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
