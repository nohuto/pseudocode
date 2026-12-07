/*
 * XREFs of datapathVerifierReportProblem
 * Callers:
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     validateMemoryPages
 *     verifySingleMdl
 *     verifySingleNb
 *     verifySingleNbl
 *     verifySingleTxNbl
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisLiveBugCheck@@YAX_K000@Z
 */

void __fastcall datapathVerifierReportProblem(unsigned int a1, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v5; // rsi

  v5 = a1;
  if ( ndisDatapathVerifierMode == 2 )
  {
    ndisBugCheckEx(0x32uLL, a1, a2, a3);
  }
  if ( KeGetCurrentIrql() )
  {
    if ( !_InterlockedCompareExchange(&dword_140124E74, 1, 0) )
    {
      qword_140124ED8 = a3;
      qword_140124EC0 = 50LL;
      qword_140124EC8 = v5;
      qword_140124ED0 = a2;
      RtlCaptureStackBackTrace(3u, 8u, &BackTrace, 0LL);
      WorkItem.Parameter = 0LL;
      WorkItem.WorkerRoutine = (void (__fastcall *)(void *))datapathVerifierReportProblemAsync;
      WorkItem.List.Flink = 0LL;
      ExQueueWorkItem(&WorkItem, NormalWorkQueue);
    }
  }
  else
  {
    ndisLiveBugCheck(50LL, v5);
  }
}
