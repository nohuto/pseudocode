/*
 * XREFs of MiUnmapPfns
 * Callers:
 *     MiAddPhysicalMemory
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExQueueWorkItem
 *     MiDeleteDynamicPfns
 *     MiPhysicalMemoryEverRemoved
 */

void __fastcall MiUnmapPfns(__int64 a1)
{
  int v1; // ebx

  v1 = *(_DWORD *)(a1 + 40);
  if ( (v1 & 1) != 0 )
  {
    LOBYTE(v1) = v1 & 0xD6 | 0x20;
  }
  MiDeleteDynamicPfns(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32), v1);
  if ( (v1 & 2) == 0 )
  {
    MiPhysicalMemoryEverRemoved(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32), 0);
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
  {
    qword_140E380C8 += *(_QWORD *)(a1 + 32);
    if ( (unsigned __int64)qword_140E380C8 >= 0x5555 && !byte_140E38194 )
    {
      stru_140E380A8.List.Flink = 0LL;
      stru_140E380A8.WorkerRoutine = (void (__fastcall *)(void *))MiFreeUnusedPfnPages;
      stru_140E380A8.Parameter = &MiSystemPartition;
      ExQueueWorkItem(&stru_140E380A8, DelayedWorkQueue);
      byte_140E38194 = 1;
    }
  }
}
