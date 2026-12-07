/*
 * XREFs of FsRtlpRegisterProviderWithMUP
 * Callers:
 *     FsRtlpRegisterUncProvider
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwFsControlFile
 *     ZwWaitForSingleObject
 */

__int64 __fastcall FsRtlpRegisterProviderWithMUP(HANDLE Handle, const void **a2, __int64 a3, __int64 a4)
{
  ULONG InputBufferLength; // ebp
  char *Pool2; // rax
  void *InputBuffer; // rbx
  unsigned int Status; // edi
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF

  InputBufferLength = *(unsigned __int16 *)a2 + 32;
  IoStatusBlock = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, InputBufferLength, 'nuSF');
  InputBuffer = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 1) = Pool2 + 32;
  *(_WORD *)Pool2 = *(_WORD *)a2;
  *((_WORD *)Pool2 + 1) = *(_WORD *)a2;
  *((_QWORD *)Pool2 + 2) = a3;
  *((_QWORD *)Pool2 + 3) = a4;
  memmove(Pool2 + 32, a2[1], *(unsigned __int16 *)a2);
  Status = ZwFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x100004u, InputBuffer, InputBufferLength, 0LL, 0);
  if ( Status == 259 )
  {
    ZwWaitForSingleObject(Handle, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  ExFreePoolWithTag(InputBuffer, 0);
  return Status;
}
