/*
 * XREFs of SmpHardlinkTargetSystemDll
 * Callers:
 *     SmpInit
 * Callees:
 *     __security_check_cookie
 *     GetEnvironmentVariableW
 *     memset_0
 *     wcscmp_0
 */

__int64 SmpHardlinkTargetSystemDll()
{
  LPCWSTR v0; // rcx
  DWORD v1; // r8d
  NTSTATUS v2; // ebx
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Privilege[2]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID ReturnedState; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  char FileInformation[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v11; // [rsp+A8h] [rbp-58h]
  int v12; // [rsp+B0h] [rbp-50h]
  __int128 v13; // [rsp+B4h] [rbp-4Ch]
  __int128 v14; // [rsp+C4h] [rbp-3Ch]
  _OWORD v15[2]; // [rsp+D4h] [rbp-2Ch]
  WCHAR Buffer[64]; // [rsp+100h] [rbp+0h] BYREF

  memset_0(FileInformation, 0, 0x56uLL);
  FileHandle = 0LL;
  ReturnedState = 0LL;
  Privilege[0] = 17;
  Privilege[1] = 18;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !GetEnvironmentVariableW(v0, Buffer, v1) || !wcscmp_0(L"\\SystemRoot\\System32\\ntdll.dll", Buffer) )
  {
    v2 = 0;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, Buffer);
    v2 = RtlAcquirePrivilege(Privilege, 2u, 2u, &ReturnedState);
    if ( v2 >= 0 )
    {
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = NtOpenFile(
             &FileHandle,
             0x100100u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT|FILE_OPEN_REPARSE_POINT);
      if ( v2 >= 0 )
      {
        FileInformation[0] = 1;
        v13 = *(_OWORD *)L"\\SystemRoot\\System32\\ntdll.dll";
        v11 = 0LL;
        v12 = 60;
        v14 = *(_OWORD *)L"oot\\System32\\ntdll.dll";
        v15[0] = *(_OWORD *)L"em32\\ntdll.dll";
        *(_OWORD *)((char *)v15 + 14) = *(_OWORD *)L"dll.dll";
        v2 = NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x56u, FileLinkInformation);
        if ( v2 >= 0 )
        {
          v2 = NtSetSystemInformation(MaxSystemInfoClass|SystemPathInformation, 0LL, 0);
        }
      }
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( ReturnedState )
  {
    RtlReleasePrivilege(ReturnedState);
  }
  return (unsigned int)v2;
}
