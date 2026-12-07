/*
 * XREFs of NtRemoveIoCompletion
 * Callers:
 *     DifNtRemoveIoCompletionWrapper
 * Callees:
 *     IoRemoveIoCompletion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtRemoveIoCompletion(
        HANDLE IoCompletionHandle,
        PVOID *KeyContext,
        PVOID *ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER Timeout)
{
  LARGE_INTEGER *CapturedTimeout; // rsi
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 ULong64FromUser; // rax
  __int64 v12; // rax
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  PVOID v15; // rdi
  NTSTATUS v16; // esi
  ULONG NumEntriesRemoved; // [rsp+48h] [rbp-80h] BYREF
  __int64 v18; // [rsp+50h] [rbp-78h] BYREF
  PVOID IoCompletionPtr; // [rsp+58h] [rbp-70h] BYREF
  PLIST_ENTRY EntryArray; // [rsp+60h] [rbp-68h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+68h] [rbp-60h] BYREF
  __int64 *v22; // [rsp+88h] [rbp-40h]

  EntryArray = 0LL;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  NumEntriesRemoved = 0;
  v18 = 0LL;
  CapturedTimeout = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ApcContext);
    RtlWriteULong64ToUser(ApcContext, ULong64FromUser);
    v12 = RtlReadULong64FromUser((__int64)KeyContext);
    RtlWriteULong64ToUser(KeyContext, v12);
    ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
    RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
    if ( Timeout )
    {
      CapturedTimeout = (LARGE_INTEGER *)&v18;
      v22 = &v18;
      v18 = RtlReadULong64FromUser((__int64)Timeout);
    }
  }
  else if ( Timeout )
  {
    CapturedTimeout = Timeout;
  }
  IoCompletionPtr = 0LL;
  result = ObReferenceObjectByHandle(
             IoCompletionHandle,
             2u,
             IoCompletionObjectType,
             PreviousMode,
             &IoCompletionPtr,
             0LL);
  if ( result >= 0 )
  {
    v15 = IoCompletionPtr;
    v16 = IoRemoveIoCompletion(
            IoCompletionPtr,
            &IoCompletionInformation,
            &EntryArray,
            1u,
            &NumEntriesRemoved,
            PreviousMode,
            CapturedTimeout,
            0);
    ObfDereferenceObject(v15);
    if ( !v16 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(KeyContext, (__int64)IoCompletionInformation.KeyContext);
      }
      else
      {
        *KeyContext = IoCompletionInformation.KeyContext;
      }
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(ApcContext, (__int64)IoCompletionInformation.ApcContext);
      }
      else
      {
        *ApcContext = IoCompletionInformation.ApcContext;
      }
      if ( PreviousMode )
      {
        RtlCopyToUser(IoStatusBlock, &IoCompletionInformation.IoStatusBlock, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(IoStatusBlock, &IoCompletionInformation.IoStatusBlock, 0x10uLL);
      }
    }
    return v16;
  }
  return result;
}
