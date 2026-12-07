/*
 * XREFs of NtQueueApcThreadEx
 * Callers:
 *     DifNtQueueApcThreadExWrapper
 * Callees:
 *     NtQueueApcThreadEx2
 */

NTSTATUS NtQueueApcThreadEx(
        HANDLE ThreadHandle,
        HANDLE ReserveHandle,
        PPS_APC_ROUTINE ApcRoutine,
        PVOID ApcArgument1,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  HANDLE v6; // r10

  v6 = 0LL;
  if ( ReserveHandle != (HANDLE)1 )
  {
    v6 = ReserveHandle;
  }
  return NtQueueApcThreadEx2(
           ThreadHandle,
           v6,
           ReserveHandle == (HANDLE)1,
           ApcRoutine,
           ApcArgument1,
           ApcArgument2,
           ApcArgument3);
}
