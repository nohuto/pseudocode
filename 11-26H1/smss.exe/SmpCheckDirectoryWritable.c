/*
 * XREFs of SmpCheckDirectoryWritable
 * Callers:
 *     SmpShuffleMove
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpCheckDirectoryWritable(const UNICODE_STRING *a1)
{
  unsigned __int32 v1; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp+10h] BYREF

  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = NtOpenFile(&FileHandle, FILE_WRITE_DATA, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ|FILE_SHARE_WRITE, 0);
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return v1;
}
