/*
 * XREFs of SmTerminateStoreProcess
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     SmPartitionCleanup
 * Callees:
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PsTerminateMinimalProcess
 *     ZwClose
 */

LONG __fastcall SmTerminateStoreProcess(__int64 a1)
{
  _KPROCESS *v1; // rdi
  LONG result; // eax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_KPROCESS **)(a1 + 2280);
  Timeout.QuadPart = 0LL;
  PsTerminateMinimalProcess(v1, 0);
  Timeout.QuadPart = -3000000000LL;
  while ( KeWaitForSingleObject(v1, WrKernel, 0, 0, &Timeout) )
  {
    ;
  }
  ZwClose(*(HANDLE *)(a1 + 2272));
  ObDereferenceObjectDeferDeleteWithTag(v1, 'tlfD');
  Timeout.QuadPart = -6000000000LL;
  while ( KeWaitForSingleObject((PVOID)(a1 + 2288), WrKernel, 0, 0, &Timeout) )
  {
    ;
  }
  result = KeResetEvent((PRKEVENT)(a1 + 2288));
  *(_QWORD *)(a1 + 2280) = 0LL;
  *(_QWORD *)(a1 + 2272) = 0LL;
  return result;
}
