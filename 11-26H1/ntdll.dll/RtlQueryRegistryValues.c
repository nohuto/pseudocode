/*
 * XREFs of RtlQueryRegistryValues
 * Callers:
 *     <none>
 * Callees:
 *     RtlpQueryRegistryValues
 */

NTSTATUS RtlQueryRegistryValues(
        ULONG RelativeTo,
        PCWSTR Path,
        PRTL_QUERY_REGISTRY_TABLE QueryTable,
        PVOID Context,
        PVOID Environment)
{
  return RtlpQueryRegistryValues(RelativeTo, Path, (__int64)QueryTable, (__int64)Context, Environment, 0);
}
