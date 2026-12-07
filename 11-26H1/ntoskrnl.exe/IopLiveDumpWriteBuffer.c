/*
 * XREFs of IopLiveDumpWriteBuffer
 * Callers:
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     IopLiveDumpWriteSecondaryData
 * Callees:
 *     IopLiveDumpTraceWriteBuffer
 *     SecureDump_Encrypt_DmpData
 *     ZwWriteFile
 */

NTSTATUS __fastcall IopLiveDumpWriteBuffer(
        HANDLE FileHandle,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        __int64 a5,
        char a6)
{
  unsigned __int64 v7; // rdi
  bool v10; // zf
  NTSTATUS Status; // ecx
  NTSTATUS result; // eax
  unsigned __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-40h] BYREF

  v7 = Length;
  v13 = 0LL;
  v10 = (*(_DWORD *)(a5 + 80) & 0x20000) == 0;
  IoStatusBlock = 0LL;
  if ( !v10 )
  {
    IopLiveDumpTraceWriteBuffer((__int64)Buffer, Length, ByteOffset->QuadPart, a6);
  }
  if ( !*(_BYTE *)(a5 + 984)
    || a6
    || (result = SecureDump_Encrypt_DmpData((__int64)Buffer, v7, (__int64)Buffer, v7, &v13), result >= 0) )
  {
    Status = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, v7, ByteOffset, 0LL);
    if ( Status >= 0 )
    {
      Status = IoStatusBlock.Status;
      if ( IoStatusBlock.Status >= 0 )
      {
        ByteOffset->QuadPart += v7;
      }
    }
    return Status;
  }
  return result;
}
