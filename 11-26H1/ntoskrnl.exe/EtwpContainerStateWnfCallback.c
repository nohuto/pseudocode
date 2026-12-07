/*
 * XREFs of EtwpContainerStateWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpQueryPartitionRegistryInformation
 *     ExQueueWorkItem
 */

__int64 EtwpContainerStateWnfCallback()
{
  __int64 v0; // rbx

  v0 = EtwpHostSiloState;
  if ( !*(_DWORD *)(EtwpHostSiloState + 4432) )
  {
    EtwpQueryPartitionRegistryInformation(
      (_OWORD *)(EtwpHostSiloState + 4448),
      (PVOID *)(EtwpHostSiloState + 4488),
      (_WORD *)(EtwpHostSiloState + 4496),
      (_DWORD *)(EtwpHostSiloState + 4500),
      (_QWORD *)(EtwpHostSiloState + 4480),
      (_OWORD *)(EtwpHostSiloState + 4464));
    ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v0 + 4440), NormalWorkQueue);
    *(_DWORD *)(v0 + 4432) = 1;
  }
  return 0LL;
}
