/*
 * XREFs of ?IsMultiScreenClonedByDefault@@YA_NXZ
 * Callers:
 *     ?GetMultiScreenDefaultShellTopology@@YAJPEAW4MultiScreenDefaultShellTopology@@@Z
 * Callees:
 *     __security_check_cookie
 */

bool IsMultiScreenClonedByDefault(void)
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v4; // [rsp+78h] [rbp-88h]
  int v5; // [rsp+80h] [rbp-80h]
  __int64 v6; // [rsp+88h] [rbp-78h]
  __int128 v7; // [rsp+90h] [rbp-70h]
  __int128 v8; // [rsp+A0h] [rbp-60h]
  WCHAR Path[80]; // [rsp+B0h] [rbp-50h] BYREF

  QueryTable.Name = L"ClonedByDefault";
  wcscpy(Path, L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\MultiSceen");
  v7 = 0LL;
  QueryTable.EntryContext = &v2;
  v8 = 0LL;
  v0 = 0;
  v2 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  if ( RtlQueryRegistryValuesEx(0, Path, &QueryTable, 0LL, 0LL) >= 0 )
  {
    return v2 != 0;
  }
  return v0;
}
