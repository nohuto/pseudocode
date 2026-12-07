/*
 * XREFs of PsTerminateSystemThread
 * Callers:
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpLoadHiveThread
 *     DifPsTerminateSystemThreadWrapper
 *     EtwpLogger
 *     ExpExpirationThread
 *     InbvRotateGuiBootDisplay
 *     IopThreadStart
 *     PopIrpWorker
 * Callees:
 *     PspTerminateThreadByPointer
 */

NTSTATUS __stdcall PsTerminateSystemThread(NTSTATUS ExitStatus)
{
  struct _KTHREAD *CurrentThread; // rcx

  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 )
  {
    return PspTerminateThreadByPointer((__int64)CurrentThread, ExitStatus, 1);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
