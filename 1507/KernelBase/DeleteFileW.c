/*
 * XREFs of DeleteFileW @ 0x1800419D0
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180040CC0 (MoveFileWithProgressTransactedW.c)
 *     DeleteFileA @ 0x180041990 (DeleteFileA.c)
 *     ReplaceFileExInternal @ 0x180041BF0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     CopyNameGraftNow @ 0x1800974C0 (CopyNameGraftNow.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  char v1; // si
  NTSTATUS v2; // eax
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  NTSTATUS v9; // ecx
  NTSTATUS v10; // eax
  bool v11; // sf
  NTSTATUS v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-39h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+40h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  char v17; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+77h] BYREF
  int FileInformation; // [rsp+E8h] [rbp+7Fh] BYREF
  int v20; // [rsp+ECh] [rbp+83h]

  v1 = 0;
  v2 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v2 >= 0 )
  {
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
      v6 = v7;
      if ( v7 < 0 )
      {
        if ( v7 != -1073741822 && v7 != -1073741811 )
        {
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          NtClose(FileHandle);
          goto LABEL_13;
        }
      }
      else
      {
        if ( (FileInformation & 0x400) != 0 && (v20 == -1610612733 || v20 == -1610612724) )
          v1 = 1;
        if ( (FileInformation & 0x400) != 0 && !v1 )
        {
          NtClose(FileHandle);
          v12 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
          v6 = v12;
          if ( v12 < 0 )
          {
            if ( v12 == -1073741191 )
              v6 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
            v11 = v6 < 0;
            goto LABEL_18;
          }
        }
      }
LABEL_8:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v17 = 1;
      v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v17, 1u, FileDispositionInformation);
      NtClose(FileHandle);
      if ( v6 >= 0 )
        return 1;
      goto LABEL_13;
    }
    if ( v5 == -1073741811 )
    {
      v10 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
    }
    else
    {
      if ( v5 != -1073741790 )
      {
LABEL_12:
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_13:
        v9 = v6;
        goto LABEL_14;
      }
      v10 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    }
    v6 = v10;
    v11 = v10 < 0;
LABEL_18:
    if ( !v11 )
      goto LABEL_8;
    goto LABEL_12;
  }
  if ( v2 != -1073741801 && v2 != -1073741670 )
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
  v9 = v2;
LABEL_14:
  BaseSetLastNTError(v9);
  return 0;
}
