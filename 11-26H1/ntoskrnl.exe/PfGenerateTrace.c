/*
 * XREFs of PfGenerateTrace
 * Callers:
 *     PfpLogEventRequest
 *     PfpLogScenarioEventCallback
 *     PfpPowerActionSleepSystemPhaseCallback
 *     PfSetSuperfetchInformation
 * Callees:
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     ObfDereferenceObject
 *     PfpPartitionAccessTraceLockAcquire
 *     PfpPartitionAccessTraceLockRelease
 *     PsReferenceSiloContext
 */

__int64 __fastcall PfGenerateTrace(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  void *v5; // rdi
  PVOID Object[7]; // [rsp+40h] [rbp-38h] BYREF

  PfpPartitionAccessTraceLockAcquire(a1);
  if ( *(_QWORD *)(a1 + 168) )
  {
    if ( !a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 248));
    }
    KeResetEvent((PRKEVENT)(a1 + 224));
    KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
    v5 = *(void **)(a1 + 168);
    PsReferenceSiloContext(v5);
    PfpPartitionAccessTraceLockRelease(a1);
    Object[0] = (PVOID)(a1 + 224);
    Object[1] = v5;
    KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    ObfDereferenceObject(v5);
    if ( !a2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
    }
    return 0;
  }
  else
  {
    v4 = -1073741177;
    PfpPartitionAccessTraceLockRelease(a1);
  }
  return v4;
}
