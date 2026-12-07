/*
 * XREFs of CmpCmdRenameHive
 * Callers:
 *     CmpFlushBackupHive
 *     CmReplaceKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwQueryObject
 *     ZwSetInformationFile
 */

NTSTATUS __fastcall CmpCmdRenameHive(HANDLE FileHandle, PVOID ObjectInformation, const void **a3, ULONG a4, char a5)
{
  NTSTATUS result; // eax
  char *Pool2; // rax
  void *v9; // rdi
  NTSTATUS v10; // ebx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  ReturnLength = a4;
  IoStatusBlock = 0LL;
  if ( !ObjectInformation
    || (result = ZwQueryObject(FileHandle, ObjectNameInformation, ObjectInformation, a4, &ReturnLength), result >= 0) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a3 + 24LL, '  MC');
    v9 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = a5;
      *((_QWORD *)Pool2 + 1) = 0LL;
      *((_DWORD *)Pool2 + 4) = *(unsigned __int16 *)a3;
      memmove(Pool2 + 20, a3[1], *(unsigned __int16 *)a3);
      v10 = ZwSetInformationFile(FileHandle, &IoStatusBlock, v9, *(unsigned __int16 *)a3 + 24, FileRenameInformation);
      ExFreePoolWithTag(v9, 0);
      return v10;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
