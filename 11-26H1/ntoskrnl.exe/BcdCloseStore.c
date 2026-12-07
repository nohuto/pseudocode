/*
 * XREFs of BcdCloseStore
 * Callers:
 *     BiLoadSystemStore
 *     PoInitHiberServices
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAllocateHiberContext
 *     PopBcdClose
 *     PopFreeHiberContext
 *     PopValidateWinresume
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseStore
 *     BiIsSystemStore
 *     BiIsWinPEBoot
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdCloseStore(HANDLE BcdStoreHandle)
{
  char v2; // bp
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  NTSTATUS v5; // ebx
  NTSTATUS v7; // r8d

  v2 = (unsigned __int8)BcdStoreHandle & 1;
  v3 = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( v3 >= 0 )
  {
    if ( BiIsSystemStore((unsigned __int64)BcdStoreHandle) )
    {
      v4 = ((unsigned __int8)BcdStoreHandle & 2) == 0LL ? 4 : 0;
      if ( BiIsWinPEBoot() )
      {
        v4 = ((unsigned __int8)BcdStoreHandle & 2) != 0LL ? 2 : 6;
        BiLogMessage(2LL, (__int64)L"Closing store. Flags: 0x%x", v4);
        goto LABEL_5;
      }
    }
    else
    {
      v4 = 2;
    }
    BiLogMessage(2LL, (__int64)L"Closing store. Flags: 0x%x", v4);
LABEL_5:
    v5 = BiCloseStore((__int64)BcdStoreHandle, v4);
    BiReleaseBcdSyncMutant(v2);
    return v5;
  }
  BiLogMessage(4LL, (__int64)L"BcdCloseStore: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v3);
  return v7;
}
