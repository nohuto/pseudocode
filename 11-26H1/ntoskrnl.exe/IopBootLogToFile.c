/*
 * XREFs of IopBootLogToFile
 * Callers:
 *     IopBootLog
 *     IopCopyBootLogRegistryToFile
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 *     ZwWriteFile
 */

__int64 __fastcall IopBootLogToFile(unsigned __int16 *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  UNICODE_STRING *v4; // rax
  NTSTATUS v5; // ebx
  void *FileAttributes; // [rsp+28h] [rbp-41h]
  ULONG ShareAccess; // [rsp+30h] [rbp-39h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  __int16 Buffer; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+77h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+E8h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  Buffer = -257;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  if ( !qword_140FD7028 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite((PERESOURCE)&qword_140FD7028[4], 1u);
  v4 = qword_140FD7028;
  if ( !qword_140FD7028[2].Buffer )
  {
    RtlInitUnicodeString(qword_140FD7028 + 2, L"\\SystemRoot\\ntbtlog.txt");
    v4 = qword_140FD7028;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = v4 + 2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateFile(
         &FileHandle,
         GENERIC_WRITE,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0x80u,
         FILE_SHARE_READ,
         FILE_OPEN_IF,
         FILE_SEQUENTIAL_ONLY|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
         0LL,
         0);
  if ( v5 >= 0 )
  {
    if ( IoStatusBlock.Information != 2
      || (v5 = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &Buffer, 2u, 0LL, 0LL), v5 >= 0) )
    {
      ShareAccess = *a1;
      FileAttributes = (void *)*((_QWORD *)a1 + 1);
      ByteOffset.QuadPart = -1LL;
      v5 = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, FileAttributes, ShareAccess, &ByteOffset, 0LL);
    }
    ZwClose(FileHandle);
  }
  ExReleaseResourceLite((PERESOURCE)&qword_140FD7028[4]);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return (unsigned int)v5;
}
