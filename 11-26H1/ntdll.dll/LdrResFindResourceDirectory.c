/*
 * XREFs of LdrResFindResourceDirectory
 * Callers:
 *     <none>
 * Callees:
 *     LdrResSearchResource
 */

NTSTATUS LdrResFindResourceDirectory(
        PVOID DllHandle,
        PCWSTR Type,
        PCWSTR Name,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PVOID CultureName,
        PULONG CultureNameLength,
        ULONG Flags)
{
  ULONG v8; // r8d
  unsigned __int64 ResourcePath[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (Flags & 0xC00) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = 0;
  if ( Type )
  {
    ResourcePath[0] = (unsigned __int64)Type;
    v8 = 1;
  }
  if ( Name )
  {
    ResourcePath[1] = (unsigned __int64)Name;
    v8 = 2;
  }
  return LdrResSearchResource(
           DllHandle,
           ResourcePath,
           v8,
           Flags | 2,
           (PVOID *)ResourceDirectory,
           0LL,
           (PWSTR)CultureName,
           CultureNameLength);
}
