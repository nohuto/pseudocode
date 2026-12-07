/*
 * XREFs of IoGetDeviceDirectory
 * Callers:
 *     DifIoGetDeviceDirectoryWrapper
 * Callees:
 *     __security_check_cookie
 *     _PnpSetObjectProperty
 *     ExFreePoolWithTag
 *     ExUuidCreate
 *     PiBuildAndOpenDeviceDirectoryPath
 *     PiGetStateRootPath
 *     PnpConcatenateUnicodeStrings
 *     PnpGetObjectProperty
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlStringFromGUIDEx
 *     ZwClose
 */

NTSTATUS IoGetDeviceDirectory(
        PDEVICE_OBJECT PhysicalDeviceObject,
        DEVICE_DIRECTORY_TYPE DirectoryType,
        ULONG Flags,
        PVOID Reserved,
        PHANDLE DeviceDirectoryHandle)
{
  void *v7; // r14
  WCHAR *v8; // rsi
  char *DeviceNode; // r15
  int StateRootPath; // ebx
  int ObjectProperty; // eax
  __int64 v14; // r12
  unsigned __int64 v15; // rcx
  unsigned int j; // edx
  __int64 v17; // rax
  int v18; // eax
  wchar_t *Buffer; // rdi
  unsigned int i; // ecx
  __int64 v21; // rax
  int v22; // eax
  __int64 v24; // [rsp+60h] [rbp-61h] BYREF
  __int64 v25; // [rsp+68h] [rbp-59h] BYREF
  PCWSTR SourceString; // [rsp+70h] [rbp-51h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-39h] BYREF
  UNICODE_STRING GuidString; // [rsp+98h] [rbp-29h] BYREF
  UNICODE_STRING v30; // [rsp+A8h] [rbp-19h] BYREF
  UUID Uuid; // [rsp+B8h] [rbp-9h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  SourceString = 0LL;
  DestinationString = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  GuidString = 0LL;
  Uuid = 0LL;
  UnicodeString = 0LL;
  v30 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&GuidString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  RtlInitUnicodeString(&v30, 0LL);
  if ( !PhysicalDeviceObject
    || Flags
    || Reserved
    || !DeviceDirectoryHandle
    || (DeviceNode = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode) == 0LL
    || !*((_WORD *)DeviceNode + 20)
    || !*((_QWORD *)DeviceNode + 6)
    || DirectoryType )
  {
LABEL_41:
    StateRootPath = -1073741811;
    goto LABEL_42;
  }
  StateRootPath = PiGetStateRootPath(
                    L"DriverState",
                    L"\\SystemRoot\\System32\\DriverState",
                    LocationTypeFileSystem,
                    &DestinationString);
  if ( StateRootPath < 0 )
  {
    goto LABEL_42;
  }
  ObjectProperty = PnpGetObjectProperty(
                     'oipP',
                     78,
                     *((_QWORD *)DeviceNode + 6),
                     1u,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_StateDirectoryId,
                     (int *)&v24,
                     (PVOID *)&SourceString,
                     (_DWORD *)&v24 + 1,
                     0);
  v8 = (WCHAR *)SourceString;
  v14 = -1LL;
  StateRootPath = ObjectProperty;
  if ( ObjectProperty < 0 )
  {
    if ( ObjectProperty != -1073741275 )
    {
      v8 = (WCHAR *)SourceString;
      goto LABEL_42;
    }
LABEL_23:
    StateRootPath = PnpConcatenateUnicodeStrings(&UnicodeString, (PCUNICODE_STRING)(DeviceNode + 40));
    if ( StateRootPath < 0 )
    {
      goto LABEL_42;
    }
    Buffer = UnicodeString.Buffer;
    for ( i = 0; i < UnicodeString.Length >> 1; ++i )
    {
      v21 = Buffer[i];
      if ( (unsigned int)v21 > 0x7F )
      {
        goto LABEL_41;
      }
      if ( (*((_BYTE *)qword_1400185C0 + v21) & 1) == 0 )
      {
        Buffer[i] = 35;
        Buffer = UnicodeString.Buffer;
      }
    }
    v22 = PiBuildAndOpenDeviceDirectoryPath(&DestinationString, &UnicodeString.Length, (__int64)L"Data", 0, &v25);
    StateRootPath = v22;
    if ( v22 == -1073741766 )
    {
      StateRootPath = ExUuidCreate(&Uuid);
      if ( StateRootPath < 0 )
      {
        goto LABEL_39;
      }
      StateRootPath = RtlStringFromGUIDEx(&Uuid, &GuidString, 1u);
      if ( StateRootPath < 0 )
      {
        goto LABEL_39;
      }
      Buffer = GuidString.Buffer;
      v22 = PiBuildAndOpenDeviceDirectoryPath(&DestinationString, &GuidString.Length, (__int64)L"Data", 1, &v25);
      StateRootPath = v22;
    }
    if ( v22 >= 0 )
    {
      do
      {
        ++v14;
      }
      while ( Buffer[v14] );
      v18 = PnpSetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              *((const wchar_t **)DeviceNode + 6),
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_StateDirectoryId,
              18,
              (__int64)Buffer,
              2 * (int)v14 + 2,
              0);
LABEL_37:
      StateRootPath = v18;
      if ( v18 >= 0 )
      {
        *DeviceDirectoryHandle = (HANDLE)v25;
        goto LABEL_42;
      }
    }
LABEL_39:
    v7 = (void *)v25;
    goto LABEL_42;
  }
  if ( (_DWORD)v24 != 18 || HIDWORD(v24) < 2 )
  {
    goto LABEL_23;
  }
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( SourceString[v15] );
  for ( j = 0; j < v15; ++j )
  {
    v17 = SourceString[j];
    if ( (unsigned int)v17 > 0x7F || (*((_BYTE *)qword_1400185C0 + v17) & 1) == 0 )
    {
      goto LABEL_23;
    }
  }
  StateRootPath = RtlInitUnicodeStringEx(&v30, SourceString);
  if ( StateRootPath >= 0 )
  {
    v18 = PiBuildAndOpenDeviceDirectoryPath(&DestinationString, &v30.Length, (__int64)L"Data", 1, &v25);
    goto LABEL_37;
  }
LABEL_42:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&GuidString);
  RtlFreeAnsiString(&UnicodeString);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'oipP');
  }
  if ( v7 )
  {
    ZwClose(v7);
  }
  return StateRootPath;
}
