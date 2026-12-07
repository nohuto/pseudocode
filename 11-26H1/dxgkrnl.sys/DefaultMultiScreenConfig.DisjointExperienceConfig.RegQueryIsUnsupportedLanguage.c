/*
 * XREFs of ?RegQueryIsUnsupportedLanguage@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callers:
 *     ?ValidateDynamicRequirements@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DefaultMultiScreenConfig::DisjointExperienceConfig::RegQueryIsUnsupportedLanguage(
        DefaultMultiScreenConfig::DisjointExperienceConfig *this,
        bool *a2)
{
  NTSTATUS v3; // edx
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+78h] [rbp-88h]
  int v8; // [rsp+80h] [rbp-80h]
  __int64 v9; // [rsp+88h] [rbp-78h]
  __int128 v10; // [rsp+90h] [rbp-70h]
  __int128 v11; // [rsp+A0h] [rbp-60h]
  WCHAR Path[56]; // [rsp+B0h] [rbp-50h] BYREF

  wcscpy(Path, L"\\Registry\\Machine\\Software\\Microsoft\\Shell\\Docing");
  QueryTable.Name = L"UnsupportedLanguage";
  *(_BYTE *)this = 0;
  v10 = 0LL;
  v5 = 0;
  v11 = 0LL;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 292;
  QueryTable.EntryContext = &v5;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v3 = RtlQueryRegistryValuesEx(0, Path, &QueryTable, 0LL, 0LL);
  if ( v3 < 0 )
  {
    if ( v3 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return 0;
    }
  }
  else
  {
    *(_BYTE *)this = v5 != 0;
  }
  return (unsigned int)v3;
}
