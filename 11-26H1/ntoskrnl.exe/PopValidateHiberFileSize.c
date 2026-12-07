/*
 * XREFs of PopValidateHiberFileSize
 * Callers:
 *     PopResizeHiberFile
 *     PopSetHiberFileSize
 *     PopSetHiberFileType
 * Callees:
 *     __security_check_cookie
 *     ZwClose
 *     ZwOpenFile
 *     ZwQueryInformationFile
 *     ZwQueryVolumeInformationFile
 */

__int64 __fastcall PopValidateHiberFileSize(__int64 a1, _QWORD *a2, _QWORD *a3, int *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rbx
  NTSTATUS v10; // esi
  __int64 v11; // r13
  int v12; // edx
  __int64 v13; // r8
  HANDLE FileHandle; // [rsp+30h] [rbp-69h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-61h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-51h] BYREF
  __int128 FsInformation; // [rsp+78h] [rbp-21h] BYREF
  __int128 v19; // [rsp+88h] [rbp-11h]
  __int128 FileInformation; // [rsp+98h] [rbp-1h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+Fh]

  v4 = 0LL;
  v21 = 0LL;
  FileHandle = 0LL;
  FsInformation = 0LL;
  v19 = 0LL;
  FileInformation = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( FileObject )
  {
    v10 = ZwQueryInformationFile(PopHiberInfo, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    if ( v10 < 0 )
    {
      v13 = 0LL;
      v12 = 3;
      goto LABEL_9;
    }
    v9 = FileInformation;
  }
  else
  {
    v9 = 0LL;
  }
  ObjectAttributes.ObjectName = &PoHiberFileRoot;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenFile(
          &FileHandle,
          0xC0000000,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ|FILE_SHARE_WRITE,
          FILE_SYNCHRONOUS_IO_NONALERT);
  if ( v10 < 0 )
  {
    v13 = 0LL;
    v12 = 4;
  }
  else
  {
    v10 = ZwQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x20u, FileFsFullSizeInformation);
    ZwClose(FileHandle);
    if ( v10 < 0 )
    {
      v13 = 0LL;
      v12 = 5;
    }
    else
    {
      v11 = a1 - v9;
      v12 = 6;
      v10 = STATUS_UNSUCCESSFUL;
      v4 = v19 * (unsigned int)(HIDWORD(v19) * DWORD2(v19));
      v13 = v9 + v4 - 0x10000000;
      if ( v4 - 0x10000000 <= 0 )
      {
        v13 = v9;
      }
      if ( v4 - 0x10000000 >= v11 )
      {
        v12 = 0;
        v10 = 0;
      }
    }
  }
LABEL_9:
  if ( a2 )
  {
    *a2 = v13;
  }
  if ( a3 )
  {
    *a3 = v4;
  }
  if ( v10 < 0 && a4 )
  {
    *a4 = v12;
  }
  return (unsigned int)v10;
}
