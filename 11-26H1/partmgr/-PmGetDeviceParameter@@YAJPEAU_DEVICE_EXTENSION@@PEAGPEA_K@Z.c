/*
 * XREFs of ?PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEA_K@Z @ 0x1400213FC
 * Callers:
 *     ?PmGetPersistedAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEA_K@Z @ 0x14001DA1C (-PmGetPersistedAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEA_K@Z.c)
 * Callees:
 *     memset @ 0x140012200 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140024F70 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetDeviceParameter(struct _DEVICE_EXTENSION *a1, unsigned __int16 *a2, unsigned __int64 *a3)
{
  int v4; // eax
  WCHAR *v5; // rbx
  unsigned __int32 RegistryValues; // edi
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF
  PCWSTR Path; // [rsp+B8h] [rbp+10h] BYREF

  Path = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v4 = PmOpenDeviceParameter(a1, (void **)&Path);
  v5 = (WCHAR *)Path;
  RegistryValues = v4;
  if ( v4 >= 0 )
  {
    *a3 = -8LL;
    QueryTable[0].Name = ATTRIBUTES;
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Flags = 292;
    QueryTable[0].EntryContext = a3;
    QueryTable[0].DefaultType = 184549376;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, v5, QueryTable, 0LL, 0LL);
  }
  if ( v5 )
    ZwClose(v5);
  return RegistryValues;
}
