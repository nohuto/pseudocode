/*
 * XREFs of PpmHeteroCheckWpsTableUpdatedSim
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char PpmHeteroCheckWpsTableUpdatedSim()
{
  char result; // al

  if ( !PpmHeteroHgsEnabled )
  {
    return 0;
  }
  result = 1;
  if ( PpmHeteroHgsVendor != 15 )
  {
    return 0;
  }
  return result;
}
