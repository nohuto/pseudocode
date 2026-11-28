/*
 * XREFs of ?PmIoctlPerformance@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027D64
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     memset @ 0x140012200 (memset.c)
 *     ?PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z @ 0x14001D210 (-PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z.c)
 *     ?PmWmiCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_DISK_PERFORMANCE@@PEAGK@Z @ 0x140027E80 (-PmWmiCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@PEAU_DISK_PERFORMANCE@@PEAGK@Z.c)
 */

__int64 __fastcall PmIoctlPerformance(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  int RegistryValues; // ebx
  __int64 v4; // rbp
  struct _DISK_PERFORMANCE *v5; // r14
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-88h] BYREF
  int v8; // [rsp+C0h] [rbp+8h] BYREF

  v8 = 0;
  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) >= 0x58u )
  {
    v4 = *((_QWORD *)a1 + 8);
    RegistryValues = 0;
    v5 = (struct _DISK_PERFORMANCE *)*((_QWORD *)a2 + 3);
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 720) + 56LL) )
      goto LABEL_7;
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].Name = (PWSTR)L"EnableCounterForIoctl";
    QueryTable[0].Flags = 288;
    QueryTable[0].EntryContext = &v8;
    QueryTable[0].DefaultType = 0x4000000;
    RegistryValues = RtlQueryRegistryValuesEx(1u, Path, QueryTable, 0LL, 0LL);
    if ( RegistryValues >= 0 )
    {
      if ( v8 != 1 )
        return (unsigned int)-1073741808;
      RegistryValues = PmWmiCounterEnable((struct _KMUTANT **)(v4 + 720));
      if ( RegistryValues >= 0 )
      {
LABEL_7:
        PmWmiCounterQuery(*(struct _PERF_COUNTER_CONTEXT **)(v4 + 720), v5, L"Partmgr ", *(_DWORD *)(v4 + 168));
        *((_QWORD *)a2 + 7) = 88LL;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)RegistryValues;
}
