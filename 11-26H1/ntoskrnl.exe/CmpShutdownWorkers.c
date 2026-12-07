/*
 * XREFs of CmpShutdownWorkers
 * Callers:
 *     CmShutdownSystem1
 * Callees:
 *     KeCancelTimer
 */

BOOLEAN CmpShutdownWorkers()
{
  __int64 i; // rbx
  BOOLEAN result; // al

  for ( i = 0LL; i != 3; ++i )
  {
    result = KeCancelTimer((PKTIMER)&CmpLazyWriterData + 3 * i);
  }
  return result;
}
