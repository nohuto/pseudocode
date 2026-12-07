/*
 * XREFs of ObCreateObjectType
 * Callers:
 *     CmpCreateObjectTypes
 *     DbgkpInitializePhase0
 *     EtwpInitializeCoverageSampler
 *     EtwpInitializeRealTimeConnection
 *     EtwpInitializeRegistration
 *     ExpEventInitialization
 *     ExpInitializeCallbacks
 *     ExpKeyedEventInitialization
 *     ExpMutantInitialization
 *     ExpProfileInitialization
 *     ExpSemaphoreInitialization
 *     ExpTimerInitialization
 *     ExpWin32Initialization
 *     ExpWorkerFactoryInitialization
 *     HalpDmaInitializeObjectType
 *     IoCreateObjectTypes
 *     IopCreateIoRingObjectType
 *     MiSectionInitialization
 *     ObInitSystem
 *     PopEtInit
 *     PopPowerRequestInitialize
 *     PspInitializeSiloStructures
 *     PspInitPhase0
 *     SepTokenInitialization
 *     WmipInitializeSecurity
 * Callees:
 *     ObCreateObjectTypeEx
 */

__int64 __fastcall ObCreateObjectType(const UNICODE_STRING *a1, _DWORD *a2, void *a3, _QWORD *a4)
{
  return ObCreateObjectTypeEx(a1, a2, a3, 0LL, a4);
}
