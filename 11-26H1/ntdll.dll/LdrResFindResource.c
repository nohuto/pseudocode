/*
 * XREFs of LdrResFindResource
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrResSearchResource
 */

NTSTATUS LdrResFindResource(
        PVOID DllHandle,
        PCWSTR Type,
        PCWSTR Name,
        PCWSTR Language,
        PVOID *ResourceBuffer,
        PSIZE_T ResourceLength,
        PVOID CultureName,
        PULONG CultureNameLength,
        ULONG Flags)
{
  unsigned __int64 ResourcePath[3]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Flags & 0xC02) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ResourcePath[0] = (unsigned __int64)Type;
  ResourcePath[1] = (unsigned __int64)Name;
  ResourcePath[2] = (unsigned __int64)Language;
  return LdrResSearchResource(
           DllHandle,
           ResourcePath,
           3u,
           Flags,
           ResourceBuffer,
           ResourceLength,
           (PWSTR)CultureName,
           CultureNameLength);
}
