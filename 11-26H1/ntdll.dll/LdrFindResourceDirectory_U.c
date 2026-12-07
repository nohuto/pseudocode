/*
 * XREFs of LdrFindResourceDirectory_U
 * Callers:
 *     <none>
 * Callees:
 *     LdrpSearchResourceSection_U
 */

NTSTATUS LdrFindResourceDirectory_U(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG Count,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory)
{
  NTSTATUS result; // eax

  LdrpSearchResourceSection_U(DllHandle, (__int64)ResourcePath, Count, 2u, (__int64)ResourceDirectory);
  return result;
}
