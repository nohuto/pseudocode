/*
 * XREFs of RtlpWow64OpenThreadProcess
 * Callers:
 *     RtlpWow64ChangeThreadStateSuspend
 *     RtlWow64SuspendThread
 * Callees:
 *     NtClose
 *     NtOpenProcess
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 */

int __fastcall RtlpWow64OpenThreadProcess(HANDLE SourceHandle, __int64 a2, __int64 a3, HANDLE *a4, _CLIENT_ID *a5)
{
  int result; // eax
  NTSTATUS v7; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-31h] BYREF
  __int128 ThreadInformation; // [rsp+70h] [rbp-1h] BYREF
  _CLIENT_ID ClientId[4]; // [rsp+80h] [rbp+Fh] BYREF
  HANDLE TargetHandle; // [rsp+E0h] [rbp+6Fh] BYREF

  memset(ClientId, 0, 28);
  TargetHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ThreadInformation = 0LL;
  result = ZwDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0x800u,
             0,
             0);
  if ( result >= 0 )
  {
    v7 = ZwQueryInformationThread(TargetHandle, ThreadBasicInformation, &ThreadInformation, 0x30u, 0LL);
    NtClose(TargetHandle);
    if ( v7 >= 0 )
    {
      if ( a5 )
      {
        *a5 = ClientId[0];
      }
      if ( a4 )
      {
        if ( ClientId[0].UniqueProcess == NtCurrentTeb()->ClientId.UniqueProcess )
        {
          *a4 = (HANDLE)-1LL;
        }
        else
        {
          ObjectAttributes.Length = 48;
          memset(&ObjectAttributes.RootDirectory, 0, 20);
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          return NtOpenProcess(a4, 0x452u, &ObjectAttributes, ClientId);
        }
      }
    }
    return v7;
  }
  return result;
}
