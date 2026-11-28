/*
 * XREFs of IpsLbNotifyDetachProvider @ 0x1401C2C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpsLbNotifyDetachProvider(PIO_WORKITEM *Context)
{
  IoQueueWorkItem(Context[5], IpsLbDetachProviderCompleteWorkerRoutine, DelayedWorkQueue, Context);
  return 259LL;
}
