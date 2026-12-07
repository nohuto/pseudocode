/*
 * XREFs of ObOpenObjectByName
 * Callers:
 *     CmInitSystem1
 *     CmpCreatePredefined
 *     CmpDoReOpenTransKey
 *     IopUnloadDriver
 *     NtOpenCpuPartition
 *     NtOpenEvent
 *     NtOpenIoCompletion
 *     NtOpenKeyedEvent
 *     NtOpenMutant
 *     NtOpenPartition
 *     NtOpenRegistryTransaction
 *     NtOpenTimer
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

__int64 __fastcall ObOpenObjectByName(
        volatile void *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  _EJOB *CurrentSilo; // rax

  CurrentSilo = PsGetCurrentSilo();
  return ObOpenObjectByNameEx(a1, a2, a3, a4, a5, a6, CurrentSilo, a7);
}
