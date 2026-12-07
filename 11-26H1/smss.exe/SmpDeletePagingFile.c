/*
 * XREFs of SmpDeletePagingFile
 * Callers:
 *     SmpCleanupStalePageFiles
 *     SmpCreatePagefileOnVolume
 *     SmpSaveOldPageFiles
 * Callees:
 *     SmpLogFailure
 */

__int64 __fastcall SmpDeletePagingFile(const UNICODE_STRING *a1)
{
  NTSTATUS v1; // eax
  NTSTATUS v2; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  char FileInformation; // [rsp+80h] [rbp+10h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp+18h] BYREF

  ObjectAttributes.ObjectName = a1;
  FileHandle = 0LL;
  FileInformation = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = NtOpenFile(
         &FileHandle,
         DELETE,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_NON_DIRECTORY_FILE);
  v2 = v1;
  if ( v1 >= 0 )
  {
    FileInformation = 1;
    v2 = NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 1u, FileDispositionInformation);
    SmpLogFailure("SmpDeletePagingFile", (v2 >> 31) & 4 | 0xFB1, v2);
    NtClose(FileHandle);
  }
  else
  {
    SmpLogFailure("SmpDeletePagingFile", 4002, v1);
  }
  return (unsigned int)v2;
}
