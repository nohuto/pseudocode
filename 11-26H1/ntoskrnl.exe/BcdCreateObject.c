/*
 * XREFs of BcdCreateObject
 * Callers:
 *     PopBcdRegenerateResumeObject
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCreateObject
 *     BiIsLinkedToFirmwareVariable
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModified
 */

NTSTATUS BcdCreateObject(
        HANDLE BcdStoreHandle,
        PCGUID Identifier,
        PBCD_OBJECT_DESCRIPTION Description,
        PHANDLE BcdObjectHandle)
{
  char v5; // bl
  NTSTATUS v9; // eax
  NTSTATUS v10; // r8d
  int Object; // edi
  void *v13; // r8

  v5 = (unsigned __int8)BcdStoreHandle & 1;
  v9 = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( v9 >= 0 )
  {
    Object = BiCreateObject(
               (unsigned __int64)BcdStoreHandle,
               (__int64)Identifier,
               (unsigned int *)Description,
               0LL,
               BcdObjectHandle);
    if ( Object >= 0 )
    {
      if ( BiIsLinkedToFirmwareVariable((unsigned __int64)*BcdObjectHandle, 0LL) )
      {
        BiSetFirmwareModified((unsigned __int64)BcdStoreHandle, 1, v13);
      }
    }
    BiReleaseBcdSyncMutant(v5);
    return Object;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdCreateObject: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v9);
    return v10;
  }
}
