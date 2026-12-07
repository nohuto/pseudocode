/*
 * XREFs of NtFlushBuffersFileEx
 * Callers:
 *     DifNtFlushBuffersFileExWrapper
 *     NtFlushBuffersFile
 * Callees:
 *     IopFlushBuffersFile
 *     IopReferenceFileObject
 */

NTSTATUS NtFlushBuffersFileEx(
        HANDLE FileHandle,
        ULONG Flags,
        PVOID Parameters,
        ULONG ParametersSize,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  NTSTATUS result; // eax
  struct _OBJECT_HANDLE_INFORMATION v9; // [rsp+40h] [rbp-18h] BYREF
  PVOID SiloContext; // [rsp+48h] [rbp-10h] BYREF

  SiloContext = 0LL;
  v9 = 0LL;
  result = IopReferenceFileObject(FileHandle, 0, KeGetCurrentThread()->PreviousMode, &SiloContext, &v9);
  if ( result >= 0 )
  {
    return IopFlushBuffersFile(
             (struct _FILE_OBJECT *)SiloContext,
             Flags,
             Parameters,
             (struct _KLOCK_ENTRIES *)ParametersSize,
             v9.GrantedAccess,
             0LL,
             0LL,
             (unsigned int *)IoStatusBlock);
  }
  return result;
}
