/*
 * XREFs of NtCancelIoFileEx
 * Callers:
 *     DifNtCancelIoFileExWrapper
 * Callees:
 *     IopCancelIoFile
 *     IopReferenceFileObject
 *     ObfDereferenceObject
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtCancelIoFileEx(HANDLE FileHandle, PIO_STATUS_BLOCK IoRequestToCancel, PIO_STATUS_BLOCK IoStatusBlock)
{
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS result; // eax
  PVOID v8; // rdi
  unsigned int v9; // ebx
  int ULongFromUser; // eax
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  _OWORD Source[4]; // [rsp+48h] [rbp-40h] BYREF

  Object = 0LL;
  Source[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
  }
  result = IopReferenceFileObject(FileHandle, 0, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v8 = Object;
    v9 = IopCancelIoFile((__int64)Object, (__int64)IoRequestToCancel);
    Source[0] = v9;
    if ( PreviousMode )
    {
      RtlCopyToUser(IoStatusBlock, Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(IoStatusBlock, Source, 0x10uLL);
    }
    ObfDereferenceObject(v8);
    return v9;
  }
  return result;
}
