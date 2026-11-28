/*
 * XREFs of EQoSHkeClientTerminate @ 0x1C01E96B8
 * Callers:
 *     EQoSStopModules @ 0x1C01E8DBC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

void EQoSHkeClientTerminate()
{
  if ( EQoSHkeNmrRegistered == 1 )
  {
    if ( NmrDeregisterClient(EQoSHkeNmrHandle) == 259 )
      NmrWaitForClientDeregisterComplete(EQoSHkeNmrHandle);
    EQoSHkeNmrRegistered = 0;
  }
  ExDeleteNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside);
}
