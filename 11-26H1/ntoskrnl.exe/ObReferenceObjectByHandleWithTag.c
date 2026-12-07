/*
 * XREFs of ObReferenceObjectByHandleWithTag
 * Callers:
 *     DbgkCaptureLiveKernelDump
 *     ExpSetTimer2
 *     MiInsertNewZeroThread
 *     MiReferenceAweHandle
 *     NtCancelTimer
 *     NtSetTimer
 *     NtSetTimerEx
 *     NtSignalAndWaitForSingleObject
 *     PopCreatePowerThread
 *     PopDirectedDripsInitializePhase3
 *     PspBuildCreateProcessContext
 *     PspQueryInformationProcessAvailableCpus
 *     PspTimerDelayProcess
 *     SepReferenceTokenByHandle
 *     SepSetImageEa
 * Callees:
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS __stdcall ObReferenceObjectByHandleWithTag(
        HANDLE Handle,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        ULONG Tag,
        PVOID *Object,
        POBJECT_HANDLE_INFORMATION HandleInformation)
{
  return ObpReferenceObjectByHandleWithTag(
           (ULONG_PTR)Handle,
           DesiredAccess,
           (__int64)ObjectType,
           AccessMode,
           Tag,
           Object,
           HandleInformation,
           0LL);
}
