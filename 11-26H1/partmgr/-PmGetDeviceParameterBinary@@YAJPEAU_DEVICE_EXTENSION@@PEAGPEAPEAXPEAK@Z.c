/*
 * XREFs of ?PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z @ 0x1400214E0
 * Callers:
 *     ?PmInitializeAttributesTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000AAE0 (-PmInitializeAttributesTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmInitializePartitionTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D6B0 (-PmInitializePartitionTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmInitializeSnapshotDataCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E728 (-PmInitializeSnapshotDataCache@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     memset @ 0x140012200 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140024F70 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetDeviceParameterBinary(struct _DEVICE_EXTENSION *a1, WCHAR *a2, void **a3, unsigned int *a4)
{
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned __int32 RegistryValues; // edi
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-88h] BYREF
  PCWSTR Path; // [rsp+D0h] [rbp+18h] BYREF

  Path = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  *a3 = 0LL;
  *a4 = 0;
  v7 = PmOpenDeviceParameter(a1, (void **)&Path);
  v8 = (WCHAR *)Path;
  RegistryValues = v7;
  if ( v7 >= 0 )
  {
    QueryTable[0].Flags = 260;
    QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)PmGetDeviceParameterBinaryCallback;
    QueryTable[0].Name = a2;
    QueryTable[0].EntryContext = a3;
    QueryTable[0].DefaultType = 50331648;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, a4, 0LL);
  }
  if ( v8 )
    ZwClose(v8);
  return RegistryValues;
}
