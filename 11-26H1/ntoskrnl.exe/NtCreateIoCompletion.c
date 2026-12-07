/*
 * XREFs of NtCreateIoCompletion
 * Callers:
 *     DifNtCreateIoCompletionWrapper
 * Callees:
 *     KeInitializeQueue
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateIoCompletion(
        PHANDLE IoCompletionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG NumberOfConcurrentThreads)
{
  char PreviousMode; // si
  NTSTATUS inserted; // ebx
  PRKQUEUE v10; // rbx
  __int64 ULong64FromUser; // rax
  int v13; // [rsp+20h] [rbp-78h]
  PRKQUEUE Queue; // [rsp+60h] [rbp-38h] BYREF
  __int64 v15[6]; // [rsp+68h] [rbp-30h] BYREF

  v15[0] = 0LL;
  Queue = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)IoCompletionHandle);
    RtlWriteULong64ToUser(IoCompletionHandle, ULong64FromUser);
  }
  inserted = ObCreateObjectEx(
               PreviousMode,
               IoCompletionObjectType,
               (volatile void *)ObjectAttributes,
               PreviousMode,
               v13,
               80,
               0,
               0,
               &Queue,
               0LL);
  if ( inserted >= 0 )
  {
    v10 = Queue;
    KeInitializeQueue(Queue, NumberOfConcurrentThreads);
    *(_QWORD *)&v10[1].Header.Lock = 0LL;
    LOBYTE(v10[1].Header.WaitListHead.Flink) = 0;
    inserted = ObInsertObjectEx(v10, 0LL, DesiredAccess, 0, 0, 0LL, v15);
    LODWORD(Queue) = inserted;
    if ( inserted >= 0 )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(IoCompletionHandle, v15[0]);
      }
      else
      {
        *IoCompletionHandle = (HANDLE)v15[0];
      }
    }
  }
  return inserted;
}
