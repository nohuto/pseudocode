/*
 * XREFs of ?OutputDuplIsAllowedByMdmPolicy@@YA_NXZ
 * Callers:
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     <none>
 */

bool OutputDuplIsAllowedByMdmPolicy(void)
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v2; // [rsp+68h] [rbp+1Fh]
  int v3; // [rsp+70h] [rbp+27h]
  __int64 v4; // [rsp+78h] [rbp+2Fh]
  __int128 v5; // [rsp+80h] [rbp+37h]
  __int128 v6; // [rsp+90h] [rbp+47h]
  int v7; // [rsp+B0h] [rbp+67h] BYREF
  int v8; // [rsp+B8h] [rbp+6Fh] BYREF

  QueryTable.QueryRoutine = 0LL;
  v8 = 1;
  v7 = 1;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.Name = L"AllowScreenCapture";
  QueryTable.DefaultLength = 4;
  QueryTable.EntryContext = &v7;
  v2 = 0LL;
  QueryTable.DefaultData = &v8;
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  RtlQueryRegistryValuesEx(
    0,
    L"\\Registry\\Machine\\Software\\Microsoft\\PolicyManager\\current\\Experience",
    &QueryTable,
    0LL,
    0LL);
  return v7 != 0;
}
