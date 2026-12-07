/*
 * XREFs of KeBugCheck
 * Callers:
 *     BvgaSaveResources
 *     CmpAddProcessorConfigurationEntry
 *     EtwCleanupSiloState
 *     EtwpFreeApcPool
 *     EtwpInitialize
 *     HvlpConfigureGhcbGuestOsId
 *     HvlpMapApicBackingPage
 *     InitBootProcessor
 *     IoInitSystemPreDrivers
 *     KeExpandKernelStackAndCalloutInternal
 *     KeForceDetachProcess
 *     KeStartAllProcessors
 *     KeUnstackDetachProcess
 *     KeWaitForMultipleObjects
 *     KeWriteProtectProcessorState
 *     KiDetachProcess
 *     KiFatalExceptionFilter
 *     KiInitializeKernel
 *     KiLockServiceTable
 *     KiSetCacheInformation
 *     KiUnstackDetachProcess
 *     KxStartSystemThread
 *     MiUnlockStealVm
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 *     PspInitPhase1
 *     PspProcessDelete
 *     PspSystemThreadStartup
 *     PspThreadDelete
 *     sub_1405699C0
 *     VslRegisterBootDrivers
 * Callees:
 *     <none>
 */

void __stdcall __noreturn KeBugCheck(ULONG BugCheckCode)
{
  ULONG_PTR v1; // rdx
  ULONG_PTR v2; // r8
  ULONG_PTR v3; // r9
  ULONG_PTR v4; // [rsp+50h] [rbp+28h]

  KiBugCheckReturn(BugCheckCode, v1, v2, v3, v4);
}
