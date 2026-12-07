/*
 * XREFs of RtlDetectHeapLeaks
 * Callers:
 *     LdrShutdownProcess
 * Callees:
 *     DbgPrint
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpInitializeLeakDetection
 *     RtlpReadProcessHeaps
 *     RtlpScanProcessVirtualMemory
 */

void RtlDetectHeapLeaks(void)
{
  struct _PEB *v0; // rax
  _PEB_LDR_DATA *Ldr; // rdx

  if ( (NtCurrentPeb()->NtGlobalFlag & 0x100) == 0
    && (NtCurrentPeb()->NtGlobalFlag & 0x2000000) == 0
    && (*((_QWORD *)&xmmword_1801C9FE0 + 1) || (RtlpShutdownProcessFlags & 3) != 0) )
  {
    RtlpLeaksCount = 0;
    RtlpLeakHeap = RtlpCreateHeap(3u, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
    if ( RtlpLeakHeap )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("Inspecting leaks at process shutdown ...\n");
      if ( RtlpInitializeLeakDetection() )
      {
        RtlpLeakHeapAddress = (__int64)RtlpLeakHeap;
        RtlpReadProcessHeaps();
        RtlpScanProcessVirtualMemory();
        RtlDestroyHeap(RtlpLeakHeap);
        v0 = NtCurrentPeb();
        RtlpLeakHeap = 0LL;
        Ldr = v0->Ldr;
        if ( RtlpLeaksCount )
        {
          if ( Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint("%ld leaks detected.\n", RtlpLeaksCount);
          if ( (RtlpShutdownProcessFlags & 2) != 0 )
          {
            __debugbreak();
          }
        }
        else
        {
          if ( Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint("No leaks detected.\n");
        }
      }
      else
      {
        RtlDestroyHeap(RtlpLeakHeap);
      }
    }
  }
}
