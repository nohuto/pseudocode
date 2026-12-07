/*
 * XREFs of CmpWriteOffsetArrayToFile
 * Callers:
 *     CmDumpKeyToFile
 *     CmpFlushBackupHive
 * Callees:
 *     CmpDoFileWrite
 *     ZwFlushBuffersFile
 *     ZwSetInformationFile
 */

NTSTATUS __fastcall CmpWriteOffsetArrayToFile(__int64 a1, unsigned int a2, __int64 a3, int a4, HANDLE FileHandle)
{
  NTSTATUS result; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+64h] [rbp+Ch]

  v11 = a4;
  v12 = 0;
  IoStatusBlock = 0LL;
  result = ZwSetInformationFile(FileHandle, &IoStatusBlock, &v11, 8u, FileEndOfFileInformation);
  if ( result >= 0 )
  {
    result = CmpDoFileWrite(v8, FileHandle, v9, a3, a2, 0);
    if ( result >= 0 )
    {
      return ZwFlushBuffersFile(FileHandle, &IoStatusBlock);
    }
  }
  return result;
}
