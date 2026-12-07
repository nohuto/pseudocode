/*
 * XREFs of AslDoesDirectoryExistNtPath
 * Callers:
 *     SdbpCheckMatchingDir
 * Callees:
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall AslDoesDirectoryExistNtPath(PCWSTR SourceString)
{
  NTSTATUS v1; // ecx
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+98h] [rbp+18h] BYREF

  FileHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = ZwOpenFile(
         &FileHandle,
         0x100080u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_DIRECTORY_FILE);
  if ( v1 >= 0 )
  {
    ZwClose(FileHandle);
    return 1LL;
  }
  if ( v1 == STATUS_ACCESS_DENIED )
  {
    return 1LL;
  }
  result = 0LL;
  if ( v1 == STATUS_SHARING_VIOLATION )
  {
    return 1LL;
  }
  return result;
}
