/*
 * XREFs of TtmpResetEvaluationTimer
 * Callers:
 *     TtmpSetTerminalPendingCleanup
 *     TtmpUpdateTerminalState
 * Callees:
 *     KeCancelTimer
 *     KiSetTimerEx
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

char __fastcall TtmpResetEvaluationTimer(char *Object, __int64 a2)
{
  char result; // al

  if ( a2 )
  {
    PsReferenceSiloContext(Object);
    result = KiSetTimerEx((unsigned __int64)(Object + 88), -a2, 0, 0, (__int64)(Object + 152));
  }
  else
  {
    result = KeCancelTimer((PKTIMER)(Object + 88));
  }
  if ( result )
  {
    return ObfDereferenceObject(Object);
  }
  return result;
}
