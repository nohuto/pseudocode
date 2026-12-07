/*
 * XREFs of ?VidMmWorkerThreadProc2@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     WorkerThreadRun
 */

void __fastcall VidMmWorkerThreadProc2(struct VIDMM_WORKER_THREAD2 *a1)
{
  struct _KTHREAD *CurrentThread; // rcx
  _KEVENT *v3; // rcx
  int ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  *((_QWORD *)a1 + 1) = CurrentThread;
  KeSetActualBasePriorityThread((__int64)CurrentThread, 15LL);
  ThreadInformation = 1;
  ZwSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadCpuAccountingInformation|ThreadIsIoPending,
    &ThreadInformation,
    4u);
  v3 = (_KEVENT *)(*((_QWORD *)a1 + 3) + 48LL);
  *((_BYTE *)a1 + 212) = 1;
  KeSetEvent(v3, 0, 0);
  WorkerThreadRun((LARGE_INTEGER *)a1);
  ObfDereferenceObject(*((PVOID *)a1 + 1));
  PsTerminateSystemThread(0);
}
