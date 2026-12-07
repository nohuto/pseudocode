/*
 * XREFs of NtCancelSynchronousIoFile
 * Callers:
 *     DifNtCancelSynchronousIoFileWrapper
 * Callees:
 *     IopCancelSynchronousIrpsForThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtCancelSynchronousIoFile(
        HANDLE ThreadHandle,
        PIO_STATUS_BLOCK IoRequestToCancel,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  KPROCESSOR_MODE PreviousMode; // r14
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  PVOID v9; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v11; // ebx
  PVOID Object[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 Source; // [rsp+48h] [rbp-30h] BYREF

  Source = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
  }
  Object[0] = 0LL;
  result = ObReferenceObjectByHandle(ThreadHandle, 1u, (POBJECT_TYPE)PsThreadType, PreviousMode, Object, 0LL);
  if ( result >= 0 )
  {
    v9 = Object[0];
    Object[1] = Object[0];
    CurrentThread = KeGetCurrentThread();
    ++CurrentThread->OtherOperationCount;
    __incgsdword(0x2F64u);
    v11 = (unsigned int)IopCancelSynchronousIrpsForThread((__int64)v9, (__int64)IoRequestToCancel) == 0 ? 0xC0000225 : 0;
    LODWORD(Object[0]) = v11;
    Source = v11;
    if ( PreviousMode )
    {
      RtlCopyToUser(IoStatusBlock, &Source, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(IoStatusBlock, &Source, 0x10uLL);
    }
    ObfDereferenceObject(v9);
    return v11;
  }
  return result;
}
