/*
 * XREFs of BaseFormatTimeOut @ 0x18006739C
 * Callers:
 *     GetQueuedCompletionStatusEx @ 0x180001870 (GetQueuedCompletionStatusEx.c)
 *     WaitOnAddress @ 0x1800672B0 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x180067300 (SleepConditionVariableSRW.c)
 *     SleepConditionVariableCS @ 0x180067350 (SleepConditionVariableCS.c)
 *     SignalObjectAndWait @ 0x1800BCFA0 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800BD510 (WaitForDebugEventWorker.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall BaseFormatTimeOut(_QWORD *a1, unsigned int a2)
{
  _QWORD *result; // rax

  if ( a2 == -1 )
    return 0LL;
  result = a1;
  *a1 = -10000LL * a2;
  return result;
}
