/*
 * XREFs of VidSchiWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     VidSchiAcceptDriverCallback
 *     VidSchiRun_PriorityTable
 *     VidSchiSetSchedulerStatus
 */

void __fastcall __noreturn VidSchiWorkerThread(char *StartContext)
{
  struct _KTHREAD *CurrentThread; // rax
  int ThreadInformation; // [rsp+48h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  *((_QWORD *)StartContext + 23) = CurrentThread;
  *((_QWORD *)StartContext + 22) = CurrentThread;
  KeSetActualBasePriorityThread((__int64)KeGetCurrentThread(), 16LL);
  *((_DWORD *)StartContext + 61) = 16;
  ThreadInformation = 1;
  ZwSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadCpuAccountingInformation|ThreadIsIoPending,
    &ThreadInformation,
    4u);
  if ( (*((_DWORD *)StartContext + 706) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(StartContext + 1152), 1u);
  }
  VidSchiAcceptDriverCallback((__int64)StartContext);
  *((_QWORD *)StartContext + 193) = SharedUserData.TickCountQuad;
  KeWaitForSingleObject(StartContext + 1520, Executive, 0, 0, 0LL);
  VidSchiSetSchedulerStatus((__int64)StartContext, 1, 1);
  while ( 1 )
  {
    VidSchiRun_PriorityTable((struct _VIDSCH_GLOBAL *)StartContext);
  }
}
