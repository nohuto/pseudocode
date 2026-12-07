/*
 * XREFs of NtReadFile
 * Callers:
 *     DifNtReadFileWrapper
 *     PfSnGetPrefetchInstructions
 * Callees:
 *     IopReadFile
 *     IopReferenceFileObject
 */

NTSTATUS __stdcall NtReadFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  NTSTATUS result; // eax
  SIZE_T v13; // [rsp+30h] [rbp-78h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-38h] BYREF

  BugCheckParameter2 = 0LL;
  result = IopReferenceFileObject(FileHandle, 1u, KeGetCurrentThread()->PreviousMode, (PVOID *)&BugCheckParameter2, 0LL);
  if ( result >= 0 )
  {
    LODWORD(v13) = Length;
    return IopReadFile(
             (struct _FILE_OBJECT *)BugCheckParameter2,
             (unsigned __int64)Event,
             (__int64)ApcRoutine,
             (unsigned int *)ApcContext,
             (unsigned int *)IoStatusBlock,
             (struct _IRP *)Buffer,
             v13,
             (__int64)ByteOffset,
             Key,
             0LL,
             0LL,
             0,
             0LL,
             0LL);
  }
  return result;
}
