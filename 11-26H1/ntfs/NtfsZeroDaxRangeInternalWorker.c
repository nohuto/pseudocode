/*
 * XREFs of NtfsZeroDaxRangeInternalWorker @ 0x1400C60A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C5A28 (NtfsZeroDaxRangeInternal.c)
 */

LONG __fastcall NtfsZeroDaxRangeInternalWorker(__int64 a1)
{
  LONG result; // eax

  NtfsZeroDaxRangeInternal(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  result = _InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 32), 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 32) + 8LL), 0, 0);
  return result;
}
