/*
 * XREFs of PpmHeteroGetHgsPlusParkingEnablementStatus
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     <none>
 */

bool PpmHeteroGetHgsPlusParkingEnablementStatus()
{
  bool result; // al

  result = 0;
  if ( PopHeteroSystem == 5 )
  {
    return PpmHeteroHgsThreadEnabled != 0;
  }
  return result;
}
