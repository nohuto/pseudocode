/*
 * XREFs of AslDoesFileExistNtPath
 * Callers:
 *     AslPathWildcardFindFirst
 * Callees:
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenFile
 */

_BOOL8 __fastcall AslDoesFileExistNtPath(wchar_t *SourceString)
{
  BOOL v2; // ebx
  NTSTATUS v3; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+10h] BYREF

  FileHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  v2 = 1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( v3 >= 0 )
  {
    ZwClose(FileHandle);
  }
  else if ( v3 != STATUS_SHARING_VIOLATION )
  {
    v2 = v3 == STATUS_ACCESS_DENIED;
  }
  if ( DestinationString.Buffer != SourceString )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  return v2;
}
