/*
 * XREFs of KeDetachProcess
 * Callers:
 *     <none>
 * Callees:
 *     KiDetachProcess
 */

void KeDetachProcess(void)
{
  struct _KTHREAD *CurrentThread; // rcx

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcStateIndex )
  {
    KiDetachProcess(&CurrentThread->SavedApcState, 0);
  }
}
