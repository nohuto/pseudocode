/*
 * XREFs of RtlpEtcGetDwordFromRegistry
 * Callers:
 *     RtlIsFeatureEnabledForEnterprise
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpEtcIsValidFeatureId
 * Callees:
 *     memset_0
 *     RtlQueryRegistryValuesEx
 */

NTSTATUS __fastcall RtlpEtcGetDwordFromRegistry(PCWSTR Path, wchar_t *a2, void *a3)
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-78h] BYREF

  memset_0(&QueryTable, 0, 0x70uLL);
  QueryTable.Flags = 308;
  QueryTable.Name = a2;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.EntryContext = a3;
  return RtlQueryRegistryValuesEx(0, Path, &QueryTable, 0LL, 0LL);
}
