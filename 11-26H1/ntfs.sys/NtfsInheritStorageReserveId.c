/*
 * XREFs of NtfsInheritStorageReserveId
 * Callers:
 *     NtfsWalkDownTreeOnDisk
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInheritStorageReserveId(
        __int64 a1,
        void *a2,
        UNICODE_STRING *a3,
        __int64 a4,
        PVOID FileInformation)
{
  __int64 v5; // rax
  NTSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  unsigned int v8; // r8d
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES v11; // [rsp+98h] [rbp-40h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 104);
  *(&v11.Length + 1) = 0;
  memset(&v11.ObjectName, 0, 32);
  IoStatusBlock = 0LL;
  FileHandle = 0LL;
  v11.Length = 48;
  v11.RootDirectory = a2;
  v11.Attributes = OBJ_KERNEL_HANDLE;
  v11.ObjectName = a3;
  v6 = IoCreateFileSpecifyDeviceObjectHint(
         &FileHandle,
         0x100002u,
         &v11,
         &IoStatusBlock,
         0LL,
         0,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_OPEN,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_REPARSE_POINT,
         0LL,
         0,
         CreateFileTypeNone,
         0LL,
         0x900u,
         *(PVOID *)(*(_QWORD *)(v5 + 248) + 8LL));
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != STATUS_MORE_PROCESSING_REQUIRED
      && v6 != STATUS_END_OF_FILE
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != STATUS_CANT_WAIT )
    {
      v8 = 4526022;
      goto LABEL_13;
    }
  }
  else
  {
    v7 = ZwSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 8u, FileStorageReserveIdInformation);
    if ( NtfsStatusDebugFlags
      && v7
      && v7 != 294
      && v7 - 298 > 1
      && v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && v7 != -1073741807
      && v7 + 2147483643 > 1
      && v7 != 259 )
    {
      v8 = 4526032;
LABEL_13:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return v7;
}
