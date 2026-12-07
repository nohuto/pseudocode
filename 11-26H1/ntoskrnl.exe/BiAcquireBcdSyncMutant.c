/*
 * XREFs of BiAcquireBcdSyncMutant
 * Callers:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdCreateObject
 *     BcdDeleteObject
 *     BcdEnumerateObjects
 *     BcdFlushStore
 *     BcdForciblyUnloadStore
 *     BcdGetElementDataWithFlags
 *     BcdMarkAsSystemStore
 *     BcdOpenObject
 *     BcdOpenSystemStore
 *     BcdQueryObject
 *     BcdSetElementDataWithFlags
 *     BiBindEfiBootManager
 *     BiDeleteElement
 *     BiOpenStoreWithHash
 *     PopBcdSetPendingResume
 * Callees:
 *     ZwClose
 *     ZwOpenMutant
 *     ZwWaitForSingleObject
 */

NTSTATUS __fastcall BiAcquireBcdSyncMutant(char a1)
{
  HANDLE v1; // rcx
  NTSTATUS result; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  HANDLE MutantHandle; // [rsp+68h] [rbp+18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+20h] BYREF

  Timeout.QuadPart = 0LL;
  if ( a1 )
  {
    return 0;
  }
  v1 = BcdMutantHandle;
  MutantHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( !BcdMutantHandle )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"8:";
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenMutant(&MutantHandle, 0x100000u, &ObjectAttributes);
    if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)&BcdMutantHandle, -1LL, 0LL);
    }
    else
    {
      if ( result < 0 )
      {
        return result;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BcdMutantHandle, (signed __int64)MutantHandle, 0LL) )
      {
        ZwClose(MutantHandle);
      }
    }
    v1 = BcdMutantHandle;
  }
  if ( v1 == (HANDLE)-1LL )
  {
    return 0;
  }
  Timeout.QuadPart = -600000000LL;
  result = ZwWaitForSingleObject(v1, 0, &Timeout);
  if ( result == STATUS_TIMEOUT )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return result;
}
