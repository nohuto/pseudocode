/*
 * XREFs of ?ReadResourcePoolConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadResourcePoolConfiguration(void)
{
  int v0; // eax
  unsigned int v1; // [rsp+30h] [rbp-79h] BYREF
  int v2; // [rsp+34h] [rbp-75h] BYREF
  int v3; // [rsp+38h] [rbp-71h] BYREF
  int v4; // [rsp+3Ch] [rbp-6Dh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-69h] BYREF
  __int64 v6; // [rsp+78h] [rbp-31h]
  int v7; // [rsp+80h] [rbp-29h]
  const wchar_t *v8; // [rsp+88h] [rbp-21h]
  unsigned int *v9; // [rsp+90h] [rbp-19h]
  int v10; // [rsp+98h] [rbp-11h]
  int *v11; // [rsp+A0h] [rbp-9h]
  int v12; // [rsp+A8h] [rbp-1h]
  __int128 v13; // [rsp+B0h] [rbp+7h]
  __int128 v14; // [rsp+C0h] [rbp+17h]
  __int128 v15; // [rsp+D0h] [rbp+27h]
  __int64 v16; // [rsp+E0h] [rbp+37h]

  v2 = 0;
  QueryTable.DefaultLength = 4;
  v12 = 4;
  v4 = 1;
  v3 = 1;
  QueryTable.Flags = 288;
  QueryTable.Name = L"DefaultResourcePoolCarveoutSupport";
  QueryTable.DefaultType = 67108868;
  QueryTable.EntryContext = &v3;
  QueryTable.DefaultData = &v4;
  v8 = L"PartitionTransferOverrideMode";
  v9 = &v1;
  v11 = &v2;
  v7 = 288;
  v10 = 67108868;
  v1 = 0;
  QueryTable.QueryRoutine = 0LL;
  v6 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v0 = v1;
  if ( v1 >= 3 )
  {
    v0 = v2;
  }
  dword_14008C6E8 = v0;
  byte_14008C6E4 = v3 != 0;
}
