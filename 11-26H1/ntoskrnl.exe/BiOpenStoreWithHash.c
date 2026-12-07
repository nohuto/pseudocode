/*
 * XREFs of BiOpenStoreWithHash
 * Callers:
 *     BcdOpenStore
 *     PoInitHiberServices
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopAllocateHiberContext
 *     PopBcdOpen
 *     PopFreeHiberContext
 *     PopValidateWinresume
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiLogMessage
 *     BiOpenSystemStore
 *     BiReleaseBcdSyncMutant
 */

__int64 __fastcall BiOpenStoreWithHash(__int64 a1, unsigned int a2, __int64 a3, unsigned __int64 *a4)
{
  char v5; // di
  NTSTATUS v7; // eax
  unsigned int v8; // r10d
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  int v13; // eax

  v5 = a2 & 1;
  v7 = BiAcquireBcdSyncMutant(a2 & 1);
  if ( v7 >= 0 )
  {
    BiLogMessage(2LL, (__int64)L"Opening store. Flags: 0x%x", a2);
    if ( v5 )
    {
      v11 = -1073741811;
    }
    else
    {
      if ( ((unsigned __int8)a2 & (unsigned __int8)v10) != 0 )
      {
        BiLogMessage(v10, (__int64)L"Store will be synchronized with firmware.", 0LL);
      }
      else
      {
        v12 = v10;
      }
      v13 = BiOpenSystemStore(a4, v12);
      v11 = v13;
      if ( v13 < 0 )
      {
        BiLogMessage(4LL, (__int64)L"Failed to open system store. Status: %x", (unsigned int)v13);
      }
    }
    BiReleaseBcdSyncMutant(v5);
    return v11;
  }
  else
  {
    BiLogMessage(
      4LL,
      (__int64)L"BcdOpenStore: Failed to acquire BCD sync Mutant. Store: %ws Flags: 0x%x Status: %x",
      (__int64)L"NULL",
      a2,
      v7);
    return v8;
  }
}
