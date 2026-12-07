/*
 * XREFs of BcdDeleteObject
 * Callers:
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     PopBcdRegenerateResumeObject
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 */

NTSTATUS BcdDeleteObject(HANDLE BcdObjectHandle)
{
  char v2; // di
  NTSTATUS v3; // eax
  NTSTATUS v4; // r8d
  NTSTATUS v6; // ebx

  v2 = (unsigned __int8)BcdObjectHandle & 1;
  v3 = BiAcquireBcdSyncMutant((unsigned __int8)BcdObjectHandle & 1);
  if ( v3 >= 0 )
  {
    if ( BiIsLinkedToFirmwareVariable((unsigned __int64)BcdObjectHandle, 0LL) )
    {
      BiSetFirmwareModifiedFromObject(BcdObjectHandle);
    }
    v6 = BiDeleteKey((__int64)BcdObjectHandle);
    BiReleaseBcdSyncMutant(v2);
    return v6;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdDeleteObject: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v3);
    return v4;
  }
}
