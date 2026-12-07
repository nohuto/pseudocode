/*
 * XREFs of BasepGetFileNameInformation
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     BaseSetLastNTError
 *     memmove_0
 */

__int64 __fastcall BasepGetFileNameInformation(
        HANDLE FileHandle,
        FILE_INFORMATION_CLASS FileInformationClass,
        _QWORD *a3)
{
  _DWORD *v6; // rdi
  ULONG i; // ebx
  _DWORD *Heap; // rax
  int v9; // eax
  size_t v10; // rbx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF

  IoStatusBlock = 0LL;
  v6 = 0LL;
  for ( i = 528; ; i = *v6 + 8 )
  {
    if ( v6 )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v6);
    }
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), KernelBaseGlobalData, i);
    v6 = Heap;
    if ( !Heap )
    {
      v9 = -1073741670;
      goto LABEL_10;
    }
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, i, FileInformationClass);
    if ( v9 != -2147483643 )
    {
      break;
    }
  }
  if ( v9 >= 0 )
  {
    v10 = *(unsigned __int16 *)v6;
    memmove_0(v6, v6 + 1, v10);
    *a3 = v6;
    *((_WORD *)v6 + (v10 >> 1)) = 0;
    return 1LL;
  }
LABEL_10:
  BaseSetLastNTError(v9);
  if ( v6 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v6);
  }
  return 0LL;
}
