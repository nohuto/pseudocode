/*
 * XREFs of PopNetUpdateCsConsumptionFlags
 * Callers:
 *     PopNetEvaluationWorkerCallback
 *     PopPdcCsDeviceNotification
 * Callees:
 *     <none>
 */

bool PopNetUpdateCsConsumptionFlags()
{
  bool result; // al

  if ( qword_140E272C8 )
  {
    if ( (word_140E27398 & 0x100) == 0 )
    {
      result = PopNetCompliantNicCount != 0;
      HIBYTE(word_140E27398) = (PopNetCompliantNicCount != 0) | HIBYTE(word_140E27398) & 0xFE;
    }
  }
  return result;
}
