/*
 * XREFs of PciDoeQueueRequest @ 0x14007B7F0
 * Callers:
 *     PciDoeSendDoeRequest @ 0x14007AE68 (PciDoeSendDoeRequest.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 */

char *__fastcall PciDoeQueueRequest(char *Context, char **a2)
{
  char *v4; // rsi
  PVOID *v5; // rax
  char *v6; // rbp
  char *v7; // rbx
  PIO_WORKITEM_ROUTINE WorkerRoutine; // [rsp+30h] [rbp+8h] BYREF

  WorkerRoutine = 0LL;
  PciDoeLockInstances((__int64)Context);
  v4 = Context + 2824;
  a2[6] = (char *)(*((_QWORD *)Context + 356))++;
  v5 = (PVOID *)*((_QWORD *)Context + 354);
  v6 = (char *)*((_QWORD *)Context + 353);
  if ( *v5 != Context + 2824 )
    __fastfail(3u);
  *a2 = v4;
  a2[1] = (char *)v5;
  *v5 = a2;
  *((_QWORD *)Context + 354) = a2;
  PciDoeUnlockInstances((__int64)Context);
  v7 = a2[6];
  if ( v6 == v4 )
  {
    PciGetDriverProxyWrappedEndpoint(&WorkerRoutine, (__int64)PciDoeProcessDoeQueueWorker);
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 355), WorkerRoutine, DelayedWorkQueue, Context);
  }
  return v7;
}
