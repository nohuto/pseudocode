/*
 * XREFs of EQoSHkeClientInitialize @ 0x14028E1B8
 * Callers:
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

__int64 EQoSHkeClientInitialize()
{
  NTSTATUS v0; // ebx

  ExInitializeNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside, 0LL, 0LL, 0x200u, 0x100uLL, 0x70485145u, 0);
  EQoSHkeNmrHandle = 0LL;
  EQoSHkeBindingContext = 0LL;
  EQoSHkePushLock = 0LL;
  v0 = NmrRegisterClient(&EQoSHkeClientNotify, 0LL, &EQoSHkeNmrHandle);
  if ( v0 < 0 )
    ExDeleteNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside);
  else
    EQoSHkeNmrRegistered = 1;
  return (unsigned int)v0;
}
