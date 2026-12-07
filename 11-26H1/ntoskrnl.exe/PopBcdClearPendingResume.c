/*
 * XREFs of PopBcdClearPendingResume
 * Callers:
 *     PoInitHiberServices
 *     PopFreeHiberContext
 * Callees:
 *     BcdCloseObject
 *     BcdFlushStore
 *     BcdOpenObject
 *     BiDeleteElement
 */

NTSTATUS __fastcall PopBcdClearPendingResume(HANDLE BcdStoreHandle)
{
  NTSTATUS result; // eax
  int v3; // ebx
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp+10h] BYREF

  BcdObjectHandle = 0LL;
  result = BcdOpenObject(BcdStoreHandle, &GUID_WINDOWS_BOOTMGR, &BcdObjectHandle);
  if ( result >= 0 )
  {
    v3 = BiDeleteElement((unsigned __int64)BcdObjectHandle, 0x26000005u);
    if ( v3 >= 0 )
    {
      v3 = BiDeleteElement((unsigned __int64)BcdObjectHandle, 0x26000025u);
      if ( v3 >= 0 )
      {
        BcdFlushStore(BcdStoreHandle);
      }
    }
    BcdCloseObject(BcdObjectHandle);
    return v3;
  }
  return result;
}
