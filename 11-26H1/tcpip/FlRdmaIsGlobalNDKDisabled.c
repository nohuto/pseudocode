/*
 * XREFs of FlRdmaIsGlobalNDKDisabled @ 0x140262100
 * Callers:
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1401B3FA0 (FlRdmaNsiSetAllGlobalParameters.c)
 *     FlRdmaNsiGetAllGlobalParameters @ 0x140262200 (FlRdmaNsiGetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

bool FlRdmaIsGlobalNDKDisabled()
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v2; // [rsp+68h] [rbp+1Fh]
  __int128 v3; // [rsp+70h] [rbp+27h]
  __int128 v4; // [rsp+80h] [rbp+37h]
  __int128 v5; // [rsp+90h] [rbp+47h]
  int v6; // [rsp+B0h] [rbp+67h] BYREF

  v6 = 0;
  QueryTable.Flags = 20;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)FlRdmaReadRegDword;
  QueryTable.DefaultType = 4;
  QueryTable.DefaultData = 0LL;
  QueryTable.Name = (PWSTR)L"NetworkDirectDisable";
  QueryTable.DefaultLength = 0;
  QueryTable.EntryContext = &v6;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  return RtlQueryRegistryValuesEx(1u, L"NDIS\\Parameters", &QueryTable, 0LL, 0LL) >= 0 && v6 != 0;
}
