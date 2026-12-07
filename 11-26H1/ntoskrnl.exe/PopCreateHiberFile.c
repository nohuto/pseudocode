/*
 * XREFs of PopCreateHiberFile
 * Callers:
 *     PopEnableHiberFile
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlIssueFileNotificationFsctl
 *     IopCreateFile
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PopCreateHiberFileSecurityDescriptor
 *     PopSanityCheckHiberFile
 *     PopSetHiberFileMcb
 *     RtlAppendUnicodeStringToString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwFlushBuffersFile
 *     ZwFsControlFile
 *     ZwQueryInformationFile
 *     ZwSetInformationFile
 */

__int64 __fastcall PopCreateHiberFile(__int64 a1)
{
  PFILE_OBJECT v1; // rdi
  ACL *HiberFileSecurityDescriptor; // r14
  int Status; // ebx
  unsigned int v4; // esi
  int v5; // eax
  bool v6; // r15
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  SIZE_T v11; // [rsp+50h] [rbp-B0h]
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  __int64 v14; // [rsp+98h] [rbp-68h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING Destination; // [rsp+A8h] [rbp-58h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-38h] BYREF
  PVOID P; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  int v22[4]; // [rsp+E8h] [rbp-18h] BYREF
  __m256i v23; // [rsp+F8h] [rbp-8h] BYREF
  __int128 InputBuffer; // [rsp+118h] [rbp+18h] BYREF
  __int64 v25; // [rsp+128h] [rbp+28h]
  __int128 v26; // [rsp+130h] [rbp+30h] BYREF
  __int128 v27; // [rsp+140h] [rbp+40h]
  __int64 v28; // [rsp+150h] [rbp+50h]
  __int128 FileInformation; // [rsp+158h] [rbp+58h] BYREF
  __int64 v30; // [rsp+168h] [rbp+68h]

  v14 = a1;
  v18 = 0LL;
  v28 = 0LL;
  memset(&v23, 0, 28);
  v30 = 0LL;
  *(&Destination.MaximumLength + 2) = 0;
  v1 = 0LL;
  DestinationString = 0LL;
  v19 = 0LL;
  v26 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v27 = 0LL;
  v25 = 0LL;
  FileInformation = 0LL;
  FileHandle = 0LL;
  *(_OWORD *)v22 = 0LL;
  FileObject = 0LL;
  IoStatusBlock = 0LL;
  InputBuffer = 0LL;
  P = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\hiberfil.sys");
  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(PoHiberFileRoot.Length + DestinationString.Length);
  Destination.Length = 0;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                    POOL_FLAG_PAGED,
                                    (unsigned __int16)(PoHiberFileRoot.Length + DestinationString.Length),
                                    'rbih');
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeStringToString(&Destination, &PoHiberFileRoot);
    RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    HiberFileSecurityDescriptor = PopCreateHiberFileSecurityDescriptor();
    v22[0] = 48;
    *(_QWORD *)&v22[2] = 0LL;
    v23.m256i_i64[0] = (__int64)&Destination;
    v4 = 0;
    v23.m256i_i32[2] = 576;
    *(_OWORD *)&v23.m256i_u64[2] = (unsigned __int64)HiberFileSecurityDescriptor;
    while ( v4 < 3 )
    {
      LODWORD(v11) = 0;
      v5 = IopCreateFile(
             &FileHandle,
             1048579,
             v22,
             (unsigned int *)&IoStatusBlock,
             (__int64)&v14,
             8198,
             0,
             3u,
             36936,
             0LL,
             v11,
             0,
             0LL,
             258,
             0,
             0LL);
      Status = v5;
      if ( v5 < 0 )
      {
        if ( v5 != -1073741638 )
        {
          goto LABEL_34;
        }
        LODWORD(v11) = 0;
        Status = IopCreateFile(
                   &FileHandle,
                   0x10000,
                   v22,
                   (unsigned int *)&IoStatusBlock,
                   (__int64)&v14,
                   0,
                   0,
                   1u,
                   2101249,
                   0LL,
                   v11,
                   0,
                   0LL,
                   256,
                   0,
                   0LL);
        if ( Status < 0 )
        {
          goto LABEL_34;
        }
      }
      else
      {
        v6 = IoStatusBlock.Information == 2;
        Status = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
        if ( Status < 0 )
        {
          goto LABEL_34;
        }
        if ( (unsigned int)v30 <= 1 )
        {
          if ( !v6 && (PopSimulateHiberBugcheck & 0x200) == 0 )
          {
            InputBuffer = 0x100000000uLL;
            v25 = -1LL;
            ZwFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x98208u, &InputBuffer, 0x18u, 0LL, 0);
          }
          break;
        }
      }
      ZwClose(FileHandle);
      ++v4;
      FileHandle = 0LL;
    }
    v28 = 8198LL;
    v26 = 0LL;
    v27 = 0LL;
    Status = ZwSetInformationFile(FileHandle, &IoStatusBlock, &v26, 0x28u, FileBasicInformation);
    if ( Status >= 0 )
    {
      Status = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)FileHandle,
                 3u,
                 (__int64)IoFileObjectType,
                 0,
                 'bHoP',
                 &FileObject,
                 0LL,
                 0LL);
      if ( Status < 0 )
      {
        goto LABEL_33;
      }
      v18 = v14;
      Status = ZwSetInformationFile(FileHandle, &IoStatusBlock, &v18, 8u, FileAllocationInformation);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&::FileObject->Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
LABEL_33:
        v1 = FileObject;
      }
      else
      {
        v19 = v14;
        v7 = ZwSetInformationFile(FileHandle, &IoStatusBlock, &v19, 8u, FileEndOfFileInformation);
        v1 = FileObject;
        Status = v7;
        if ( v7 == STATUS_PENDING )
        {
          KeWaitForSingleObject(&FileObject->Event, Executive, 0, 0, 0LL);
          v8 = IoStatusBlock.Status;
          Status = IoStatusBlock.Status;
        }
        else
        {
          v8 = IoStatusBlock.Status;
        }
        if ( Status >= 0 )
        {
          if ( v8 < 0 )
          {
            Status = v8;
          }
          else
          {
            Status = ZwFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x9004Fu, 0LL, 0, 0LL, 0);
            if ( Status == 259 )
            {
              KeWaitForSingleObject(&v1->Event, Executive, 0, 0, 0LL);
              Status = IoStatusBlock.Status;
            }
            if ( Status >= 0 )
            {
              if ( ZwFlushBuffersFile(FileHandle, &IoStatusBlock) == STATUS_PENDING )
              {
                KeWaitForSingleObject(&v1->Event, Executive, 0, 0, 0LL);
              }
              Status = PopSanityCheckHiberFile(FileHandle, (__int64)v1, &v14, &P, &NumberOfBytes);
              if ( Status >= 0 )
              {
                Status = PopSetHiberFileMcb(P, (unsigned int)NumberOfBytes);
                if ( Status >= 0 )
                {
                  PopHiberInfo = FileHandle;
                  qword_140F11330 = v14;
                  ::FileObject = v1;
                  FsRtlIssueFileNotificationFsctl(v1, v9, (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_HIBERNATION_FILE);
                  FileHandle = 0LL;
                  Status = 0;
                  goto LABEL_38;
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    HiberFileSecurityDescriptor = 0LL;
    Status = -1073741670;
  }
LABEL_34:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( v1 )
  {
    ObfDereferenceObjectWithTag(v1, 'bHoP');
  }
LABEL_38:
  if ( HiberFileSecurityDescriptor )
  {
    ExFreePoolWithTag(HiberFileSecurityDescriptor, 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  return (unsigned int)Status;
}
