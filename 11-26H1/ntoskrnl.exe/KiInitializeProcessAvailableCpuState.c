/*
 * XREFs of KiInitializeProcessAvailableCpuState
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall KiInitializeProcessAvailableCpuState(
        _KPROCESS_AVAILABLE_CPU_STATE *a1,
        __int64 a2,
        __int64 a3))(PVOID Object)
{
  __int64 (__fastcall *result)(PVOID); // rax

  *(_OWORD *)&a1->SequenceNumber.AsULong64 = 0LL;
  a1->ForceParkSequenceNumber = 0LL;
  a1->Affinity = (_KAFFINITY_EX *)a2;
  a1->SubscriptionLock.Value = 0LL;
  a1->SubscriptionList.Blink = &a1->SubscriptionList;
  a1->SubscriptionList.Flink = &a1->SubscriptionList;
  a1->WorkItem.ExWorkItem.List.Blink = 0LL;
  *((_DWORD *)&a1->WorkItem.WorkState + 1) = 0;
  a1->WorkItem.ExWorkItem.Parameter = &a1->WorkItem;
  a1->WorkItem.ExWorkItem.List.Flink = 0LL;
  result = (__int64 (__fastcall *)(PVOID))KiAvailableCpusProcessWorkItemCallback;
  a1->WorkItem.ExWorkItem.WorkerRoutine = (void (__fastcall *)(void *))KiAvailableCpusWorkItemCallbackWrapper;
  a1->WorkItem.Callback = (void (__fastcall *)(void *))KiAvailableCpusProcessWorkItemCallback;
  a1->WorkItem.RundownRef.Count = 0LL;
  a1->WorkItem.WorkState.AllFields = 0;
  a1->WorkItem.Context = (void *)a3;
  return result;
}
