/*
 * XREFs of PpmHeteroIsMultiClassParkingEnabled
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmParkCalculateUnparkCount
 *     PpmParkInitParkNode
 *     PpmPerfSnapUtility
 * Callees:
 *     <none>
 */

bool PpmHeteroIsMultiClassParkingEnabled()
{
  return PpmHeteroMultiClassParkingEnabled != 0;
}
