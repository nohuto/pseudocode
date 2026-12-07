/*
 * XREFs of BcdForciblyUnloadStore
 * Callers:
 *     BiCleanupLoadedStores
 *     PopAllocateHiberContext
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiExportStoreAlterationsToFirmware
 *     BiIsSystemStore
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 *     BiUnloadHiveByHandle
 */

NTSTATUS BcdForciblyUnloadStore(HANDLE BcdStoreHandle)
{
  char v2; // si
  NTSTATUS v3; // eax
  NTSTATUS v4; // r8d
  NTSTATUS v6; // ebx
  __int64 v7; // r8
  NTSTATUS v8; // eax

  v2 = (unsigned __int8)BcdStoreHandle & 1;
  v3 = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( v3 >= 0 )
  {
    v6 = 0;
    if ( BiIsSystemStore((unsigned __int64)BcdStoreHandle) && ((unsigned __int8)BcdStoreHandle & 2) == 0 )
    {
      BiLogMessage(2LL, (__int64)L"Exporting forcible unload to firmware", v7);
      v6 = BiExportStoreAlterationsToFirmware(BcdStoreHandle);
    }
    v8 = BiUnloadHiveByHandle(BcdStoreHandle, 1);
    if ( v6 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to export unload alterations to firmware. Status: %x", (unsigned int)v6);
    }
    else
    {
      v6 = v8;
    }
    BiReleaseBcdSyncMutant(v2);
    return v6;
  }
  else
  {
    BiLogMessage(
      4LL,
      (__int64)L"BcdForciblyUnloadStore: Failed to acquire BCD sync mutant. Status: %x",
      (unsigned int)v3);
    return v4;
  }
}
