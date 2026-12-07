/*
 * XREFs of BcdFlushStore
 * Callers:
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopBcdClearPendingResume
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 *     ZwFlushKey
 */

NTSTATUS BcdFlushStore(HANDLE BcdStoreHandle)
{
  char v2; // di
  NTSTATUS v3; // eax
  NTSTATUS v4; // r8d
  NTSTATUS v6; // ebx

  v2 = (unsigned __int8)BcdStoreHandle & 1;
  v3 = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( v3 >= 0 )
  {
    v6 = ZwFlushKey((HANDLE)((unsigned __int64)BcdStoreHandle & 0xFFFFFFFFFFFFFFFDuLL));
    BiReleaseBcdSyncMutant(v2);
    return v6;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdFlushStore: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v3);
    return v4;
  }
}
