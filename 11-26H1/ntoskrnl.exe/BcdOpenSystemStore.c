/*
 * XREFs of BcdOpenSystemStore
 * Callers:
 *     SepSecureBootCorrectBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiLogMessage
 *     BiOpenSystemStore
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdOpenSystemStore(PHANDLE BcdStoreHandle)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // r8d
  NTSTATUS v5; // ebx

  v2 = BiAcquireBcdSyncMutant(0);
  if ( v2 >= 0 )
  {
    v5 = BiOpenSystemStore((unsigned __int64 *)BcdStoreHandle, 0);
    BiReleaseBcdSyncMutant(0);
    return v5;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdOpenSystemStore: Failed to acquire BCD sync mutant.Status: %x", (unsigned int)v2);
    return v3;
  }
}
