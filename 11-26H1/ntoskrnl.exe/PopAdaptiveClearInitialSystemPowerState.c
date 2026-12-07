/*
 * XREFs of PopAdaptiveClearInitialSystemPowerState
 * Callers:
 *     PoInitHiberServices
 * Callees:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdFlushStore
 *     BcdOpenObject
 *     BiDeleteElement
 *     BiOpenStoreWithHash
 */

void __fastcall PopAdaptiveClearInitialSystemPowerState(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE BcdStoreHandle; // [rsp+30h] [rbp+8h] BYREF
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp+10h] BYREF

  BcdStoreHandle = (HANDLE)-1LL;
  BcdObjectHandle = (HANDLE)-1LL;
  if ( byte_140FD71F1 )
  {
    if ( (int)BiOpenStoreWithHash(a1, 2u, a3, (unsigned __int64 *)&BcdStoreHandle) >= 0 )
    {
      if ( BcdOpenObject(BcdStoreHandle, &GUID_CURRENT_BOOT_ENTRY, &BcdObjectHandle) >= 0 )
      {
        BiDeleteElement((unsigned __int64)BcdObjectHandle, 0x2500015Au);
        BcdFlushStore(BcdStoreHandle);
      }
      if ( BcdObjectHandle != (HANDLE)-1LL )
      {
        BcdCloseObject(BcdObjectHandle);
      }
    }
    if ( BcdStoreHandle != (HANDLE)-1LL )
    {
      BcdCloseStore(BcdStoreHandle);
    }
  }
}
