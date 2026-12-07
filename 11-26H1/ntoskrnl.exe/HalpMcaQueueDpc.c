/*
 * XREFs of HalpMcaQueueDpc
 * Callers:
 *     HalpTimerClockInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiInsertQueueDpc
 */

__int64 __fastcall HalpMcaQueueDpc(char a1, char a2)
{
  __int64 result; // rax
  ULONG_PTR v4; // rcx

  if ( a1 )
  {
    result = McaWmiCallback;
    if ( McaWmiCallback )
    {
      result = guard_dispatch_icall_no_overrides(1496727831LL, 1LL);
    }
  }
  if ( a2 )
  {
    result = KiProcessorBlock[0];
    v4 = *(_QWORD *)(KiProcessorBlock[0] + 128);
    if ( v4 )
    {
      *(_QWORD *)(KiProcessorBlock[0] + 128) = 0LL;
      return KiInsertQueueDpc(
               v4,
               SharedUserData.SystemTime.LowPart,
               HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
               0LL,
               0);
    }
  }
  return result;
}
