/*
 * XREFs of ExpInitializeCallbacks
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExCreateCallback
 *     memset_0
 *     NtClose
 *     NtCreateDirectoryObject
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

char ExpInitializeCallbacks()
{
  unsigned int v0; // edi
  PCALLBACK_OBJECT *v1; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-89h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-79h] BYREF
  _DWORD v5[3]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v6; // [rsp+6Ch] [rbp-3Dh]
  int v7; // [rsp+7Ch] [rbp-2Dh]
  int v8; // [rsp+84h] [rbp-25h]
  __int64 (__fastcall *v9)(); // [rsp+A8h] [rbp-1h]
  HANDLE DirectoryHandle; // [rsp+110h] [rbp+67h] BYREF

  DirectoryHandle = 0LL;
  ExpCallbackListLock = 0LL;
  qword_140EFF898 = (__int64)&ExpCallbackListHead;
  ExpCallbackListHead = (__int64)&ExpCallbackListHead;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Callback");
  memset_0(v5, 0, 0x78uLL);
  LOWORD(v5[0]) = 120;
  v5[2] = 256;
  v9 = ExpDeleteCallback;
  v8 = 512;
  v7 = 2031617;
  v6 = ExpCallbackMapping;
  BYTE2(v5[0]) = 4;
  if ( (int)ObCreateObjectType(&DestinationString, v5, 0LL, &ExCallbackObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Callback");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultSd;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  if ( NtCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes) < 0 )
  {
    return 0;
  }
  NtClose(DirectoryHandle);
  LOWORD(ExpCallbackEvent.Header.Lock) = 0;
  ExpCallbackEvent.Header.WaitListHead.Blink = &ExpCallbackEvent.Header.WaitListHead;
  ExpCallbackEvent.Header.WaitListHead.Flink = &ExpCallbackEvent.Header.WaitListHead;
  v0 = 0;
  ExpCallbackEvent.Header.Size = 6;
  ExpCallbackEvent.Header.SignalState = 0;
  while ( ExpInitializeCallback[2 * v0] )
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)ExpInitializeCallback[2 * v0 + 1]);
    v1 = (PCALLBACK_OBJECT *)ExpInitializeCallback[2 * v0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ExCreateCallback(v1, &ObjectAttributes, 1u, 1u) < 0 )
    {
      return 0;
    }
    ++v0;
  }
  return 1;
}
