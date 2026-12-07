/*
 * XREFs of CmpBuildMachineHiveCache
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpHiveCacheCreateHiveEntry
 *     CmpInitializeThreadInfo
 *     CmpMachineHiveCacheInitializeEntry
 *     CmpMachineHiveCachePopulateEntry
 *     IoCreateDriver
 *     SetFailureLocation
 */

void CmpBuildMachineHiveCache()
{
  int Driver; // eax
  unsigned int i; // esi
  int v2; // r8d
  __int64 v3; // rbx
  _BYTE *v4; // r14
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  int HiveEntry; // eax
  int v8; // ebx
  __int64 j; // rbx
  int v10; // eax
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h]

  Driver = IoCreateDriver(CmHiveCacheDriverName, CmHiveCacheDriverSetup);
  if ( Driver < 0 )
  {
    KeBugCheckEx(0x51u, 0x30uLL, Driver, 0LL, 0LL);
  }
  for ( i = 0; i < 7; ++i )
  {
    if ( !i || (v2 = 0, i == 3) )
    {
      v2 = 1;
    }
    v3 = 832LL * i;
    CmpMachineHiveCacheInitializeEntry(&CmpMachineHiveCacheList[v3], i, v2);
    v11 = 0LL;
    v12 = 0LL;
    CmpInitializeThreadInfo((_KAFFINITY_EX *)&v11);
    v4 = &CmpMachineHiveCacheList[v3];
    HiveEntry = CmpHiveCacheCreateHiveEntry(
                  (__int64)&CmpMachineHiveCacheList[v3],
                  (__int64)&CmpMachineHiveCacheList[v3 + 392],
                  v5,
                  v6);
    v8 = HiveEntry;
    if ( HiveEntry < 0 )
    {
      SetFailureLocation((__int64)(v4 + 392), 0, 50, HiveEntry, 48);
    }
    CmCleanupThreadInfo((_KAFFINITY_EX **)&v11);
    if ( v8 < 0 )
    {
      KeBugCheckEx(0x51u, 0x29uLL, i, 0LL, 0LL);
    }
  }
  for ( j = 0LL; j != 7; ++j )
  {
    v10 = CmpMachineHiveCachePopulateEntry(
            (__int64)&CmpMachineHiveCacheList[832 * j],
            (__int64)&CmpMachineHiveList[23 * j]);
    if ( v10 < 0 )
    {
      SetFailureLocation((__int64)&CmpMachineHiveCacheList[832 * j + 392], 0, 53, v10, 16);
    }
  }
}
